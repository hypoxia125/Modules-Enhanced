class MEH_ModuleVehicleFuelCoef: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleVehicleFuelCoef_DisplayName);
    icon = "a3\ui_f\data\igui\cfg\actions\refuel_ca.paa";
    category = "MEH_Logistics";

    function = QFUNC(ModuleVehicleFuelCoef);
    functionPriority = 1;
    isGlobal = 0;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class Coef {
            control = "MEH_ModuleVehicleFuelCoef_Coef";
            expression = "_this setVariable ['%s', _value, true]";
            property = QGVAR(ModuleVehicleFuelCoef_Coef);
            displayName = CSTRING(ModuleVehicleFuelCoef_Coef_DisplayName);
            tooltip = CSTRING(ModuleVehicleFuelCoef_Coef_Tooltip);
            defaultValue = 0;
            typeName = "NUMBER";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleVehicleFuelCoef_ModuleDescription_Description),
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
