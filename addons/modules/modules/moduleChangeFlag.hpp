class MEH_ModuleChangeFlag: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleChangeFlag_DisplayName);
    icon = "a3\ui_f\data\igui\cfg\actions\takeflag_ca.paa";
    category = "MEH_Misc";

    function = QFUNC(ModuleChangeFlag);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 0;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class Mode: Combo {
            property = QGVAR(ModuleChangeFlag_Mode);
            displayName = CSTRING(ModuleChangeFlag_Mode_DisplayName);
            tooltip = CSTRING(ModuleChangeFlag_Mode_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class TextureChange {
                    name = CSTRING(ModuleChangeFlag_Mode_Values_TextureChange_Name);
                    value = 0;
                };
                class Replace {
                    name = CSTRING(ModuleChangeFlag_Mode_Values_Replace_Name);
                    value = 1;
                };
            };
        };

        class FlagToReplace: Combo {
            property = QGVAR(ModuleChangeFlag_FlagToReplace);
            displayName = CSTRING(ModuleChangeFlag_FlagToReplace_DisplayName);
            tooltip = CSTRING(ModuleChangeFlag_FlagToReplace_Tooltip);
            defaultValue = "Flag_MEH_F";
            typeName = "STRING";
            class Values {
                class Custom {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Custom_Name);
                    value = "";
                };
                class AAF {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_AAF_Name);
                    value = "Flag_AAF_F";
                };
                class Altis_Colonial {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Altis_Colonial_Name);
                    value = "Flag_AltisColonial_F";
                };
                class Altis {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Altis_Name);
                    value = "Flag_Altis_F";
                };
                class ARMEX {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_ARMEX_Name);
                    value = "Flag_ARMEX_F";
                };
                class BI {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_BI_Name);
                    value = "Flag_BI_F";
                };
                class Blue {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Blue_Name);
                    value = "Flag_Blue_F";
                };
                class BlueKing {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_BlueKing_Name);
                    value = "Flag_Blueking_F";
                };
                class BlueKing_Inverted {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_BlueKing_Inverted_Name);
                    value = "Flag_Blueking_inverted_F";
                };
                class Burstkoke {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Burstkoke_Name);
                    value = "Flag_Burstkoke_F";
                };
                class Burstkoke_Inverted {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Burstkoke_Inverted_Name);
                    value = "Flag_Burstkoke_inverted_F";
                };
                class Checkered {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Checkered_Name);
                    value = "FlagChecked_F";
                };
                class CSAT {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_CSAT_Name);
                    value = "Flag_CSAT_F";
                };
                class CTRG {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_CTRG_Name);
                    value = "Flag_CTRG_F";
                };
                class FD_Blue {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_FD_Blue_Name);
                    value = "Flag_FD_Blue_F";
                };
                class FD_Green {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_FD_Green_Name);
                    value = "Flag_FD_Green_F";
                };
                class FD_Orange {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_FD_Orange_Name);
                    value = "Flag_FD_Orange_F";
                };
                class FD_Purple {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_FD_Purple_Name);
                    value = "Flag_FD_Purple_F";
                };
                class FD_Red {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_FD_Red_Name);
                    value = "Flag_FD_Red_F";
                };
                class FIA {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_FIA_Name);
                    value = "Flag_FIA_F";
                };
                class Fuel {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Fuel_Name);
                    value = "Flag_Fuel_F";
                };
                class Fuel_Inverted {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Fuel_Inverted_Name);
                    value = "Flag_Fuel_inverted_F";
                };
                class Gendarmerie {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Gendarmerie_Name);
                    value = "Flag_Gendarmerie_F";
                };
                class Green {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Green_Name);
                    value = "Flag_Green_F";
                };
                class HorizonIslands {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_HorizonIslands_Name);
                    value = "Flag_HorizonIslands_F";
                };
                class IDAP {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_IDAP_Name);
                    value = "Flag_IDAP_F";
                };
                class ION {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_ION_Name);
                    value = "Flag_ION_F";
                };
                class Larkin {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Larkin_Name);
                    value = "Flag_Larkin_F";
                };
                class LDF {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_LDF_Name);
                    value = "Flag_EAF_F";
                };
                class Livonia {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Livonia_Name);
                    value = "Flag_Enoch_F";
                };
                class NATO {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_NATO_Name);
                    value = "Flag_NATO_F";
                };
                class POW_MIA {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_POW_MIA_Name);
                    value = "Flag_POWMIA_F";
                };
                class Quontrol {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Quontrol_Name);
                    value = "Flag_Quontrol_F";
                };
                class RedCrystal {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_RedCrystal_Name);
                    value = "Flag_RedCrystal_F";
                };
                class Red {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Red_Name);
                    value = "Flag_Red_F";
                };
                class RedBurger {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_RedBurger_Name);
                    value = "Flag_Redburger_F";
                };
                class Redstone {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Redstone_Name);
                    value = "Flag_Redstone_F";
                };
                class Suatmm {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Suatmm_Name);
                    value = "Flag_Suatmm_F";
                };
                class Syndikat {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Syndikat_Name);
                    value = "Flag_Syndikat_F";
                };
                class UK {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_UK_Name);
                    value = "Flag_UK_F";
                };
                class UNO {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_UNO_Name);
                    value = "Flag_UNO_F";
                };
                class USA {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_USA_Name);
                    value = "Flag_US_F";
                };
                class Viper {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Viper_Name);
                    value = "Flag_Viper_F";
                };
                class Vrana {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_Vrana_Name);
                    value = "Flag_Vrana_F";
                };
                class White {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_White_Name);
                    value = "Flag_White_F";
                };
                class MEH {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_MEH_Name);
                    value = "Flag_MEH_F";
                };
                class MEH_Inverted {
                    name = CSTRING(ModuleChangeFlag_FlagToReplace_Values_MEH_Inverted_Name);
                    value = "Flag_MEH_Inverted_F";
                };
            };
        };

        class CustomTexture: Edit {
            property = QGVAR(ModuleChangeFlag_CustomTexture);
            displayName = CSTRING(ModuleChangeFlag_CustomTexture_DisplayName);
            tooltip = CSTRING(ModuleChangeFlag_CustomTexture_Tooltip);
            defaultValue = "'\z\meh\addons\common\data\textures\flags\flag_MEH_co.paa'";
            typeName = "STRING";
        };

        class RetainVarName: Checkbox {
            property = QGVAR(ModuleChangeFlag_RetainVarName);
            displayName = CSTRING(ModuleChangeFlag_RetainVarName_DisplayName);
            tooltip = CSTRING(ModuleChangeFlag_RetainVarName_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleChangeFlag_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_True)
        };
        position = 0;
        direction = 0;
    };
};
