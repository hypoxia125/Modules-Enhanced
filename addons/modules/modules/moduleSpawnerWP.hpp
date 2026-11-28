class MEH_ModuleSpawnerWaypoint: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleSpawnerWP_DisplayName);
    icon = "a3\ui_f\data\igui\cfg\simpletasks\types\move_ca.paa";
    category = "MEH_Spawners";

    function = QFUNC(ModuleSpawnerWaypoint);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 0;
    isDisposable = 0;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class WaypointType: Combo {
            property = QGVAR(ModuleSpawnerWaypoint_WaypointType);
            displayName = CSTRING(ModuleSpawnerWP_WaypointType_DisplayName);
            tooltip = CSTRING(ModuleSpawnerWP_WaypointType_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class Move {
                    name = CSTRING(ModuleSpawnerWP_WaypointType_Values_Move_Name);
                    value = 0;
                };
                class SAD {
                    name = CSTRING(ModuleSpawnerWP_WaypointType_Values_SAD_Name);
                    value = 1;
                };
                class Sentry {
                    name = CSTRING(ModuleSpawnerWP_WaypointType_Values_Sentry_Name);
                    value = 2;
                };
            };
        };

        class Chance: Edit {
            property = QGVAR(ModuleSpawnerWaypoint_Chance);
            displayName = CSTRING(ModuleSpawnerWP_Chance_DisplayName);
            tooltip = CSTRING(ModuleSpawnerWP_Chance_Tooltip);
            defaultValue = 100;
            typeName = "NUMBER";
            validate = "NUMBER";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleSpawnerWP_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_NotAccepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
