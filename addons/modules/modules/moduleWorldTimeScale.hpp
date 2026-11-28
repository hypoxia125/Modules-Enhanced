class MEH_ModuleWorldTimeScale: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleWorldTimeScale_DisplayName);
    icon = "a3\modules_f_curator\data\portraittimeacceleration_ca.paa";
    category = "MEH_Misc";

    function = QFUNC(ModuleWorldTimeScale);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class DayTimeScale {
            control = "MEH_ModuleWorldTimeScale_Time";
            expression = "_this setVariable ['%s', _value, true]";
            property = QGVAR(ModuleWorldTimeScale_DayTimeScale);
            displayName = CSTRING(ModuleWorldTimeScale_DayTimeScale_DisplayName);
            tooltip = CSTRING(ModuleWorldTimeScale_DayTimeScale_Tooltip);
            defaultValue = 12;
            typeName = "NUMBER";
        };

        class NightTimeScale {
            control = "MEH_ModuleWorldTimeScale_Time";
            expression = "_this setVariable ['%s', _value, true]";
            property = QGVAR(ModuleWorldTimeScale_NightTimeScale);
            displayName = CSTRING(ModuleWorldTimeScale_NightTimeScale_DisplayName);
            tooltip = CSTRING(ModuleWorldTimeScale_NightTimeScale_Tooltip);
            defaultValue = 12;
            typeName = "NUMBER";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleWorldTimeScale_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Server)
        };
        position = 0;
        direction = 0;
    };
};
