#include "script_component.hpp"

if (!is3DEN) exitWith {};

addMissionEventHandler ["Draw3D", {
    if (!is3DEN) exitWith {
        removeMissionEventHandler [_thisEvent, _thisEventHandler];
    };
    if ([QGVAR(ModuleMarkerHide), "priority"] call CBA_settings_fnc_get) exitWith {};

    private _modules = (all3DENEntities#3) select {_x isKindOf "Module_F"};

    {
        private _module = _x;
        private _pos = ASLToAGL getPosASL _module;

        private _distance = _pos distance get3DENCamera;
        if (_distance >= [QGVAR(ModuleMarkerDistanceLimit), "priority"] call CBA_settings_fnc_get) then { continue };

        private _text = getText (configOf _module >> "displayName");
        if (_text == "") then {
            _text = typeOf _module;
        };
        // Show the relative branch weight on spawner waypoint modules.
        if (typeOf _module == "MEH_ModuleSpawnerWaypoint") then {
            private _chance = (_module getVariable ["Chance", 100]) min 100 max 0;
            _text = format ["%1 - Chance Weight: %2", _text, _chance];
        };

        private _textSize = (1 * (50 / _distance) max 0.2) min 0.03;
        private _color = [QGVAR(ModuleMarkerColor), "priority"] call CBA_settings_fnc_get;

        drawIcon3D [
            "",
            _color,
            _pos,
            1 * (50 / _distance) max 0.5,
            1 * (50 / _distance) max 0.5,
            0,
            _text,
            0,
            _textSize
        ];
    } forEach _modules;
}];
