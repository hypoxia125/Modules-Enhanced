class MEH_ModuleMapAnimationAdd: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleMapAnimationAdd_DisplayName);
    // icon = "";
    category = "MEH_Cinematics";

    // function = QFUNC(ModuleMapAnimationAdd);
    functionPriority = 1;
    isGlobal = 1;
    isTriggerActivated = 1;
    isDisposable = 1;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class Time: Edit {
            property = QGVAR(ModuleMapAnimationAdd_Time);
            displayName = CSTRING(ModuleMapAnimationAdd_Time_DisplayName);
            tooltip = CSTRING(ModuleMapAnimationAdd_Time_Tooltip);
            defaultValue = 3;
            typeName = "NUMBER";
        };

        class Zoom {
            control = "MEH_ModuleMapAnimationAdd_Zoom";
            property = QGVAR(ModuleMapAnimationAdd_Zoom);
            displayName = CSTRING(ModuleMapAnimationAdd_Zoom_DisplayName);
            expression = "_this setVariable ['%s', _value, true]";
            tooltip = CSTRING(ModuleMapAnimationAdd_Zoom_Tooltip);
            defaultValue = 0.25;
            typeName = "NUMBER";
        };

        class TimeUntilStart: Edit {
            property = QGVAR(ModuleMapAnimationAdd_TimeUntilStart);
            displayName = CSTRING(ModuleMapAnimationAdd_TimeUntilStart_DisplayName);
            tooltip = CSTRING(ModuleMapAnimationAdd_TimeUntilStart_Tooltip);
            defaultValue = 5;
            typeName = "NUMBER";
        };

        class Expression: Edit {
            control = "EditCodeMulti5";
            property = QGVAR(ModuleMapAnimationAdd_Expression);
            displayName = CSTRING(ModuleMapAnimationAdd_Expression_DisplayName);
            tooltip = CSTRING(ModuleMapAnimationAdd_Expression_Tooltip);
            defaultValue = """true""";
            typeName = "STRING";
            validate = "EXPRESSION";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleMapAnimationAdd_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_Global),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 0;
    };
};
