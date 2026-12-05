/* ----------------------------------------------------------------------------
Function: meh_modules_fnc_moduleSpawnerWaypoint

Author: Hypoxic

Public: False - Requires internal data

Description:
    Validates synchronized spawner waypoint connections in 3DEN.
---------------------------------------------------------------------------- */

#include "script_component.hpp"

params [["_mode", "", [""]], ["_input", [], [[]]]];
_input params [["_module", objNull, [objNull]]];

if (!is3DEN || {_mode != "connectionChanged3DEN"}) exitWith {};

private _synced = get3DENConnections _module apply {_x#1};
private _invalid = _synced select {
    !(_x isKindOf "MEH_ModuleSpawnerWaypoint") &&
    {!(_x isKindOf "MEH_ModuleInfantrySpawner")} &&
    {!(_x isKindOf "MEH_ModuleVehicleSpawner")}
};
if (_invalid isNotEqualTo []) then {
    [typeOf _module] call EFUNC(Error,invalidSync);
    remove3DENConnection ["Sync", _invalid, _module];
};
