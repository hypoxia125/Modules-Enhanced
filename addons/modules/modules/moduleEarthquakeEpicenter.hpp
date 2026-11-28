class MEH_ModuleEarthquakeEpicenter: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleEarthquakeEpicenter_DisplayName);
    icon = "a3\data_f_argo\logos\arma3_argo_logo_small_ca.paa";
    category = "MEH_Earthquakes";

    function = QFUNC(ModuleEarthquakeEpicenter);
    functionPriority = 1;
    isGlobal = 1;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class Magnitude: Combo {
            property = QGVAR(ModuleEarthquakeEpicenter_Magnitude);
            displayName = CSTRING(ModuleEarthquakeEpicenter_Magnitude_DisplayName);
            tooltip = CSTRING(ModuleEarthquakeEpicenter_Magnitude_Tooltip);
            defaultValue = 5;
            typeName = "NUMBER";
            class Values {
                class Scale_1 {
                    name = CSTRING(ModuleEarthquakeEpicenter_Magnitude_Values_Scale_1_Name);
                    value = 1;
                };
                class Scale_2 {
                    name = CSTRING(ModuleEarthquakeEpicenter_Magnitude_Values_Scale_2_Name);
                    value = 2;
                };
                class Scale_3 {
                    name = CSTRING(ModuleEarthquakeEpicenter_Magnitude_Values_Scale_3_Name);
                    value = 3;
                };
                class Scale_4 {
                    name = CSTRING(ModuleEarthquakeEpicenter_Magnitude_Values_Scale_4_Name);
                    value = 4;
                };
                class Scale_5 {
                    name = CSTRING(ModuleEarthquakeEpicenter_Magnitude_Values_Scale_5_Name);
                    value = 5;
                };
                class Scale_6 {
                    name = CSTRING(ModuleEarthquakeEpicenter_Magnitude_Values_Scale_6_Name);
                    value = 6;
                };
                class Scale_7 {
                    name = CSTRING(ModuleEarthquakeEpicenter_Magnitude_Values_Scale_7_Name);
                    value = 7;
                };
                class Scale_8 {
                    name = CSTRING(ModuleEarthquakeEpicenter_Magnitude_Values_Scale_8_Name);
                    value = 8;
                };
                class Scale_9 {
                    name = CSTRING(ModuleEarthquakeEpicenter_Magnitude_Values_Scale_9_Name);
                    value = 9;
                };
                class Scale_10 {
                    name = CSTRING(ModuleEarthquakeEpicenter_Magnitude_Values_Scale_10_Name);
                    value = 10;
                };
            };
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleEarthquakeEpicenter_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Global),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 0;
    };
};
