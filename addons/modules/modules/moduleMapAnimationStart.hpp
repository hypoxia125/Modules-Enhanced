class MEH_ModuleMapAnimationStart: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleMapAnimationStart_DisplayName);
    // icon = "";
    category = "MEH_Cinematics";

    function = QFUNC(ModuleMapAnimationStart);
    functionPriority = 1;
    isGlobal = 1;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class Force: Checkbox {
            property = QGVAR(ModuleMapAnimationStart_Force);
            displayName = CSTRING(ModuleMapAnimationStart_Force_DisplayName);
            tooltip = CSTRING(ModuleMapAnimationStart_Force_Tooltip);
            defaultValue = "false";
            typeName = "BOOL";
        };

        class AffectedUnits: Combo {
            property = QGVAR(ModuleMapAnimationStart_Side);
            displayName = CSTRING(ModuleMapAnimationStart_AffectedUnits_DisplayName);
            tooltip = CSTRING(ModuleMapAnimationStart_AffectedUnits_Tooltip);
            defaultValue = 5;
            typeName = "NUMBER";
            class Values {
                class West {
                    name = CSTRING(ModuleMapAnimationStart_AffectedUnits_Values_West_Name);
                    value = 0;
                };
                class East {
                    name = CSTRING(ModuleMapAnimationStart_AffectedUnits_Values_East_Name);
                    value = 1;
                };
                class Independent {
                    name = CSTRING(ModuleMapAnimationStart_AffectedUnits_Values_Independent_Name);
                    value = 2;
                };
                class Civilian {
                    name = CSTRING(ModuleMapAnimationStart_AffectedUnits_Values_Civilian_Name);
                    value = 3;
                };
                class Everyone {
                    name = CSTRING(ModuleMapAnimationStart_AffectedUnits_Values_Everyone_Name);
                    value = 4;
                };
                class SyncedUnits {
                    name = CSTRING(ModuleMapAnimationStart_AffectedUnits_Values_SyncedUnits_Name);
                    value = 5;
                };
            };
        };

        class FinalDelay: Edit {
            property = QGVAR(ModuleMapAnimationStart_FinalDelay);
            displayName = CSTRING(ModuleMapAnimationStart_FinalDelay_DisplayName);
            tooltip = CSTRING(ModuleMapAnimationStart_FinalDelay_Tooltip);
            defaultValue = 3;
            typeName = "NUMBER";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleMapAnimationStart_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Global),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 0;
        direction = 0;
    };
};
