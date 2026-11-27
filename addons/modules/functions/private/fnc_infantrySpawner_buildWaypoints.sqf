/* ----------------------------------------------------------------------------
Function: meh_modules_fnc_infantrySpawner_buildWaypoints

Author: Hypoxic

Public: False - Requires internal data

Description:
    Chooses one route through synchronized spawner waypoints for a new group.
---------------------------------------------------------------------------- */

#include "script_component.hpp"

params ["_group", "_spawner"];

private _waypoints = [];
private _visited = [_spawner];
private _current = _spawner;

while {true} do {
    private _candidates = synchronizedObjects _current select {
        _x isKindOf "MEH_ModuleSpawnerWaypoint" &&
        {alive _x} &&
        {!(_x in _visited)} &&
        {(_x getVariable ["Chance", 100]) > 0}
    };
    if (_candidates isEqualTo []) exitWith {};

    private _totalWeight = 0;
    {
        _totalWeight = _totalWeight + ((_x getVariable ["Chance", 100]) min 100 max 0);
    } forEach _candidates;
    if (_totalWeight <= 0) exitWith {};

    private _roll = random _totalWeight;
    private _next = _candidates#(count _candidates - 1);
    {
        _roll = _roll - ((_x getVariable ["Chance", 100]) min 100 max 0);
        if (_roll < 0) exitWith {_next = _x};
    } forEach _candidates;
    private _wpType = switch (_next getVariable ["WaypointType", 0]) do {
        case 1: {"SAD"};
        case 2: {"SENTRY"};
        default {"MOVE"};
    };
    private _waypoint = _group addWaypoint [getPosATL _next, -1];
    _waypoint setWaypointType _wpType;
    _waypoints pushBack _waypoint;

    _visited pushBack _next;
    _current = _next;
};

_waypoints
