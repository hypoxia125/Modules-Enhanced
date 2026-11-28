class MEH_ModuleCreateMapLocation: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleCreateMapLocation_DisplayName);
    icon = "a3\modules_f\data\iconstrategicmapimage_ca.paa";
    category = "MEH_Misc";

    function = QFUNC(ModuleCreateMapLocation);
    functionPriority = 1;
    isGlobal = 2;
    isTriggerActivated = 0;
    isDisposable = 1;
    is3DEN = 1;

    canSetArea = 1;
    canSetAreaShape = 1;
    canSetAreaHeight = 1;
    class AttributeValues {
        size3[] = {100, 100, -1};
        isRectangle = 0;
    };

    class Attributes: AttributesBase {
        class Name: Edit {
            property = QGVAR(ModuleCreateMapLocation_Name);
            displayName = CSTRING(ModuleCreateMapLocation_Name_DisplayName);
            tooltip = CSTRING(ModuleCreateMapLocation_Name_Tooltip);
            defaultValue = "'My Location'";
            typeName = "STRING";
        };

        class Type: Combo {
            property = QGVAR(ModuleCreateMapLocation_Type);
            displayName = CSTRING(ModuleCreateMapLocation_Type_DisplayName);
            tooltip = CSTRING(ModuleCreateMapLocation_Type_Tooltip);
            defaultValue = 11;
            typeName = "NUMBER";
            class Values {
                class Area {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_Area_Name);
                    value = 0;
                };
                class BorderCrossing {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_BorderCrossing_Name);
                    value = 1;
                };
                class CivilDefense {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_CivilDefense_Name);
                    value = 2;
                };
                class CulturalProperty {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_CulturalProperty_Name);
                    value = 3;
                };
                class DangerousForces {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_DangerousForces_Name);
                    value = 4;
                };
                class Flag {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_Flag_Name);
                    value = 5;
                };
                class FlatArea {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_FlatArea_Name);
                    value = 6;
                };
                class FlatAreaCity {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_FlatAreaCity_Name);
                    value = 7;
                };
                class FlatAreaCitySmall {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_FlatAreaCitySmall_Name);
                    value = 8;
                };
                class Hill {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_Hill_Name);
                    value = 9;
                };
                class Invisible {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_Invisible_Name);
                    value = 10;
                };
                class Name {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_Name_Name);
                    value = 11;
                };
                class NameCity {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_NameCity_Name);
                    value = 12;
                };
                class NameCityCapital {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_NameCityCapital_Name);
                    value = 13;
                };
                class NameLocal {
                    Name = "Name Local";
                    value = 14;
                };
                class NameMarine {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_NameMarine_Name);
                    value = 15;
                };
                class NameVillage {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_NameVillage_Name);
                    value = 16;
                };
                class RockArea {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_RockArea_Name);
                    value = 17;
                };
                class SafetyZone {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_SafetyZone_Name);
                    value = 18;
                };
                class Strategic {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_Strategic_Name);
                    value = 19;
                };
                class StrongpointArea {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_StrongpointArea_Name);
                    value = 20;
                };
                class VegetationBroadleaf {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_VegetationBroadleaf_Name);
                    value = 21;
                };
                class VegetationFir {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_VegetationFir_Name);
                    value = 22;
                };
                class VegetationPalm {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_VegetationPalm_Name);
                    value = 23;
                };
                class VegetationVineyard {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_VegetationVineyard_Name);
                    value = 24;
                };
                class ViewPoint {
                    name = CSTRING(ModuleCreateMapLocation_Type_Values_ViewPoint_Name);
                    value = 25;
                };
            };
        };

        class Importance: Edit {
            property = QGVAR(ModuleCreateMapLocation_Importance);
            displayName = CSTRING(ModuleCreateMapLocation_Importance_DisplayName);
            tooltip = CSTRING(ModuleCreateMapLocation_Importance_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleCreateMapLocation_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_NotAccepted),
            CSTRING(ModuleDescription_Execution_GlobalJIP),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
