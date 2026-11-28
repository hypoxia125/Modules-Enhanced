/*
    Function: meh_modules_fnc_inventorySync_startPolling
    Start the shared server-side CBA per-frame handler (four checks per second).
*/
#include "script_component.hpp"

if (!isServer) exitWith {};

if (!isNil {missionNamespace getVariable QGVAR(InventorySync_FrameHandler)}) exitWith {};

private _handle = [{
    params ["_args", "_handle"];

    private _inventories = (missionNamespace getVariable [QGVAR(InventorySync_Inventories), []]) select {
        !isNull _x
    };
    if (_inventories isEqualTo []) exitWith {
        _handle call CBA_fnc_removePerFrameHandler;
        missionNamespace setVariable [QGVAR(InventorySync_FrameHandler), nil];
    };

    {
        private _container = _x;
        private _identifier = _container getVariable [QGVAR(InventorySync_Identifier), ""];
        if (_identifier isEqualTo "") then { continue };
        private _mode = _container getVariable [QGVAR(InventorySync_Mode), "SERVER"];

        private _data = profileNamespace getVariable QGVAR(InventorySyncData);
        private _inventoryData = _data getOrDefault [_identifier, []];

        private _currentInventory =
            magazineCargo _container +
            itemCargo _container +
            weaponCargo _container +
            backpackCargo _container;

        // Cargo arrays are unordered; compare counts of each class instead.
        private _inventoryDataCount = createHashMap;
        private _currentInventoryCount = createHashMap;
        { _inventoryDataCount set [_x, (_inventoryDataCount getOrDefault [_x, 0]) + 1] } forEach _inventoryData;
        { _currentInventoryCount set [_x, (_currentInventoryCount getOrDefault [_x, 0]) + 1] } forEach _currentInventory;
        private _allKeys = (keys _inventoryDataCount) + (keys _currentInventoryCount);
        private _isEqual = true;
        {
            if ((_inventoryDataCount getOrDefault [_x, 0]) != (_currentInventoryCount getOrDefault [_x, 0])) exitWith {
                _isEqual = false;
            };
        } forEach _allKeys;

        if (_isEqual) then { continue };

        _data set [_identifier, _currentInventory];
        [QGVAR(UpdateInventories), [_identifier, _currentInventory]] call CBA_fnc_localEvent;

        if (_mode == "EVERYONE") then {
            [QGVAR(InventorySync_SendData), [_identifier, _currentInventory], format ["InventorySync: %1", _identifier]] call CBA_fnc_globalEventJIP;
        };
    } forEach _inventories;
}, 0.25] call CBA_fnc_addPerFrameHandler;
missionNamespace setVariable [QGVAR(InventorySync_FrameHandler), _handle];
