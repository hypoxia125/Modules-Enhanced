class MEH_ModuleClearMapLocationNames: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleClearMapLocationNames_DisplayName);
    icon = "a3\modules_f\data\iconstrategicmapimage_ca.paa";
    category = "MEH_Misc";

    function = QFUNC(ModuleClearMapLocationNames);
    functionPriority = 1;
    isGlobal = 2;
    isTriggerActivated = 0;
    isDisposable = 1;
    is3DEN = 1;

    canSetArea = 1;
    canSetAreaShape = 1;
    class AttributeValues {
        size3[] = {50, 50, -1};
        isRectangle = 0;
    };

    class Attributes: AttributesBase {
        class LocationTypes {
            control = "MEH_ModuleInputArray";
            defaultValue = "['NameCity','NameCityCapital','NameLocal','NameVillage']";
            displayName = CSTRING(ModuleClearMapLocationNames_LocationTypes_DisplayName);
            tooltip = CSTRING(ModuleClearMapLocationNames_LocationTypes_Tooltip);
            expression = "_this setVariable ['%s', _value, true]";
            typeName = "ARRAY";
            property = QGVAR(ModuleClearMapLocationNames_LocationTypes);
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleClearMapLocationNames_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_NotAccepted),
            CSTRING(ModuleDescription_Execution_GlobalJIP),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
