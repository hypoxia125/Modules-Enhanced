class MEH_ModuleEffectFlareLauncher: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleEffectFlareLauncher_DisplayName);
    icon = "a3\modules_f_curator\data\iconflare_ca.paa";
    category = "MEH_Effects";

    function = QFUNC(ModuleEffectFlareLauncher);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 0;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class FlareColor: Combo {
            property = QGVAR(ModuleEffectFlareLauncher_FlareColor);
            displayName = CSTRING(ModuleEffectFlareLauncher_FlareColor_DisplayName);
            tooltip = CSTRING(ModuleEffectFlareLauncher_FlareColor_Tooltip);
            defaultValue = 21;
            typeName = "NUMBER";
            class Values {
                // Blue Flares
                class Blue_60 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Blue_60_Name);
                    value = 0;
                };
                class Blue_180 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Blue_180_Name);
                    value = 1;
                };
                class Blue_300 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Blue_300_Name);
                    value = 2;
                };

                // Green Flares
                class Green_60 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Green_60_Name);
                    value = 3;
                };
                class Green_180 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Green_180_Name);
                    value = 4;
                };
                class Green_300 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Green_300_Name);
                    value = 5;
                };

                // Orange Flares
                class Orange_60 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Orange_60_Name);
                    value = 6;
                };
                class Orange_180 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Orange_180_Name);
                    value = 7;
                };
                class Orange_300 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Orange_300_Name);
                    value = 8;
                };

                // Purple Flares
                class Purple_60 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Purple_60_Name);
                    value = 9;
                };
                class Purple_180 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Purple_180_Name);
                    value = 10;
                };
                class Purple_300 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Purple_300_Name);
                    value = 11;
                };

                // Red Flares
                class Red_60 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Red_60_Name);
                    value = 12;
                };
                class Red_180 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Red_180_Name);
                    value = 13;
                };
                class Red_300 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Red_300_Name);
                    value = 14;
                };

                // White Flares
                class White_60 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_White_60_Name);
                    value = 15;
                };
                class White_180 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_White_180_Name);
                    value = 16;
                };
                class White_300 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_White_300_Name);
                    value = 17;
                };

                // Yellow Flares
                class Yellow_60 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Yellow_60_Name);
                    value = 18;
                };
                class Yellow_180 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Yellow_180_Name);
                    value = 19;
                };
                class Yellow_300 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Yellow_300_Name);
                    value = 20;
                };

                // Random Flares
                class Random_60 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Random_60_Name);
                    value = 21;
                };
                class Random_180 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Random_180_Name);
                    value = 22;
                };
                class Random_300 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Random_300_Name);
                    value = 23;
                };

                // Cycle Flares
                class Cycle_60 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Cycle_60_Name);
                    value = 24;
                };
                class Cycle_180 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Cycle_180_Name);
                    value = 25;
                };
                class Cycle_300 {
                    name = CSTRING(ModuleEffectFlareLauncher_FlareColor_Values_Cycle_300_Name);
                    value = 26;
                };
            };
        };

        class TimeBetweenLaunches: Edit {
            property = QGVAR(ModuleEffectFlareLauncher_TimeBetweenLaunches);
            displayName = CSTRING(ModuleEffectFlareLauncher_TimeBetweenLaunches_DisplayName);
            tooltip = CSTRING(ModuleEffectFlareLauncher_TimeBetweenLaunches_Tooltip);
            defaultValue = 30;
            typeName = "NUMBER";
        };

        class LaunchRandomness: Edit {
            control = "MEH_ModuleEffectFlareLauncher_LaunchRandomness";
            expression = "_this setVariable ['%s', _value, true]";
            property = QGVAR(ModuleEffectFlareLauncher_LaunchRandomness);
            displayName = CSTRING(ModuleEffectFlareLauncher_LaunchRandomness_DisplayName);
            tooltip = CSTRING(ModuleEffectFlareLauncher_LaunchRandomness_Tooltip);
            defaultValue = 0.10;
            typeName = "NUMBER";
        };

        class FlareDeployHeight_Min: Edit {
            property = QGVAR(ModuleEffectFlareLauncher_FlareDeployHeight_Min);
            displayName = CSTRING(ModuleEffectFlareLauncher_FlareDeployHeight_Min_DisplayName);
            tooltip = CSTRING(ModuleEffectFlareLauncher_FlareDeployHeight_Min_Tooltip);
            defaultValue = 100;
            typeName = "NUMBER";
        };

        class FlareDeployHeight_Max: Edit {
            property = QGVAR(ModuleEffectFlareLauncher_FlareDeployHeight_Max);
            displayName = CSTRING(ModuleEffectFlareLauncher_FlareDeployHeight_Max_DisplayName);
            tooltip = CSTRING(ModuleEffectFlareLauncher_FlareDeployHeight_Max_Tooltip);
            defaultValue = 250;
            typeName = "NUMBER";
        };

        class LaunchDispersion {
            control = "MEH_ModuleEffectFlareLauncher_LaunchDispersion";
            expression = "_this setVariable ['%s', _value, true]";
            property = QGVAR(ModuleEffectFlareLauncher_LaunchDispersion);
            displayName = CSTRING(ModuleEffectFlareLauncher_LaunchDispersion_DisplayName);
            tooltip = CSTRING(ModuleEffectFlareLauncher_LaunchDispersion_Tooltip);
            defaultValue = 30;
            typeName = "NUMBER";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleEffectFlareLauncher_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_True)
        };
        position = 1;
        direction = 1;
    };
};
