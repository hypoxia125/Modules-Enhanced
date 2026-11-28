class MEH_ModuleInfantrySpawner: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleInfantrySpawner_DisplayName);
    icon = "a3\ui_f_oldman\data\igui\cfg\holdactions\meet_ca.paa";
    category = "MEH_Spawners";

    function = QFUNC(ModuleInfantrySpawner);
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
            property = QGVAR(ModuleInfantrySpawner_Side);
            displayName = CSTRING(ModuleInfantrySpawner_Side_DisplayName);
            tooltip = CSTRING(ModuleInfantrySpawner_Side_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class East {
                    name = CSTRING(ModuleInfantrySpawner_Side_Values_East_Name);
                    value = 0;
                };
                class West {
                    name = CSTRING(ModuleInfantrySpawner_Side_Values_West_Name);
                    value = 1;
                };
                class Independent {
                    name = CSTRING(ModuleInfantrySpawner_Side_Values_Independent_Name);
                    value = 2;
                };
                class Civilian {
                    name = CSTRING(ModuleInfantrySpawner_Side_Values_Civilian_Name);
                    value = 3;
                };
            };
        };

        class Units {
            control = "MEH_ModuleInputArray";
            defaultValue = "['O_Soldier_TL_F', 'O_Soldier_GL_F', 'O_Soldier_F', 'O_soldier_AR_F']";
            displayName = CSTRING(ModuleInfantrySpawner_Units_DisplayName);
            tooltip = CSTRING(ModuleInfantrySpawner_Units_Tooltip);
            expression = "_this setVariable ['%s', _value, true]";
            property = QGVAR(ModuleInfantrySpawner_Units);
            typeName = "ARRAY";
        };

        class UnitLimit: Edit {
            property = QGVAR(ModuleInfantrySpawner_UnitLimit);
            displayName = CSTRING(ModuleInfantrySpawner_UnitLimit_DisplayName);
            tooltip = CSTRING(ModuleInfantrySpawner_UnitLimit_Tooltip);
            defaultValue = 16;
            typeName = "NUMBER";
        };

        class UnitsPerSquad: Edit {
            property = QGVAR(ModuleInfantrySpawner_UnitsPerSquad);
            displayName = CSTRING(ModuleInfantrySpawner_UnitsPerSquad_DisplayName);
            tooltip = CSTRING(ModuleInfantrySpawner_UnitsPerSquad_Tooltip);
            defaultValue = 8;
            typeName = "NUMBER";
        };

        class UnitRespawnTime {
            control = "MEH_ModuleInfantrySpawner_UnitRespawnTime";
            defaultValue = 15*60;
            displayName = CSTRING(ModuleInfantrySpawner_UnitRespawnTime_DisplayName);
            tooltip = CSTRING(ModuleInfantrySpawner_UnitRespawnTime_Tooltip);
            expression = "_this setVariable ['%s', _value, true]";
            typeName = "NUMBER";
            property = QGVAR(ModuleInfantrySpawner_UnitRespawnTime);
        };

        class RespawnTickets: Edit {
            property = QGVAR(ModuleInfantrySpawner_RespawnTickets);
            displayName = CSTRING(ModuleInfantrySpawner_RespawnTickets_DisplayName);
            tooltip = CSTRING(ModuleInfantrySpawner_RespawnTickets_Tooltip);
            defaultValue = 64;
            typeName = "NUMBER";
        };

        class DeactivationRadius {
            control = "MEH_ModuleInfantrySpawner_DeactivationRadius";
            defaultValue = 100;
            displayName = CSTRING(ModuleInfantrySpawner_DeactivationRadius_DisplayName);
            tooltip = CSTRING(ModuleInfantrySpawner_DeactivationRadius_Tooltip);
            expression = "_this setVariable ['%s', _value, true]";
            typeName = "NUMBER";
            property = QGVAR(ModuleInfantrySpawner_DeactivationRadius);
        };

        class WaitForFullSquad: Checkbox {
            property = QGVAR(ModuleInfantrySpawner_WaitForFullSquad);
            displayName = CSTRING(ModuleInfantrySpawner_WaitForFullSquad_DisplayName);
            tooltip = CSTRING(ModuleInfantrySpawner_WaitForFullSquad_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class UnitLogic: Combo {
            property = QGVAR(ModuleInfantrySpawner_UnitLogic);
            displayName = CSTRING(ModuleInfantrySpawner_UnitLogic_DisplayName);
            tooltip = CSTRING(ModuleInfantrySpawner_UnitLogic_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class PatrolPosition {
                    name = CSTRING(ModuleInfantrySpawner_UnitLogic_Values_PatrolPosition_Name);
                    value = 0;
                };
                class Garrison {
                    name = CSTRING(ModuleInfantrySpawner_UnitLogic_Values_Garrison_Name);
                    value = 1;
                };
                class UseConnectedWPModules {
                    name = CSTRING(ModuleInfantrySpawner_UnitLogic_Values_UseConnectedWPModules_Name);
                    value = 2;
                };
                class None {
                    name = CSTRING(ModuleInfantrySpawner_UnitLogic_Values_None_Name);
                    value = 3;
                };
            };
        };

        class Expression: Edit {
            control = "EditCodeMulti5";
            property = QGVAR(ModuleInfantrySpawner_Expression);
            displayName = CSTRING(ModuleInfantrySpawner_Expression_DisplayName);
            tooltip = CSTRING(ModuleInfantrySpawner_Expression_Tooltip);
            defaultValue = "'true'";
            typeName = "STRING";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleInfantrySpawner_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
