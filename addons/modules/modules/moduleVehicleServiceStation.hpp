class MEH_ModuleVehicleServiceStation: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleVehicleServiceStation_DisplayName);
    icon = "a3\ui_f\data\igui\cfg\simpletasks\types\repair_ca.paa";
    category = "MEH_Logistics";

    function = QFUNC(ModuleVehicleServiceStation);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 0;
    is3DEN = 1;

    canSetArea = 1;
    canSetAreaShape = 1;
    canSetAreaHeight = 1;
    class AttributeValues {
        size3[] = {50, 50, -1};
        isRectangle = 0;
    };

    class Attributes: AttributesBase {
        class Side: Combo {
            property = QGVAR(ModuleVehicleServiceStation_Side);
            displayName = CSTRING(ModuleVehicleServiceStation_Side_DisplayName);
            tooltip = CSTRING(ModuleVehicleServiceStation_Side_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
            class Values {
                class East {
                    name = CSTRING(ModuleVehicleServiceStation_Side_Values_East_Name);
                    value = 0;
                };
                class West {
                    name = CSTRING(ModuleVehicleServiceStation_Side_Values_West_Name);
                    value = 1;
                };
                class Independent {
                    name = CSTRING(ModuleVehicleServiceStation_Side_Values_Independent_Name);
                    value = 2;
                };
                class Civilian {
                    name = CSTRING(ModuleVehicleServiceStation_Side_Values_Civilian_Name);
                    value = 3;
                };
            };
        };

        // Rearm
        class Rearm: Checkbox {
            property = QGVAR(ModuleVehicleServiceStation_Rearm);
            displayName = CSTRING(ModuleVehicleServiceStation_Rearm_DisplayName);
            tooltip = CSTRING(ModuleVehicleServiceStation_Rearm_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };
        // class RearmPerTick {
        //     control = "MEH_ModuleVehicleServiceStation_RearmPerTick";
        //     property = QGVAR(ModuleVehicleServiceStation_RearmPerTick);
        //     displayName = "Rearm Per Tick";
        //     expression = "_this setVariable ['%s', _value, true]";
        //     tooltip = "Percent of vehicle to rearm per tick. This is locked at 100%. Uneditable.";
        //     defaultValue = 1;
        //     typeName = "NUMBER";
        // };

        // Repair
        class Repair: Checkbox {
            property = QGVAR(ModuleVehicleServiceStation_Repair);
            displayName = CSTRING(ModuleVehicleServiceStation_Repair_DisplayName);
            tooltip = CSTRING(ModuleVehicleServiceStation_Repair_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };
        class RepairPerTick {
            control = "MEH_ModuleVehicleServiceStation_RepairPerTick";
            property = QGVAR(ModuleVehicleServiceStation_RepairPerTick);
            displayName = CSTRING(ModuleVehicleServiceStation_RepairPerTick_DisplayName);
            expression = "_this setVariable ['%s', _value, true]";
            tooltip = CSTRING(ModuleVehicleServiceStation_RepairPerTick_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        // Refuel
        class Refuel: Checkbox {
            property = QGVAR(ModuleVehicleServiceStation_Refuel);
            displayName = CSTRING(ModuleVehicleServiceStation_Refuel_DisplayName);
            tooltip = CSTRING(ModuleVehicleServiceStation_Refuel_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };
        class RefuelPerTick {
            control = "MEH_ModuleVehicleServiceStation_RefuelPerTick";
            property = QGVAR(ModuleVehicleServiceStation_RefuelPerTick);
            displayName = CSTRING(ModuleVehicleServiceStation_RefuelPerTick_DisplayName);
            expression = "_this setVariable ['%s', _value, true]";
            tooltip = CSTRING(ModuleVehicleServiceStation_RefuelPerTick_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class Tickrate {
            control = "MEH_ModuleVehicleServiceStation_Tickrate";
            property = QGVAR(ModuleVehicleServiceStation_Tickrate);
            displayName = CSTRING(ModuleVehicleServiceStation_Tickrate_DisplayName);
            tooltip = CSTRING(ModuleVehicleServiceStation_Tickrate_Tooltip);
            expression = "_this setVariable ['%s', _value, true]";
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class ShowMapMarker: Checkbox {
            property = QGVAR(ModuleVehicleServiceStation_ShowMapMarker);
            displayName = CSTRING(ModuleVehicleServiceStation_ShowMapMarker_DisplayName);
            tooltip = CSTRING(ModuleVehicleServiceStation_ShowMapMarker_Tooltip);
            defaultValue = "false";
            typeName = "BOOL";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleVehicleServiceStation_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Server),
            CSTRING(ModuleDescription_Repeatable_True)
        };
        position = 1;
        direction = 1;
    };
};
