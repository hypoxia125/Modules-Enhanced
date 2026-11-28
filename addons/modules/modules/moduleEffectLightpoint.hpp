class MEH_ModuleEffectLightpoint: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleEffectLightpoint_DisplayName);
    icon = "a3\modules_f_curator\data\portraitflare_ca.paa";
    category = "MEH_Effects";

    function = QFUNC(ModuleEffectLightpoint);
    functionPriority = 1;
    isGlobal = 2;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class UseLightpoint: Checkbox {
            property = QGVAR(ModuleEffectLightpoint_UseLightpoint);
            displayName = CSTRING(ModuleEffectLightpoint_UseLightpoint_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_UseLightpoint_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class LightpointColorRed {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightpointColorRed);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightpointColorRed_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightpointColorRed_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightpointColorGreen {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightpointColorGreen);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightpointColorGreen_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightpointColorGreen_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightpointColorBlue {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightpointColorBlue);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightpointColorBlue_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightpointColorBlue_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightpointAmbientColorRed {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightpointAmbientColorRed);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightpointAmbientColorRed_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightpointAmbientColorRed_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightpointAmbientColorGreen {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightpointAmbientColorGreen);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightpointAmbientColorGreen_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightpointAmbientColorGreen_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightpointAmbientColorBlue {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightpointAmbientColorBlue);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightpointAmbientColorBlue_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightpointAmbientColorBlue_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightpointIntensity: Edit {
            property = QGVAR(ModuleEffectLightpoint_LightpointIntensity);
            displayName = CSTRING(ModuleEffectLightpoint_LightpointIntensity_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightpointIntensity_Tooltip);
            defaultValue = 500;
            typeName = "NUMBER";
            validate = "NUMBER";
        };

        class ShowDaytime: Checkbox {
            property = QGVAR(ModuleEffectLightpoint_ShowDaytime);
            displayName = CSTRING(ModuleEffectLightpoint_ShowDaytime_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_ShowDaytime_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class UseFlare: Checkbox {
            property = QGVAR(ModuleEffectLightpoint_UseFlare);
            displayName = CSTRING(ModuleEffectLightpoint_UseFlare_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_UseFlare_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class FlareSize: Edit {
            property = QGVAR(ModuleEffectLightpoint_FlareSize);
            displayName = CSTRING(ModuleEffectLightpoint_FlareSize_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_FlareSize_Tooltip);
            defaultValue = 0.5;
            typeName = "NUMBER";
            validate = "NUMBER";
        };

        class FlareMaxDistance: Edit {
            property = QGVAR(ModuleEffectLightpoint_FlareMaxDistance);
            displayName = CSTRING(ModuleEffectLightpoint_FlareMaxDistance_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_FlareMaxDistance_Tooltip);
            defaultValue = 250;
            typeName = "NUMBER";
            validate = "NUMBER";
        };

        class UseLightcone: Checkbox {
            property = QGVAR(ModuleEffectLightpoint_UseLightcone);
            displayName = CSTRING(ModuleEffectLightpoint_UseLightcone_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_UseLightcone_Tooltip);
            defaultValue = "false";
            typeName = "BOOL";
        };

        class LightconeColorRed {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightconeColorRed);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightconeColorRed_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightconeColorRed_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightconeColorGreen {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightconeColorGreen);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightconeColorGreen_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightconeColorGreen_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightconeColorBlue {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightconeColorBlue);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightconeColorBlue_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightconeColorBlue_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightconeAmbientColorRed {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightconeAmbientColorRed);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightconeAmbientColorRed_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightconeAmbientColorRed_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightconeAmbientColorGreen {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightconeAmbientColorGreen);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightconeAmbientColorGreen_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightconeAmbientColorGreen_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightconeAmbientColorBlue {
            control = "MEH_ModuleEffectFire_Colors";
            property = QGVAR(ModuleEffectLightpoint_LightconeAmbientColorBlue);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightconeAmbientColorBlue_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightconeAmbientColorBlue_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class LightconeIntensity: Edit {
            property = QGVAR(ModuleEffectLightpoint_LightconeIntensity);
            displayName = CSTRING(ModuleEffectLightpoint_LightconeIntensity_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightconeIntensity_Tooltip);
            defaultValue = 1000;
            typeName = "NUMBER";
            validate = "NUMBER";
        };

        class LightconeOuter {
            control = "MEH_ModuleEffectLightpoint_LightconeParams";
            property = QGVAR(ModuleEffectLightpoint_LightconeOuter);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightconeOuter_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightconeOuter_Tooltip);
            defaultValue = 120;
            typeName = "NUMBER";
        };

        class LightconeInner {
            control = "MEH_ModuleEffectLightpoint_LightconeParams";
            property = QGVAR(ModuleEffectLightpoint_LightconeInner);
            expression = "_this setVariable ['%s', _value, true]";
            displayName = CSTRING(ModuleEffectLightpoint_LightconeInner_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightconeInner_Tooltip);
            defaultValue = 30;
            typeName = "NUMBER";
        };

        class LightconeFade: Edit {
            property = QGVAR(ModuleEffectLightpoint_LightconeFade);
            displayName = CSTRING(ModuleEffectLightpoint_LightconeFade_DisplayName);
            tooltip = CSTRING(ModuleEffectLightpoint_LightconeFade_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class ModuleDescription: ModuleDescription {};
    };
    
    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleEffectLightpoint_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_GlobalJIP),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
