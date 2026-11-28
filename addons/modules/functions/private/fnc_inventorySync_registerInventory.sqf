/*
    Function: meh_modules_fnc_inventorySync_registerInventory
    Server-side implementation of inventorySync_addInventory.
*/
#include "script_component.hpp"

params ["_container", "_identifier", "_addContents"];
if (!isServer || {isNull _container} || {_identifier isEqualTo ""}) exitWith {false};

private _inventories = missionNamespace getVariable [QGVAR(InventorySync_Inventories), []];
_inventories = _inventories select {!isNull _x};
if (_container in _inventories) exitWith {false};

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
_inventories pushBack _container;
missionNamespace setVariable [QGVAR(InventorySync_Inventories), _inventories, true];

[QGVAR(UpdateInventories), [_identifier, _inventoryData]] call CBA_fnc_localEvent;
call FUNC(inventorySync_startPolling);
true
