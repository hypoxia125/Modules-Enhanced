/* ----------------------------------------------------------------------------
Function: meh_modules_fnc_moduleInfantrySpawner

Author: Hypoxic

Public: False - Requires internal data

Description:
    Function that the module calls upon initialization.
---------------------------------------------------------------------------- */

#include "script_component.hpp"

#define TICKRATE 1
#define BUILDING_POSITION_MAX_ATTEMPTS 1000
#define BUILDING_POSITION_MIN_UNIT_DISTANCE 3

params [["_mode", "", [""]], ["_input", [], [[]]]];
_input params [
    ["_module", objNull, [objNull]],
    ["_isActivated", false, [true]],
    ["_isCuratorPlaced", false, [true]]
];
if (!isServer || {is3DEN} || {_mode != "init"} || {!_isActivated}) exitWith {};
if (_module getVariable [QGVAR(InfantrySpawner_Deactivated), false]) exitWith {};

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
private _unitList = _module getVariable "Units";
private _unitLimit = _module getVariable "UnitLimit";
private _unitsPerSquad = _module getVariable "UnitsPerSquad";
private _unitRespawnTime = _module getVariable "UnitRespawnTime";
private _respawnTickets = _module getVariable "RespawnTickets";
private _waitForFullSquad = _module getVariable "WaitForFullSquad";
private _unitLogic = _module getVariable "UnitLogic";
private _expression = compile (_module getVariable ["Expression", ""]);
private _deactivationRadius = _module getVariable "DeactivationRadius";
[_module, _position, _area, _minimumRadius, _side, _unitList, _unitLimit, _unitsPerSquad, _unitRespawnTime, _respawnTickets, _waitForFullSquad, _unitLogic, _expression, _deactivationRadius] spawn {
    params ["_module", "_position", "_area", "_minimumRadius", "_side", "_unitList", "_unitLimit", "_unitsPerSquad", "_unitRespawnTime", "_respawnTickets", "_waitForFullSquad", "_unitLogic", "_expression", "_deactivationRadius"];
    private _activeUnits = [];
    private _unitRespawnTimeLeft = 0;

    while {true} do {
        sleep TICKRATE;
        if (isGamePaused) then {continue};
        if (!alive _module) exitWith {
            LOG_1("ModuleInfantrySpawner:: Module %1 is no longer alive... stopping backend.",_module);
        };
        if (_module getVariable [QGVAR(InfantrySpawner_Deactivated), false]) exitWith {};
        if (_respawnTickets <= 0) exitWith {
            LOG_1("ModuleInfantrySpawner:: Module %1 no longer has respawn tickets... Destroying system.",_module);
        };
        private _enemySides = [_side, civilian];
        if (allUnits findIf {alive _x && {!(side group _x in _enemySides)} && {_x distance _position <= _deactivationRadius}} != -1) exitWith {
            _module setVariable [QGVAR(InfantrySpawner_Deactivated), true];
            LOG_1("ModuleInfantrySpawner:: Opposing unit entered deactivation radius... stopping module %1.",_module);
        };
        if (_unitRespawnTimeLeft > 0) then {
            _unitRespawnTimeLeft = _unitRespawnTimeLeft - TICKRATE;
            continue;
        };

        _activeUnits = _activeUnits select {alive _x};
        private _numSlots = _unitLimit - count _activeUnits;
        private _numToSpawn = if (_waitForFullSquad) then {
            [0, _unitsPerSquad] select (_numSlots >= _unitsPerSquad)
        } else {
            _numSlots min _unitsPerSquad max 0
        };
        _numToSpawn = _numToSpawn min _respawnTickets;
        if (_numToSpawn <= 0) then {continue};

        private _unitsToSpawn = [];
        for "_i" from 1 to _numToSpawn do {
            _unitsToSpawn pushBack (selectRandom _unitList);
        };

        private _group = createGroup [_side, true];
        {deleteWaypoint _x} forEach waypoints _group;
        private _spawned = 0;
        {
            private _unit = _group createUnit [_x, _position, [], _minimumRadius, "NONE"];
            if (isNull _unit) then {continue};
            [_unit] joinSilent _group;
            _activeUnits pushBackUnique _unit;
            _spawned = _spawned + 1;
        } forEach _unitsToSpawn;
        if (_spawned == 0) then {
            if (!isNull _group) then {deleteGroup _group};
            continue;
        };
        _respawnTickets = _respawnTickets - _spawned;
        _group setVariable [QGVAR(InfantrySpawner_Module), _module];

        private _waypoints = [];
        switch _unitLogic do {
            case 0: {
                _waypoints = [_group, _position, _area] call FUNC(infantrySpawner_taskPatrol);
            };
            case 1: {
                [_group] call CBA_fnc_clearWaypoints;
                private _fullArea = [_position] + _area;
                private _maxRadius = ((_fullArea#1) max (_fullArea#2)) * 2;
                private _buildings = nearestTerrainObjects [_position, ["House"], _maxRadius, false, true];
                _buildings append ((_position nearObjects ["House", _maxRadius]) select {_x buildingPos -1 isNotEqualTo []});
                _buildings = _buildings select {_x inArea _fullArea};
                private _positions = [];
                {_positions append (_x buildingPos -1)} forEach _buildings;
                _positions = _positions apply {AGLToASL _x};
                {
                    private _unit = _x;
                    private _pos = getPosASL _unit;
                    for "_i" from 1 to BUILDING_POSITION_MAX_ATTEMPTS do {
                        private _candidate = selectRandom _positions;
                        if (allUnits findIf {_x distance _candidate <= BUILDING_POSITION_MIN_UNIT_DISTANCE} == -1) exitWith {_pos = _candidate};
                    };
                    _unit setPosASL _pos;
                    _unit disableAI "PATH";
                } forEach units _group;
            };
            case 2: {
                _waypoints = [_group, _module] call FUNC(infantrySpawner_buildWaypoints);
            };
        };
        [_group, _waypoints] call _expression;
        _unitRespawnTimeLeft = _unitRespawnTime;
    };
};
