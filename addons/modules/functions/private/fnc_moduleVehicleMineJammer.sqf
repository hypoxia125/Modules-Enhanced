/* ----------------------------------------------------------------------------
Function: meh_modules_fnc_moduleVehicleMineJammer

Author: Hypoxic

Public: False - Requires internal data

Description:
    Function that the module calls upon initialization.
---------------------------------------------------------------------------- */

#include "script_component.hpp"

#define JAMMER_TICKRATE 0.25

// Parameters
//------------------------------------------------------------------------------------------------
params [
    ["_mode", "", [""]],
    ["_input", [], [[]]]
];
_input params [
    ["_module", objNull, [objNull]],
    ["_isActivated", false, [true]],
    ["_isCuratorPlaced", false, [true]]
];

// Pre-Execution Checks
//------------------------------------------------------------------------------------------------
if (!isServer) exitWith {};
if (!is3DEN && {!_isActivated}) exitWith {};
if (_mode in ["dragged3DEN", "unregisteredFromWorld3DEN"]) exitWith {};

// Variables
//------------------------------------------------------------------------------------------------
private _distance = (_module getVariable [QUOTE(Radius), 10]) max 0;
private _explode = _module getVariable [QUOTE(Explode), false];

private _vehicles = synchronizedObjects _module select {!(_x isKindOf "EmptyDetector" || _x isKindOf "Module_F")};

// Code Start
//------------------------------------------------------------------------------------------------
switch _mode do {
    case "init": {
        if (is3DEN) exitWith {};

        if (_vehicles isEqualTo []) exitWith {[typeOf _module] call EFUNC(Error,requiresSync)};

        private _jammers = missionNamespace getVariable [QGVAR(VehicleMineJammer_Jammers), []];
        {
            _jammers pushBackUnique [_x, _distance * _distance, _explode];
        } forEach _vehicles;
        missionNamespace setVariable [QGVAR(VehicleMineJammer_Jammers), _jammers];

        if (!isNil {missionNamespace getVariable QGVAR(VehicleMineJammer_Handle)}) exitWith {};

        private _handle = [{
            params ["_args", "_handle"];

            private _jammers = (missionNamespace getVariable [QGVAR(VehicleMineJammer_Jammers), []]) select {alive (_x#0)};
            missionNamespace setVariable [QGVAR(VehicleMineJammer_Jammers), _jammers];
            private _managedMines = missionNamespace getVariable [QGVAR(VehicleMineJammer_ManagedMines), []];

            if (_jammers isEqualTo []) exitWith {
                {if (!isNull _x) then {_x enableSimulationGlobal true}} forEach _managedMines;
                missionNamespace setVariable [QGVAR(VehicleMineJammer_ManagedMines), nil];
                missionNamespace setVariable [QGVAR(VehicleMineJammer_Handle), nil];
                _handle call CBA_fnc_removePerFrameHandler;
            };

            private _protectedMines = [];
            {
                private _mine = _x;
                private _shouldDisable = false;
                private _shouldExplode = false;
                {
                    _x params ["_vehicle", "_radiusSquared", "_explode"];
                    if (_mine distanceSqr _vehicle <= _radiusSquared) then {
                        if (_explode) then {_shouldExplode = true} else {_shouldDisable = true};
                    };
                    if (_shouldExplode) exitWith {};
                } forEach _jammers;

                // Explosion takes priority when both types of jammer cover a mine.
                if (_shouldExplode) then {
                    if (_mine in _managedMines) then {
                        _mine enableSimulationGlobal true;
                        _managedMines = _managedMines - [_mine];
                    };
                    _mine setDamage 1;
                    continue;
                };

                if (_shouldDisable) then {
                    if (_mine in _managedMines) then {
                        if (simulationEnabled _mine) then {_mine enableSimulationGlobal false};
                        _protectedMines pushBack _mine;
                    } else {
                        // Leave mines disabled by other systems alone.
                        if (simulationEnabled _mine) then {
                            _mine enableSimulationGlobal false;
                            _managedMines pushBack _mine;
                            _protectedMines pushBack _mine;
                        };
                    };
                };
            } forEach allMines;

            // Only restore mines this system disabled and no active jammer covers.
            {
                if (!(_x in _protectedMines) && {!isNull _x}) then {
                    _x enableSimulationGlobal true;
                };
            } forEach _managedMines;
            missionNamespace setVariable [QGVAR(VehicleMineJammer_ManagedMines), _managedMines select {_x in _protectedMines}];
        }, JAMMER_TICKRATE] call CBA_fnc_addPerFrameHandler;
        missionNamespace setVariable [QGVAR(VehicleMineJammer_Handle), _handle];
    };

    case "connectionChanged3DEN": {
        private _synced = get3DENConnections _module apply {_x select 1};
        private _invalid = _synced select {!(_x isKindOf "Tank" || _x isKindOf "Ship" || _x isKindOf "Air" || _x isKindOf "Car" || _x isKindOf "EmptyDetector")};
        if (_invalid isNotEqualTo []) then {
            [typeOf _module] call EFUNC(Error,invalidSync);

            // remove connection
            remove3DENConnection ["Sync", _invalid, _module];
        };
    };

    default {};
};
