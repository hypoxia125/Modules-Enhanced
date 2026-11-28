/* ----------------------------------------------------------------------------
Function: meh_modules_fnc_moduleInventorySync

Author: Hypoxic

Public: False - Requires internal data

Description:
    Function that the module calls upon initialization.
---------------------------------------------------------------------------- */

#include "script_component.hpp"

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

LOG_1("ModuleInventorySync | Initializing Module: %1",_module);

// Pre-Execution Checks
//------------------------------------------------------------------------------------------------
if (is3DEN || {!isServer}) exitWith {};
if !(_mode in ["init"]) exitWith {};

private _identifier = _module getVariable ["Identifier", ""];
if (_identifier == "") exitWith {};

private _saveLocation = _module getVariable ["SaveLocation", 0];
private _addEditorInventory = _module getVariable ["AddEditorInventory", true];

private _clearIdentifier = _module getVariable "ClearIdentifier";

// Initialize profile var
if (isNil { profileNamespace getVariable QGVAR(InventorySyncData) }) then {
    profileNamespace setVariable [QGVAR(InventorySyncData), createHashMap];
};
if (_clearIdentifier) then {
    private _data = profileNamespace getVariable QGVAR(InventorySyncData);
    _data set [_identifier, []];
};

// Initialize the entire module as a batch. In particular, do not start the
// per-frame handler until every synced crate has been cleared/merged and the
// full list has been registered.
private _inventories = (missionNamespace getVariable [QGVAR(InventorySync_Inventories), []]) select {!isNull _x};
private _syncedObjects = ([_module, ["AMMOBOX"]] call FUNC(getSynchronizedObjectsFiltered)) select {
    !(_x in _inventories)
};
LOG_1("ModuleInventorySync | Synced Objects: %1",count _syncedObjects);
if (_syncedObjects isEqualTo []) exitWith {};

private _data = profileNamespace getVariable QGVAR(InventorySyncData);
private _inventoryData = +(_data getOrDefault [_identifier, []]);
if (_saveLocation isEqualType "") then {
    _saveLocation = toUpperANSI _saveLocation;
};
_saveLocation = switch true do {
    case (_saveLocation in [1, "1", "EVERYONE"]): {"EVERYONE"};
    default {"SERVER"};
};

{
    if (_addEditorInventory) then {
        _inventoryData append (magazineCargo _x + itemCargo _x + weaponCargo _x + backpackCargo _x);
    } else {
        clearItemCargoGlobal _x;
        clearMagazineCargoGlobal _x;
        clearWeaponCargoGlobal _x;
        clearBackpackCargoGlobal _x;
    };
    _x setVariable [QGVAR(InventorySync_Identifier), _identifier, true];
    _x setVariable [QGVAR(InventorySync_Mode), _saveLocation, true];
    _inventories pushBack _x;
} forEach _syncedObjects;

_data set [_identifier, _inventoryData];
profileNamespace setVariable [QGVAR(InventorySyncData), _data];
missionNamespace setVariable [QGVAR(InventorySync_Inventories), _inventories, true];
INFO_3("InventorySync initialized identifier %1 with %2 crates and %3 cargo entries",_identifier,count _syncedObjects,count _inventoryData);

if (_saveLocation isEqualTo "EVERYONE") then {
    [QGVAR(InventorySync_SendData), [_identifier, _inventoryData], format ["InventorySync: %1", _identifier]] call CBA_fnc_globalEventJIP;
};
[QGVAR(UpdateInventories), [_identifier, _inventoryData]] call CBA_fnc_localEvent;
call FUNC(inventorySync_startPolling);
