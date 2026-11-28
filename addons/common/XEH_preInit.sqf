#include "script_component.hpp"

#include "XEH_PREP.hpp"

// CBA Settings
[
    QGVAR(ModuleMarkerHide),
    "CHECKBOX",
    LLSTRING(ModuleMarkerHide),
    LLSTRING(About),
    false,
    0,
    {},
    false
] call CBA_fnc_addSetting;

[
    QGVAR(ModuleMarkerDistanceLimit),
    "SLIDER",
    LLSTRING(ModuleMarkerDistanceLimit),
    LLSTRING(About),
    [100, 750, 750, 0],
    0,
    {},
    false
] call CBA_fnc_addSetting;

[
    QGVAR(ModuleMarkerColor),
    "COLOR",
    LLSTRING(ModuleMarkerColor),
    LLSTRING(About),
    [1, 0.41, 0.71, 1],
    0,
    {},
    false
] call CBA_fnc_addSetting;

// Load 3D Module Markers
call FUNC(3DEN_3DModuleMarkers);
