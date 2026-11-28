class MEH_ModuleHealingArea: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleHealingArea_DisplayName); // TODO: localize
    icon = "a3\ui_f\data\igui\cfg\actions\heal_ca.paa";
    category = "MEH_Logistics";

    function = QFUNC(ModuleHealingArea);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 0;
    isDisposable = 1;
    is3DEN = 1;

    canSetArea = 1;
    canSetAreaShape = 1;
    canSetAreaHeight = 1;
    class AttributeValues {
        size3[] = {20, 20, -1};
        isRectangle = 0;
    };

    class Attributes: AttributesBase {
        class Affected: Combo {
            property = QGVAR(ModuleHealingArea_Class);
            displayName = CSTRING(ModuleHealingArea_Affected_DisplayName);
            tooltip = CSTRING(ModuleHealingArea_Affected_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class FootSoldiers {
                    name = CSTRING(ModuleHealingArea_Affected_Values_FootSoldiers_DisplayName);
                    value = 0;
                };
            };
        };

        class Rate {
            control = "MEH_ModuleHealingArea_HealingRate";
            property = QGVAR(ModuleHealingArea_Rate);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleHealingArea_Rate_DisplayName);
            tooltip = CSTRING(ModuleHealingArea_Rate_Tooltip);
            defaultValue = 0.10;
            typeName = "NUMBER";
        };

        class ShowAreaMarker: Checkbox {
            property = QGVAR(ModuleHealingArea_ShowAreaMarker);
            displayName = CSTRING(ModuleHealingArea_ShowAreaMarker_DisplayName);
            tooltip = CSTRING(ModuleHealingArea_ShowAreaMarker_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class ShowArea3D: Checkbox {
            property = QGVAR(ModuleHealingArea_ShowArea3D);
            displayName = CSTRING(ModuleHealingArea_ShowArea3D_DisplayName);
            tooltip = CSTRING(ModuleHealingArea_ShowArea3D_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleHealingArea_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_NotAccepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
