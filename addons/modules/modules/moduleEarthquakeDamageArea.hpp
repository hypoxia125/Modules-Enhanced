class MEH_ModuleEarthquakeDamageArea: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleEarthquakeDamageArea_DisplayName);
    icon = "a3\data_f_argo\logos\arma3_argo_logo_small_ca.paa";
    category = "MEH_Earthquakes";

    function = QFUNC(ModuleEarthquakeDamageArea);
    functionPriority = 1;
    isGlobal = 0;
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
        class TypeMissionBuilding: Checkbox {
            property = QGVAR(ModuleEarthquakeDamageArea_TypeMissionBuilding);
            displayName = CSTRING(ModuleEarthquakeDamageArea_TypeMissionBuilding_DisplayName);
            tooltip = CSTRING(ModuleEarthquakeDamageArea_TypeMissionBuilding_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class TypeBuilding: Checkbox {
            property = QGVAR(ModuleEarthquakeDamageArea_TypeBuilding);
            displayName = CSTRING(ModuleEarthquakeDamageArea_TypeBuilding_DisplayName);
            tooltip = CSTRING(ModuleEarthquakeDamageArea_TypeBuilding_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class TypeWall: Checkbox {
            property = QGVAR(ModuleEarthquakeDamageArea_TypeWall);
            displayName = CSTRING(ModuleEarthquakeDamageArea_TypeWall_DisplayName);
            tooltip = CSTRING(ModuleEarthquakeDamageArea_TypeWall_Tooltip);
            defaultValue = "false";
            typeName = "BOOL";
        };

        class TypeTree: Checkbox {
            property = QGVAR(ModuleEarthquakeDamageArea_TypeTree);
            displayName = CSTRING(ModuleEarthquakeDamageArea_TypeTree_DisplayName);
            tooltip = CSTRING(ModuleEarthquakeDamageArea_TypeTree_Tooltip);
            defaultValue = "false";
            typeName = "BOOL";
        };

        class TypePowerlines: Checkbox {
            property = QGVAR(ModuleEarthquakeDamageArea_TypePowerlines);
            displayName = CSTRING(ModuleEarthquakeDamageArea_TypePowerlines_DisplayName);
            tooltip = CSTRING(ModuleEarthquakeDamageArea_TypePowerlines_Tooltip);
            defaultValue = "false";
            typeName = "BOOL";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleEarthquakeDamageArea_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_NotAccepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
