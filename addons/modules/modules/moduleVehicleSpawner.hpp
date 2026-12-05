class MEH_ModuleVehicleSpawner: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleVehicleSpawner_DisplayName);
    icon = "a3\ui_f\data\map\markers\nato\o_motor_inf.paa";
    category = "MEH_Spawners";

    function = QFUNC(ModuleVehicleSpawner);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 0;
    is3DEN = 1;

    canSetArea = 1;
    canSetAreaShape = 1;
    class AttributeValues {
        size3[] = {50, 50, -1};
        isRectangle = 0;
    };

    class Attributes: AttributesBase {
        class Side: Combo {
            property = QGVAR(ModuleVehicleSpawner_Side);
            displayName = CSTRING(ModuleVehicleSpawner_Side_DisplayName);
            tooltip = CSTRING(ModuleVehicleSpawner_Side_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class East { name = CSTRING(ModuleInfantrySpawner_Side_Values_East_Name); value = 0; };
                class West { name = CSTRING(ModuleInfantrySpawner_Side_Values_West_Name); value = 1; };
                class Independent { name = CSTRING(ModuleInfantrySpawner_Side_Values_Independent_Name); value = 2; };
                class Civilian { name = CSTRING(ModuleInfantrySpawner_Side_Values_Civilian_Name); value = 3; };
            };
        };

        class Vehicles {
            control = "MEH_ModuleInputArray";
            defaultValue = "['O_MRAP_02_F']";
            displayName = CSTRING(ModuleVehicleSpawner_Vehicles_DisplayName);
            tooltip = CSTRING(ModuleVehicleSpawner_Vehicles_Tooltip);
            expression = "_this setVariable ['%s', _value, true]";
            property = QGVAR(ModuleVehicleSpawner_Vehicles);
            typeName = "ARRAY";
        };

        class Crew {
            control = "MEH_ModuleInputArray";
            defaultValue = "['O_Soldier_F']";
            displayName = CSTRING(ModuleVehicleSpawner_Crew_DisplayName);
            tooltip = CSTRING(ModuleVehicleSpawner_Crew_Tooltip);
            expression = "_this setVariable ['%s', _value, true]";
            property = QGVAR(ModuleVehicleSpawner_Crew);
            typeName = "ARRAY";
        };

        class UseDefaultCrew: Checkbox {
            property = QGVAR(ModuleVehicleSpawner_UseDefaultCrew);
            displayName = CSTRING(ModuleVehicleSpawner_UseDefaultCrew_DisplayName);
            tooltip = CSTRING(ModuleVehicleSpawner_UseDefaultCrew_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class VehicleLimit: Edit {
            property = QGVAR(ModuleVehicleSpawner_VehicleLimit);
            displayName = CSTRING(ModuleVehicleSpawner_VehicleLimit_DisplayName);
            tooltip = CSTRING(ModuleVehicleSpawner_VehicleLimit_Tooltip);
            defaultValue = 4;
            typeName = "NUMBER";
        };

        class VehicleRespawnTime {
            control = "MEH_ModuleInfantrySpawner_UnitRespawnTime";
            defaultValue = 15*60;
            displayName = CSTRING(ModuleVehicleSpawner_VehicleRespawnTime_DisplayName);
            tooltip = CSTRING(ModuleVehicleSpawner_VehicleRespawnTime_Tooltip);
            expression = "_this setVariable ['%s', _value, true]";
            typeName = "NUMBER";
            property = QGVAR(ModuleVehicleSpawner_VehicleRespawnTime);
        };

        class RespawnTickets: Edit {
            property = QGVAR(ModuleVehicleSpawner_RespawnTickets);
            displayName = CSTRING(ModuleVehicleSpawner_RespawnTickets_DisplayName);
            tooltip = CSTRING(ModuleVehicleSpawner_RespawnTickets_Tooltip);
            defaultValue = 16;
            typeName = "NUMBER";
        };

        class DeactivationRadius {
            control = "MEH_ModuleInfantrySpawner_DeactivationRadius";
            defaultValue = 100;
            displayName = CSTRING(ModuleVehicleSpawner_DeactivationRadius_DisplayName);
            tooltip = CSTRING(ModuleVehicleSpawner_DeactivationRadius_Tooltip);
            expression = "_this setVariable ['%s', _value, true]";
            typeName = "NUMBER";
            property = QGVAR(ModuleVehicleSpawner_DeactivationRadius);
        };

        class VehicleLogic: Combo {
            property = QGVAR(ModuleVehicleSpawner_VehicleLogic);
            displayName = CSTRING(ModuleVehicleSpawner_VehicleLogic_DisplayName);
            tooltip = CSTRING(ModuleVehicleSpawner_VehicleLogic_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class Patrol { name = CSTRING(ModuleInfantrySpawner_UnitLogic_Values_PatrolPosition_Name); value = 0; };
                class UseConnectedWPModules { name = CSTRING(ModuleInfantrySpawner_UnitLogic_Values_UseConnectedWPModules_Name); value = 1; };
                class None { name = CSTRING(ModuleInfantrySpawner_UnitLogic_Values_None_Name); value = 2; };
            };
        };

        class Expression: Edit {
            control = "EditCodeMulti5";
            property = QGVAR(ModuleVehicleSpawner_Expression);
            displayName = CSTRING(ModuleVehicleSpawner_Expression_DisplayName);
            tooltip = CSTRING(ModuleVehicleSpawner_Expression_Tooltip);
            defaultValue = "'true'";
            typeName = "STRING";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleVehicleSpawner_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
