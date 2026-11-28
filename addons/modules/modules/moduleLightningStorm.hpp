class MEH_ModuleLightningStorm: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleLightningStorm_DisplayName);
    icon = "a3\ui_f\data\gui\rsc\rscdisplayarcademap\stormy_ca.paa";
    category = "MEH_Effects";

    function = QFUNC(ModuleLightningStorm);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 0;
    is3DEN = 1;

    canSetArea = 1;
    canSetAreaShape = 1;
    class AttributeValues {
        size3[] = {100, 100, -1};
        isRectangle = 0;
    };

    class Attributes: AttributesBase {
        class TimeBetweenStrikes: Edit {
            property = QGVAR(ModuleLightningStorm_TimeBetweenStrikes);
            displayName = CSTRING(ModuleLightningStorm_TimeBetweenStrikes_DisplayName);
            tooltip = CSTRING(ModuleLightningStorm_TimeBetweenStrikes_Tooltip);
            defaultValue = 5;
            typeName = "NUMBER";
        };

        class StrikeRandomness {
            control = "MEH_ModuleLightning_StrikeTiming";
            property = QGVAR(ModuleLightningStorm_StrikeRandomness);
            displayName = CSTRING(ModuleLightningStorm_StrikeRandomness_DisplayName);
            expression = "_this setVariable ['%s', _value, true]";
            tooltip = CSTRING(ModuleLightningStorm_StrikeRandomness_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class AreaDamage {
            control = "MEH_ModuleLightning_DamageArea";
            property = QGVAR(ModuleLightningStorm_AreaDamage);
            displayName = CSTRING(ModuleLightningStorm_AreaDamage_DisplayName);
            expression = "_this setVariable ['%s', _value, true]";
            tooltip = CSTRING(ModuleLightningStorm_AreaDamage_Tooltip);
            defaultValue = 15;
            typeName = "NUMBER";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleLightningStorm_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_True)
        };
        position = 1;
        direction = 1;
    };
};
