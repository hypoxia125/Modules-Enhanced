/*
    Function: meh_modules_fnc_inventorySync_registerInventory
    Server-side implementation of inventorySync_addInventory.
*/
#include "script_component.hpp"

params ["_container", "_identifier", "_addContents", "_saveLocation"];
if (!isServer || {isNull _container} || {_identifier isEqualTo ""}) exitWith {false};

private _inventories = missionNamespace getVariable [QGVAR(InventorySync_Inventories), []];
_inventories = _inventories select {!isNull _x};
if (_container in _inventories) exitWith {false};

if (_saveLocation isEqualTo "") then {
    private _existing = _inventories select {
        _x getVariable [QGVAR(InventorySync_Identifier), ""] isEqualTo _identifier
    };
    _saveLocation = if (_existing isEqualTo []) then {
        "SERVER"
    } else {
        (_existing#0) getVariable [QGVAR(InventorySync_Mode), "SERVER"]
    };
};
if (_saveLocation isEqualType 0) then {
    _saveLocation = ["SERVER", "EVERYONE"]#_saveLocation;
};

if (isNil {profileNamespace getVariable QGVAR(InventorySyncData)}) then {
    profileNamespace setVariable [QGVAR(InventorySyncData), createHashMap];
};
private _data = profileNamespace getVariable QGVAR(InventorySyncData);
private _inventoryData = +(_data getOrDefault [_identifier, []]);

if (_addContents) then {
    _inventoryData append (magazineCargo _container + itemCargo _container + weaponCargo _container + backpackCargo _container);
} else {
    clearItemCargoGlobal _container;
    clearMagazineCargoGlobal _container;
    clearWeaponCargoGlobal _container;
    clearBackpackCargoGlobal _container;
};

_data set [_identifier, _inventoryData];
profileNamespace setVariable [QGVAR(InventorySyncData), _data];
_container setVariable [QGVAR(InventorySync_Identifier), _identifier, true];
_container setVariable [QGVAR(InventorySync_Mode), _saveLocation, true];
_inventories pushBack _container;
missionNamespace setVariable [QGVAR(InventorySync_Inventories), _inventories, true];

if (_saveLocation isEqualTo "EVERYONE") then {
    [QGVAR(InventorySync_SendData), [_identifier, _inventoryData], format ["InventorySync: %1", _identifier]] call CBA_fnc_globalEventJIP;
};
[QGVAR(UpdateInventories), [_identifier, _inventoryData]] call CBA_fnc_localEvent;
call FUNC(inventorySync_startPolling);
true
