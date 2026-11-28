class MEH_ModuleChangeFlag: MEH_ModuleBase {
    class Attributes: AttributesBase {
        class FlagToReplace: Combo {
            class Values {
                class SPE_FFF {
                    name = ECSTRING(Modules,CompatWw2Spe_ModuleChangeFlag_FlagToReplace_Values_SPE_FFF_Name);
                    value = "SPE_FlagCarrier_FFF";
                };
                class SPE_Germany {
                    name = ECSTRING(Modules,CompatWw2Spe_ModuleChangeFlag_FlagToReplace_Values_SPE_Germany_Name);
                    value = "SPE_FlagCarrier_GER";
                };
                class SPE_USA {
                    name = ECSTRING(Modules,CompatWw2Spe_ModuleChangeFlag_FlagToReplace_Values_SPE_USA_Name);
                    value = "SPE_FlagCarrier_USA";
                };
            };
        };
    };
};
