class MEH_ModuleVehicleRepair: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleVehicleRepair_DisplayName);
    icon = "a3\ui_f\data\igui\cfg\simpletasks\types\repair_ca.paa";
    category = "MEH_Logistics";

    function = QFUNC(ModuleVehicleRepair);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class TimeDelay {
            control = "MEH_ModuleRepairVehicle_Delay";
            expression = "_this setVariable ['%s', _value, true]";
            property = QGVAR(ModuleVehicleRepair_TimeDelay);
            displayName = CSTRING(ModuleVehicleRepair_TimeDelay_DisplayName);
            tooltip = CSTRING(ModuleVehicleRepair_TimeDelay_Tooltip);
            defaultValue = 15*60;
            typeName = "NUMBER";
        };

        class RepairCount: Edit {
            property = QGVAR(ModuleVehiclRepair_RepairCount);
            displayName = CSTRING(ModuleVehicleRepair_RepairCount_DisplayName);
            tooltip = CSTRING(ModuleVehicleRepair_RepairCount_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class Percent {
            control = "MEH_ModuleVehicleRepair_Percent";
            expression = "_this setVariable ['%s', _value, true]";
            property = QGVAR(ModuleVehicleRepair_Percent);
            displayName = CSTRING(ModuleVehicleRepair_Percent_DisplayName);
            tooltip = CSTRING(ModuleVehicleRepair_Percent_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class RunImmediately: Checkbox {
            property = QGVAR(ModuleVehicleRepair_RunImmediately);
            displayName = CSTRING(ModuleVehicleRepair_RunImmediately_DisplayName);
            tooltip = CSTRING(ModuleVehicleRepair_RunImmediately_Tooltip);
            defaultValue = "false";
            typeName = "BOOL";

            class ModuleDescription: ModuleDescription {};
        };
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleVehicleRepair_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 0;
        direction = 0;
        sync[] = {
            "AnyVehicle",
            "AnyVehicle"
        };
    };
};
