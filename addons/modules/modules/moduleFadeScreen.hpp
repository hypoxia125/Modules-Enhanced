class MEH_ModuleFadeScreen: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleFadeScreen_DisplayName);
    icon = "a3\data_f\flashgradient_ca.paa";
    category = "MEH_Cinematics";

    function = QFUNC(ModuleFadeScreen);
    functionPriority = 1;
    isGlobal = 1;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class InOut: Combo {
            property = QGVAR(ModuleFadeScreen_InOut);
            displayName = CSTRING(ModuleFadeScreen_InOut_DisplayName);
            tooltip = CSTRING(ModuleFadeScreen_InOut_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
            class Values {
                class In {
                    name = CSTRING(ModuleFadeScreen_InOut_Values_In_Name);
                    value = 0;
                };
                class Out {
                    name = CSTRING(ModuleFadeScreen_InOut_Values_Out_Name);
                    value = 1;
                };
            };
        };

        class Color: Combo {
            property = QGVAR(ModuleFadeScreen_Color);
            displayName = CSTRING(ModuleFadeScreen_Color_DisplayName);
            tooltip = CSTRING(ModuleFadeScreen_Color_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class Black {
                    name = CSTRING(ModuleFadeScreen_Color_Values_Black_Name);
                    value = 0;
                };
                class White {
                    name = CSTRING(ModuleFadeScreen_Color_Values_White_Name);
                    value = 1;
                };
            };
        };

        class Duration: Edit {
            property = QGVAR(ModuleFadeScreen_Duration);
            displayName = CSTRING(ModuleFadeScreen_Duration_DisplayName);
            tooltip = CSTRING(ModuleFadeScreen_Duration_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleFadeScreen_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Global),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 0;
        direction = 0;
    };
};
