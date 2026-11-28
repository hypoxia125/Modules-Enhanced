class MEH_ModuleCreateRemoteTarget: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleCreateRemoteTarget_DisplayName);
    icon = "a3\ui_f\data\igui\rsccustominfo\sensors\targets\markedtarget_ca.paa";
    category = "MEH_Misc";

    function = QFUNC(ModuleCreateRemoteTarget);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class Side: Combo {
            property = QGVAR(ModuleCreateRemoteTarget_Side);
            displayName = CSTRING(ModuleCreateRemoteTarget_Side_DisplayName);
            tooltip = CSTRING(ModuleCreateRemoteTarget_Side_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
            class Values {
                class East {
                    name = CSTRING(ModuleCreateRemoteTarget_Side_Values_East_Name);
                    value = 0;
                };
                class West {
                    name = CSTRING(ModuleCreateRemoteTarget_Side_Values_West_Name);
                    value = 1;
                };
                class Indepenent {
                    name = CSTRING(ModuleCreateRemoteTarget_Side_Values_Indepenent_Name);
                    value = 2;
                };
                class Civilian {
                    name = CSTRING(ModuleCreateRemoteTarget_Side_Values_Civilian_Name);
                    value = 3;
                };
            };
        };

        class Time {
            control = "MEH_ModuleCreateRemoteTarget_Time";
            property = QGVAR(ModuleCreateRemoteTarget_Time);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleCreateRemoteTarget_Time_DisplayName);
            tooltip = CSTRING(ModuleCreateRemoteTarget_Time_Tooltip);
            defaultValue = 15*60;
            typeName = "NUMBER";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleCreateRemoteTarget_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 0;
        direction = 0;
    };
};
