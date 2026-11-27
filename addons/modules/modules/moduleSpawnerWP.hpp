class MEH_ModuleSpawnerWaypoint: MEH_ModuleBase {
    scope = 2;
    displayName = "Spawner Waypoint";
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
            displayName = "Waypoint Type";
            tooltip = "Type of waypoint to create for spawner group.";
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class Move {
                    name = "MOVE";
                    value = 0;
                };
                class SAD {
                    name = "SEEK AND DESTROY";
                    value = 1;
                };
                class Sentry {
                    name = "SENTRY";
                    value = 2;
                };
            };
        };

        class Chance: Edit {
            property = QGVAR(ModuleSpawnerWaypoint_Chance);
            displayName = "Branch Chance";
            tooltip = "Relative weight (0-100) when multiple waypoints are connected to the previous module. For example, 75 and 25 give a 75% / 25% split. Zero excludes this branch.";
            defaultValue = 100;
            typeName = "NUMBER";
            validate = "NUMBER";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            "Sync the spawner to its first waypoint(s), then sync each waypoint to the next. Branches choose one next waypoint per spawned group, weighted by Branch Chance. Chains end at a waypoint without another unvisited connection.",
            "",
            CSTRING(ModuleDescription_TriggerActivated_False),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
