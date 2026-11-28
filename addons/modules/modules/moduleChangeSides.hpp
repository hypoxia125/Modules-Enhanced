class MEH_ModuleChangeSides : MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleChangeSides_DisplayName);
    icon = "a3\3den\data\displays\display3den\panelright\modegroups_ca.paa";
    category = "MEH_PlayerAndAI";

    function = QFUNC(ModuleChangeSides);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class ApplyTo: Combo {
            property = QGVAR(ModuleChangeSides_ApplyTo);
            displayName = CSTRING(ModuleChangeSides_ApplyTo_DisplayName);
            tooltip = CSTRING(ModuleChangeSides_ApplyTo_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class Group {
                    name = CSTRING(ModuleChangeSides_ApplyTo_Values_Group_Name);
                    value = 0;
                };
                class Object {
                    name = CSTRING(ModuleChangeSides_ApplyTo_Values_Object_Name);
                    value = 1;
                };
                class Trigger {
                    name = CSTRING(ModuleChangeSides_ApplyTo_Values_Trigger_Name);
                    value = 2;
                };
            };
        };

        class NewSide: Combo {
            property = QGVAR(ModuleChangeSides_NewSide);
            displayName = CSTRING(ModuleChangeSides_NewSide_DisplayName);
            tooltip = CSTRING(ModuleChangeSides_NewSide_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class East {
                    name = CSTRING(ModuleChangeSides_NewSide_Values_East_Name);
                    value = 0;
                };
                class West {
                    name = CSTRING(ModuleChangeSides_NewSide_Values_West_Name);
                    value = 1;
                };
                class Independent {
                    name = CSTRING(ModuleChangeSides_NewSide_Values_Independent_Name);
                    value = 2;
                };
                class Civilian {
                    name = CSTRING(ModuleChangeSides_NewSide_Values_Civilian_Name);
                    value = 3;
                };
            };
        };

        class IncludePlayers: Checkbox {
            property = QGVAR(ModuleChangeSides_IncludePlayers);
            displayName = CSTRING(ModuleChangeSides_IncludePlayers_DisplayName);
            tooltip = CSTRING(ModuleChangeSides_IncludePlayers_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleChangeSides_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 0;
        direction = 0;
    };
};
