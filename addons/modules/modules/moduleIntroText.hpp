class MEH_ModuleIntroText: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleIntroText_DisplayName);
    icon = "a3\ui_f\data\gui\rsc\rscdisplayarcademap\icon_clear_ca.paa";
    category = "MEH_Cinematics";

    function = QFUNC(ModuleIntroText);
    functionPriority = 1;
    isGlobal = 1;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class Title: Edit {
            property = QGVAR(ModuleIntroText_Title);
            displayName = CSTRING(ModuleIntroText_Title_DisplayName);
            tooltip = CSTRING(ModuleIntroText_Title_Tooltip);
            defaultValue = """Altis""";
            typeName = "STRING";
        };

        class TitleFont: Combo {
            property = QGVAR(ModuleIntroText_TitleFont);
            displayName = CSTRING(ModuleIntroText_TitleFont_DisplayName);
            tooltip = CSTRING(ModuleIntroText_TitleFont_Tooltip);
            defaultValue = 4;
            typeName = "NUMBER";
            class Values {
                class EtelkaMonospacePro {
                    name = "EtelkaMonospacePro";
                    value = 0;
                };
                class EtelkaMonospaceProBold {
                    name = "EtelkaMonospaceProBold";
                    value = 1;
                };
                class EtelkaNarrowMediumPro {
                    name = "EtelkaNarrowMediumPro";
                    value = 2;
                };
                class LucidaConsoleB {
                    name = "LucidaConsoleB";
                    value = 3;
                };
                class PuristaBold {
                    name = "PuristaBold";
                    value = 4;
                };
                class PuristaLight {
                    name = "PuristaLight";
                    value = 5;
                };
                class PuristaMedium {
                    name = "PuristaMedium";
                    value = 6;
                };
                class PuristaSemibold {
                    name = "PuristaSemibold";
                    value = 7;
                };
                class RobotoCondensed {
                    name = "RobotoCondensed";
                    value = 8;
                };
                class RobotoCondensedBold {
                    name = "RobotoCondensedBold";
                    value = 9;
                };
                class RobotoCondensedLight {
                    name = "RobotoCondensedLight";
                    value = 10;
                };
                class TahomaB {
                    name = "TahomaB";
                    value = 11;
                };
            };
        };

        class TitleFontSize: Edit {
            property = QGVAR(ModuleIntroText_TitleFontSize);
            displayName = CSTRING(ModuleIntroText_TitleFontSize_DisplayName);
            tooltip = CSTRING(ModuleIntroText_TitleFontSize_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class TitleFontColor: Combo {
            property = QGVAR(ModuleIntroText_TitleFontColor);
            displayName = CSTRING(ModuleIntroText_TitleFontColor_DisplayName);
            tooltip = CSTRING(ModuleIntroText_TitleFontColor_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class White {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_White_Name);
                    value = 0;
                };
                class Black {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Black_Name);
                    value = 1;
                };
                class Blue {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Blue_Name);
                    value = 2;
                };
                class Green {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Green_Name);
                    value = 3;
                };
                class Yellow {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Yellow_Name);
                    value = 4;
                };
                class Orange {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Orange_Name);
                    value = 5;
                };
                class Red {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Red_Name);
                    value = 6;
                };
                class Purple {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Purple_Name);
                    value = 7;
                };
                class Blufor {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Blufor_Name);
                    value = 8;
                };
                class Opfor {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Opfor_Name);
                    value = 9;
                };
                class Independent {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Independent_Name);
                    value = 10;
                };
                class Civilian {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Civilian_Name);
                    value = 11;
                };
                class Unknown {
                    name = CSTRING(ModuleIntroText_TitleFontColor_Values_Unknown_Name);
                    value = 12;
                };
            };
        };

        class SubTitle: Edit {
            property = QGVAR(ModuleIntroText_SubTitle);
            displayName = CSTRING(ModuleIntroText_SubTitle_DisplayName);
            tooltip = CSTRING(ModuleIntroText_SubTitle_Tooltip);
            defaultValue = """Pyrgos Military Base""";
            typeName = "STRING";
        };

        class SubtitleFont: Combo {
            property = QGVAR(ModuleIntroText_SubtitleFont);
            displayName = CSTRING(ModuleIntroText_SubtitleFont_DisplayName);
            tooltip = CSTRING(ModuleIntroText_SubtitleFont_Tooltip);
            defaultValue = 6;
            typeName = "NUMBER";
            class Values {
                class EtelkaMonospacePro {
                    name = "EtelkaMonospacePro";
                    value = 0;
                };
                class EtelkaMonospaceProBold {
                    name = "EtelkaMonospaceProBold";
                    value = 1;
                };
                class EtelkaNarrowMediumPro {
                    name = "EtelkaNarrowMediumPro";
                    value = 2;
                };
                class LucidaConsoleB {
                    name = "LucidaConsoleB";
                    value = 3;
                };
                class PuristaBold {
                    name = "PuristaBold";
                    value = 4;
                };
                class PuristaLight {
                    name = "PuristaLight";
                    value = 5;
                };
                class PuristaMedium {
                    name = "PuristaMedium";
                    value = 6;
                };
                class PuristaSemibold {
                    name = "PuristaSemibold";
                    value = 7;
                };
                class RobotoCondensed {
                    name = "RobotoCondensed";
                    value = 8;
                };
                class RobotoCondensedBold {
                    name = "RobotoCondensedBold";
                    value = 9;
                };
                class RobotoCondensedLight {
                    name = "RobotoCondensedLight";
                    value = 10;
                };
                class TahomaB {
                    name = "TahomaB";
                    value = 11;
                };
            };
        };

        class SubtitleFontSize: Edit {
            property = QGVAR(ModuleIntroText_SubtitleFontSize);
            displayName = CSTRING(ModuleIntroText_SubtitleFontSize_DisplayName);
            tooltip = CSTRING(ModuleIntroText_SubtitleFontSize_Tooltip);
            defaultValue = 0.7;
            typeName = "NUMBER";
        };

        class SubtitleFontColor: Combo {
            property = QGVAR(ModuleIntroText_SubtitleFontColor);
            displayName = CSTRING(ModuleIntroText_SubtitleFontColor_DisplayName);
            tooltip = CSTRING(ModuleIntroText_SubtitleFontColor_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class White {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_White_Name);
                    value = 0;
                };
                class Black {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Black_Name);
                    value = 1;
                };
                class Blue {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Blue_Name);
                    value = 2;
                };
                class Green {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Green_Name);
                    value = 3;
                };
                class Yellow {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Yellow_Name);
                    value = 4;
                };
                class Orange {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Orange_Name);
                    value = 5;
                };
                class Red {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Red_Name);
                    value = 6;
                };
                class Purple {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Purple_Name);
                    value = 7;
                };
                class Blufor {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Blufor_Name);
                    value = 8;
                };
                class Opfor {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Opfor_Name);
                    value = 9;
                };
                class Independent {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Independent_Name);
                    value = 10;
                };
                class Civilian {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Civilian_Name);
                    value = 11;
                };
                class Unknown {
                    name = CSTRING(ModuleIntroText_SubtitleFontColor_Values_Unknown_Name);
                    value = 12;
                };
            };
        };

        class Additional: Edit {
            property = QGVAR(ModuleIntroText_Additional);
            displayName = CSTRING(ModuleIntroText_Additional_DisplayName);
            tooltip = CSTRING(ModuleIntroText_Additional_Tooltip);
            defaultValue = """2 Hours Before Operation""";
            typeName = "STRING";
        };

        class AdditionalFont: Combo {
            property = QGVAR(ModuleIntroText_AdditionalFont);
            displayName = CSTRING(ModuleIntroText_AdditionalFont_DisplayName);
            tooltip = CSTRING(ModuleIntroText_AdditionalFont_Tooltip);
            defaultValue = 6;
            typeName = "NUMBER";
            class Values {
                class EtelkaMonospacePro {
                    name = "EtelkaMonospacePro";
                    value = 0;
                };
                class EtelkaMonospaceProBold {
                    name = "EtelkaMonospaceProBold";
                    value = 1;
                };
                class EtelkaNarrowMediumPro {
                    name = "EtelkaNarrowMediumPro";
                    value = 2;
                };
                class LucidaConsoleB {
                    name = "LucidaConsoleB";
                    value = 3;
                };
                class PuristaBold {
                    name = "PuristaBold";
                    value = 4;
                };
                class PuristaLight {
                    name = "PuristaLight";
                    value = 5;
                };
                class PuristaMedium {
                    name = "PuristaMedium";
                    value = 6;
                };
                class PuristaSemibold {
                    name = "PuristaSemibold";
                    value = 7;
                };
                class RobotoCondensed {
                    name = "RobotoCondensed";
                    value = 8;
                };
                class RobotoCondensedBold {
                    name = "RobotoCondensedBold";
                    value = 9;
                };
                class RobotoCondensedLight {
                    name = "RobotoCondensedLight";
                    value = 10;
                };
                class TahomaB {
                    name = "TahomaB";
                    value = 11;
                };
            };
        };

        class AdditionalFontSize: Edit {
            property = QGVAR(ModuleIntroText_AdditionalFontSize);
            displayName = CSTRING(ModuleIntroText_AdditionalFontSize_DisplayName);
            tooltip = CSTRING(ModuleIntroText_AdditionalFontSize_Tooltip);
            defaultValue = 0.5;
            typeName = "NUMBER";
        };

        class AdditionalFontColor: Combo {
            property = QGVAR(ModuleIntroText_AdditionalFontColor);
            displayName = CSTRING(ModuleIntroText_AdditionalFontColor_DisplayName);
            tooltip = CSTRING(ModuleIntroText_AdditionalFontColor_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class White {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_White_Name);
                    value = 0;
                };
                class Black {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Black_Name);
                    value = 1;
                };
                class Blue {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Blue_Name);
                    value = 2;
                };
                class Green {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Green_Name);
                    value = 3;
                };
                class Yellow {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Yellow_Name);
                    value = 4;
                };
                class Orange {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Orange_Name);
                    value = 5;
                };
                class Red {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Red_Name);
                    value = 6;
                };
                class Purple {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Purple_Name);
                    value = 7;
                };
                class Blufor {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Blufor_Name);
                    value = 8;
                };
                class Opfor {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Opfor_Name);
                    value = 9;
                };
                class Independent {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Independent_Name);
                    value = 10;
                };
                class Civilian {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Civilian_Name);
                    value = 11;
                };
                class Unknown {
                    name = CSTRING(ModuleIntroText_AdditionalFontColor_Values_Unknown_Name);
                    value = 12;
                };
            };
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleIntroText_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Global),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 0;
        direction = 0;
    };
};
