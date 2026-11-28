class MEH_ModuleVehicleRearm: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleVehicleRearm_DisplayName);
    icon = "a3\ui_f\data\igui\cfg\simpletasks\types\rearm_ca.paa";
    category = "MEH_Logistics";

    function = QFUNC(ModuleVehicleRearm);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class TimeDelay {
            control = "MEH_ModuleRearmVehicle_Delay";
            expression = "_this setVariable ['%s', _value, true]";
            property = QGVAR(ModuleVehicleRearm_TimeDelay);
            displayName = CSTRING(ModuleVehicleRearm_TimeDelay_DisplayName);
            tooltip = CSTRING(ModuleVehicleRearm_TimeDelay_Tooltip);
            defaultValue = 5*60;
            typeName = "NUMBER";
            validate = "NUMBER";
        };

        class RearmCount: Edit {
            property = QGVAR(ModuleVehicleRearm_RearmCount);
            displayName = CSTRING(ModuleVehicleRearm_RearmCount_DisplayName);
            tooltip = CSTRING(ModuleVehicleRearm_RearmCount_Tooltip);
            defaultValue = 1;
            typeName = "NUMBER";
        };

        class RunImmediately: Checkbox {
            property = QGVAR(ModuleVehicleRearm_RunImmediately);
            displayName = CSTRING(ModuleVehicleRearm_RunImmediately_DisplayName);
            tooltip = CSTRING(ModuleVehicleRearm_RunImmediately_Tooltip);
            defaultValue = "false";
            typeName = "BOOL";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleVehicleRearm_ModuleDescription_Description),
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
