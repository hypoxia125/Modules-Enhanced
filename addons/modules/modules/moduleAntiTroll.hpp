class MEH_ModuleAntiTroll: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleAntiTroll_DisplayName);
    icon = "\z\meh\addons\modules\data\TrollFaceIcon_64x64.paa";
    category = "MEH_MultiplayerSystems";

    function = QFUNC(ModuleAntiTroll);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 0;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class AffectedSide: Combo {
            property = QGVAR(ModuleAntiTroll_AffectedSide);
            displayName = CSTRING(ModuleAntiTroll_AffectedSide_DisplayName);
            tooltip = CSTRING(ModuleAntiTroll_AffectedSide_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
            class Values {
                class West {
                    name = CSTRING(ModuleAntiTroll_AffectedSide_Values_West_Name);
                    value = 1;
                };
                class East {
                    name = CSTRING(ModuleAntiTroll_AffectedSide_Values_East_Name);
                    value = 0;
                };
                class Independent {
                    name = CSTRING(ModuleAntiTroll_AffectedSide_Values_Independent_Name);
                    value = 2;
                };
                class Civilian {
                    name = CSTRING(ModuleAntiTroll_AffectedSide_Values_Civilian_Name);
                    value = 3;
                };
                class All {
                    name = CSTRING(ModuleAntiTroll_AffectedSide_Values_All_Name);
                    value = 4;
                };
                class SyncedSides {
                    name = CSTRING(ModuleAntiTroll_AffectedSide_Values_SyncedSides_Name);
                    value = 5;
                };
            };
        };

        class TeamkillThreshold: Edit {
            property = QGVAR(ModuleAntiTroll_TeamkillTreshold);
            displayName = CSTRING(ModuleAntiTroll_TeamkillThreshold_DisplayName);
            tooltip = CSTRING(ModuleAntiTroll_TeamkillThreshold_Tooltip);
            defaultValue = "1";
            typeName = "NUMBER";
            validate = "NUMBER";
        };

        class TeamkillPunishType: Combo {
            property = QGVAR(ModuleAntiTroll_TeamkillPunishType);
            displayName = CSTRING(ModuleAntiTroll_TeamkillPunishType_DisplayName);
            tooltip = CSTRING(ModuleAntiTroll_TeamkillPunishType_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class None {
                    name = CSTRING(ModuleAntiTroll_TeamkillPunishType_Values_None_Name);
                    value = -1;
                };
                class Kill {
                    name = CSTRING(ModuleAntiTroll_TeamkillPunishType_Values_Kill_Name);
                    value = 0;
                };
                // class Prison {
                //     name = "Prison";
                //     value = 1;
                // };
                class Lightning {
                    name = CSTRING(ModuleAntiTroll_TeamkillPunishType_Values_Lightning_Name);
                    value = 2;
                };
                class Throw {
                    name = CSTRING(ModuleAntiTroll_TeamkillPunishType_Values_Throw_Name);
                    value = 3;
                };
                class Launch {
                    name = CSTRING(ModuleAntiTroll_TeamkillPunishType_Values_Launch_Name);
                    value = 4;
                };
            };
        };

        class TeamDamageThreshold: Edit {
            property = QGVAR(ModuleAntiTroll_TeamDamageThreshold);
            displayName = CSTRING(ModuleAntiTroll_TeamDamageThreshold_DisplayName);
            tooltip = CSTRING(ModuleAntiTroll_TeamDamageThreshold_Tooltip);
            defaultValue = "10";
            typeName = "NUMBER";
            validate = "NUMBER";
        };

        class TeamDamagePunishType: Combo {
            property = QGVAR(ModuleAntiTroll_TeamDamagePunishType);
            displayName = CSTRING(ModuleAntiTroll_TeamDamagePunishType_DisplayName);
            tooltip = CSTRING(ModuleAntiTroll_TeamDamagePunishType_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class None {
                    name = CSTRING(ModuleAntiTroll_TeamDamagePunishType_Values_None_Name);
                    value = -1;
                };
                class Kill {
                    name = CSTRING(ModuleAntiTroll_TeamDamagePunishType_Values_Kill_Name);
                    value = 0;
                };
                // class Prison {
                //     name = "Prison";
                //     value = 1;
                // };
                class Lightning {
                    name = CSTRING(ModuleAntiTroll_TeamDamagePunishType_Values_Lightning_Name);
                    value = 2;
                };
                class Throw {
                    name = CSTRING(ModuleAntiTroll_TeamDamagePunishType_Values_Throw_Name);
                    value = 3;
                };
                class Launch {
                    name = CSTRING(ModuleAntiTroll_TeamDamagePunishType_Values_Launch_Name);
                    value = 4;
                };
            };
        };

        // class FlashbangPunishmentType: Combo {
        //     property = QGVAR(ModuleAntiTroll_FlashbangPunishmentType);
        //     displayName = "ACE: Flashbang Punishment Type";
        //     tooltip = "Type of punishment for flashbang.";
        //     defaultValue = 0;
        //     typeName = "NUMBER";
        //     class Values {
        //         class None {
        //             name = "None";
        //             value = -1;
        //         };
        //         class Kill {
        //             name = "Suicide";
        //             value = 0;
        //         };
        //         class Prison {
        //             name = "Prison";
        //             value = 1;
        //         };
        //         class Lightning {
        //             name = "Lightning Bolt";
        //             value = 2;
        //         };
        //         class Throw {
        //             name = "Throw";
        //             value = 3;
        //         };
        //         class Launch {
        //             name = "Launch";
        //             value = 4;
        //         };
        //     };
        // };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleAntiTroll_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_NotAccepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 0;
        direction = 0;
    };
};
