/*
    Function: meh_modules_fnc_inventorySync_addInventory

    Add an existing or dynamically created cargo container to an Inventory Sync
    identifier. Call on the server after the container exists globally
    (not createVehicleLocal).

    Arguments: [container, identifier, addContents (default false),
                saveLocation (default "" to inherit, 0/"SERVER", 1/"EVERYONE")]

    If addContents is false, replace the container's cargo with the saved
    inventory. If true, merge its cargo into the saved inventory first.
    Returns true when the container is registered; false when called off-server,
    with invalid arguments, or with an already registered container.
*/
#include "script_component.hpp"

if (!isServer) exitWith {false};

params [
    ["_container", objNull, [objNull]],
    ["_identifier", "", [""]],
    ["_addContents", false, [true]],
    ["_saveLocation", "", ["", 0]]
];

if (isNull _container || {_identifier isEqualTo ""} ||
    {!(_saveLocation in ["", "SERVER", "EVERYONE", 0, 1])}) exitWith {false};

[_container, _identifier, _addContents, _saveLocation] call FUNC(inventorySync_registerInventory)
