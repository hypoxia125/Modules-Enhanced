class MEH_ModuleCommunicationJammer: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleCommunicationJammer_DisplayName);
    icon = "a3\ui_f\data\gui\rsc\rscdisplayarsenal\radio_ca.paa";
    category = "MEH_Misc";

    function = QFUNC(ModuleCommunicationJammer);
    functionPriority = 1;
    isGlobal = 2;
    isTriggerActivated = 0;
    isDisposable = 1;
    is3DEN = 1;

    canSetArea = 1;
    canSetAreaShape = 1;
    canSetAreaHeight = 1;
    class AttributeValues {
        size3[] = {100, 100, 100};
        isRectangle = 0;
    };

    class Attributes: AttributesBase {
        class JamFormula: Combo {
            property = QGVAR(ModuleCommunicationJammer_JamFormula);
            displayName = CSTRING(ModuleCommunicationJammer_JamFormula_DisplayName);
            tooltip = CSTRING(ModuleCommunicationJammer_JamFormula_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class Linear {
                    name = CSTRING(ModuleCommunicationJammer_JamFormula_Values_Linear_Name);
                    value = 0;
                };
                class Quadratic {
                    name = CSTRING(ModuleCommunicationJammer_JamFormula_Values_Quadratic_Name);
                    value = 1;
                };
                class Exponential {
                    name = CSTRING(ModuleCommunicationJammer_JamFormula_Values_Exponential_Name);
                    value = 2;
                };
                class Logarithmic {
                    name = CSTRING(ModuleCommunicationJammer_JamFormula_Values_Logarithmic_Name);
                    value = 3;
                };
                class Inverse {
                    name = CSTRING(ModuleCommunicationJammer_JamFormula_Values_Inverse_Name);
                    value = 4;
                };
                class Sine {
                    name = CSTRING(ModuleCommunicationJammer_JamFormula_Values_Sine_Name);
                    value = 5;
                };
                class Sigmoid {
                    name = CSTRING(ModuleCommunicationJammer_JamFormula_Values_Sigmoid_Name);
                    value = 6;
                };
            };
        };

        class K: Edit {
            property = QGVAR(ModuleCommunicationJammer_K);
            displayName = CSTRING(ModuleCommunicationJammer_K_DisplayName);
            tooltip = CSTRING(ModuleCommunicationJammer_K_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class VisualizeRadius: Combo {
            property = QGVAR(ModuleCommunicationJammer_VisualizeRadius);
            displayName = CSTRING(ModuleCommunicationJammer_VisualizeRadius_DisplayName);
            tooltip = CSTRING(ModuleCommunicationJammer_VisualizeRadius_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class None {
                    name = CSTRING(ModuleCommunicationJammer_VisualizeRadius_Values_None_Name);
                    value = 0;
                };
                class Radius2D {
                    name = CSTRING(ModuleCommunicationJammer_VisualizeRadius_Values_Radius2D_Name);
                    value = 1;
                };
                class Radius3D {
                    name = CSTRING(ModuleCommunicationJammer_VisualizeRadius_Values_Radius3D_Name);
                    value = 2;
                };
                class Radius3DCircumference {
                    name = CSTRING(ModuleCommunicationJammer_VisualizeRadius_Values_Radius3DCircumference_Name);
                    value = 3;
                };
            };
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleCommunicationJammer_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_NotAccepted),
            CSTRING(ModuleDescription_Execution_GlobalJIP),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
