class MEH_ModuleParadropToopTransport: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleParadropTroopTransport_DisplayName);
    icon = "a3\air_f_beta\parachute_01\data\ui\map_parachute_01_ca.paa";
    category = "MEH_Logistics";

    function = QFUNC(ModuleParadropTroopTransport);
    functionPriority = 1;
    isGlobal = 2;
    isTriggerActivated = 0;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class ChuteOpenHeight: Edit {
            property = QGVAR(ModuleParadropTroopTransport_ChuteOpenHeight);
            displayName = CSTRING(ModuleParadropTroopTransport_ChuteOpenHeight_DisplayName);
            tooltip = CSTRING(ModuleParadropTroopTransport_ChuteOpenHeight_Tooltip);
            defaultValue = 100;
            typeName = "NUMBER";
        };

        class ChuteType: Combo {
            property = QGVAR(ModuleParadropTroopTransport_ChuteType);
            displayName = CSTRING(ModuleParadropTroopTransport_ChuteType_DisplayName);
            tooltip = CSTRING(ModuleParadropTroopTransport_ChuteType_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class Steerable {
                    name = CSTRING(ModuleParadropTroopTransport_ChuteType_Values_Steerable_Name);
                    value = 0;
                };
                class NonSteerable {
                    name = CSTRING(ModuleParadropTroopTransport_ChuteType_Values_NonSteerable_Name);
                    value = 1;
                };
            };
        };

        class TrailingSmoke: Combo {
            property = QGVAR(ModuleParadropTroopTransport_TrailingSmoke);
            displayName = CSTRING(ModuleParadropTroopTransport_TrailingSmoke_DisplayName);
            tooltip = CSTRING(ModuleParadropTroopTransport_TrailingSmoke_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
            class Values {
                class None {
                    name = CSTRING(ModuleParadropTroopTransport_TrailingSmoke_Values_None_Name);
                    value = 0;
                };
                class SquadLeader {
                    name = CSTRING(ModuleParadropTroopTransport_TrailingSmoke_Values_SquadLeader_Name);
                    value = 1;
                };
                class AllUnits {
                    name = CSTRING(ModuleParadropTroopTransport_TrailingSmoke_Values_AllUnits_Name);
                    value = 2;
                };
            };
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleParadropTroopTransport_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_NotAccepted),
            CSTRING(ModuleDescription_Execution_GlobalJIP),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 0;
        direction = 0;
    };
};
