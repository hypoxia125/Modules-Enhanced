class MEH_ModuleInventorySync : MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleInventorySync_DisplayName);
    icon = "a3\ui_f\data\map\vehicleicons\iconcrateammo_ca.paa";
    category = "MEH_Logistics";
    
    function = QFUNC(ModuleInventorySync);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 0;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes : AttributesBase {
        class Identifier : Edit {
            property = QGVAR(ModuleInventorySync_Identifier);
            displayName = CSTRING(ModuleInventorySync_Identifier_DisplayName);
            tooltip = CSTRING(ModuleInventorySync_Identifier_Tooltip);
            defaultValue = """myIdentifier""";
            typeName = "STRING";
        };

        class ClearIdentifier : Checkbox {
            property = QGVAR(ModuleInventorySync_ClearIdentifier);
            displayName = CSTRING(ModuleInventorySync_ClearIdentifier_DisplayName);
            tooltip = CSTRING(ModuleInventorySync_ClearIdentifier_Tooltip);
            defaultValue = "false";
            typeName = "BOOL";
        };

        class AddEditorInventory : Checkbox {
            property = QGVAR(ModuleInventorySync_AddEditorInventory);
            displayName = CSTRING(ModuleInventorySync_AddEditorInventory_DisplayName);
            tooltip = CSTRING(ModuleInventorySync_AddEditorInventory_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleInventorySync_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_NotAccepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 0;
        direction = 0;
    };
};
