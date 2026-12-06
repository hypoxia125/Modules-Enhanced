/* ----------------------------------------------------------------------------
Function: meh_modules_fnc_moduleVehicleSpawner

Author: Hypoxic

Public: False - Requires internal data

Description:
    Spawns and replenishes crewed vehicles on the server.
---------------------------------------------------------------------------- */

#include "script_component.hpp"

#define TICKRATE 1

params [["_mode", "", [""]], ["_input", [], [[]]]];
_input params [
    ["_module", objNull, [objNull]],
    ["_isActivated", false, [true]],
    ["_isCuratorPlaced", false, [true]]
];
if (!isServer || {is3DEN} || {_mode != "init"} || {!_isActivated}) exitWith {};
if (_module getVariable [QGVAR(VehicleSpawner_Deactivated), false]) exitWith {};

private _position = getPosATL _module;
private _area = _module getVariable "ObjectArea";
private _minimumRadius = (_area#0) min (_area#1);
private _side = switch (_module getVariable "Side") do {
    case 0: {east};
    case 1: {west};
    case 2: {independent};
    case 3: {civilian};
    default {sideUnknown};
};
private _vehicles = _module getVariable ["Vehicles", []];
private _crew = _module getVariable ["Crew", []];
private _useDefaultCrew = _module getVariable ["UseDefaultCrew", true];
private _vehicleLimit = _module getVariable ["VehicleLimit", 4];
private _vehicleRespawnTime = _module getVariable ["VehicleRespawnTime", 15*60];
private _respawnTickets = _module getVariable ["RespawnTickets", 16];
private _deactivationRadius = _module getVariable ["DeactivationRadius", 100];
private _vehicleLogic = _module getVariable ["VehicleLogic", 0];
private _expression = compile (_module getVariable ["Expression", "true"]);

if (
    _side == sideUnknown ||
    {_vehicles isEqualTo []} ||
    {_vehicles findIf {!(_x isEqualType "") || {!(_x isKindOf "AllVehicles")} || {_x isKindOf "Man"}} != -1} ||
    {!_useDefaultCrew && {_crew isEqualTo [] || {_crew findIf {!(_x isEqualType "") || {!(_x isKindOf "Man")}} != -1}}} ||
    {_vehicleLimit <= 0} || {_vehicleRespawnTime < 0} || {_respawnTickets <= 0} || {_deactivationRadius < 0}
) exitWith {[typeOf _module] call EFUNC(Error,invalidArgs)};

[_module, _position, _area, _minimumRadius, _side, _vehicles, _crew, _useDefaultCrew, _vehicleLimit, _vehicleRespawnTime, _respawnTickets, _deactivationRadius, _vehicleLogic, _expression] spawn {
    params ["_module", "_position", "_area", "_minimumRadius", "_side", "_vehicles", "_crew", "_useDefaultCrew", "_vehicleLimit", "_vehicleRespawnTime", "_respawnTickets", "_deactivationRadius", "_vehicleLogic", "_expression"];
    private _activeVehicles = [];
    private _respawnTimeLeft = 0;

    while {true} do {
        sleep TICKRATE;
        if (isGamePaused) then {continue};
        if (!alive _module || {_respawnTickets <= 0} || {_module getVariable [QGVAR(VehicleSpawner_Deactivated), false]}) exitWith {};

        // An opposing unit permanently disables spawning; existing vehicles are left alone.
        if (allUnits findIf {
            alive _x && {!(side group _x in [_side, civilian])} && {_x distance _position <= _deactivationRadius}
        } != -1) exitWith {
            _module setVariable [QGVAR(VehicleSpawner_Deactivated), true];
            LOG_1("ModuleVehicleSpawner:: Opposing unit entered deactivation radius... stopping module %1.",_module);
        };

        if (_respawnTimeLeft > 0) then {
            _respawnTimeLeft = _respawnTimeLeft - TICKRATE;
            continue;
        };

        _activeVehicles = _activeVehicles select {alive _x};
        if (count _activeVehicles >= _vehicleLimit) then {continue};

        private _vehicleClass = selectRandom _vehicles;
        private _vehicle = createVehicle [_vehicleClass, _position, [], _minimumRadius, "NONE"];
        if (isNull _vehicle) then {continue};
        _vehicle setDir (getDir _module);

        private _group = createGroup [_side, true];
        if (_useDefaultCrew) then {
            _group createVehicleCrew _vehicle;
        } else {
            // Fill crew stations, not passenger/FFV seats. Repeated class names increase selection weight.
            {
                _x params ["_occupant", "_role", "_cargoIndex", "_turretPath", "_personTurret"];
                _role = toLower _role;
                if (_personTurret || {!isNull _occupant} || {!(_role in ["driver", "commander", "gunner", "turret"])}) then {continue};
                private _unit = _group createUnit [selectRandom _crew, _position, [], 0, "NONE"];
                switch _role do {
                    case "driver": {_unit moveInDriver _vehicle};
                    case "commander": {_unit moveInCommander _vehicle};
                    case "gunner": {_unit moveInGunner _vehicle};
                    case "turret": {_unit moveInTurret [_vehicle, _turretPath]};
                };
            } forEach (fullCrew [_vehicle, "", true]);
        };
        _group setVariable [QGVAR(VehicleSpawner_Module), _module];

        private _waypoints = [];
        if (units _group isNotEqualTo []) then {
            switch _vehicleLogic do {
                case 0: {_waypoints = [_group, _position, _area] call FUNC(vehicleSpawner_taskPatrol)};
                case 1: {_waypoints = [_group, _module] call FUNC(infantrySpawner_buildWaypoints)};
            };
        };
        if (_waypoints isNotEqualTo []) then {
            _vehicle setDir (_vehicle getDir (waypointPosition (_waypoints#0)));
        };
        [_vehicle, _group, _waypoints] call _expression;

        _activeVehicles pushBack _vehicle;
        _respawnTickets = _respawnTickets - 1;
        _respawnTimeLeft = _vehicleRespawnTime;
    };
};
