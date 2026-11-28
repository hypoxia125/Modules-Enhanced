class MEH_ModuleCapturePointSystem: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleCapturePointSystem_DisplayName);
    icon = "a3\modules_f_curator\data\portraitobjectivesector_ca.paa";
    category = "MEH_GamemodeHelpers";

    function = QFUNC(ModuleCapturePointSystem);
    functionPriority = 1;
    isGlobal = 2;
    isTriggerActivated = 0;
    isDisposable = 0;
    is3DEN = 1;

    class Attributes: AttributesBase {
        class Debug: Checkbox {
            property = QGVAR(ModuleCapturePointSystem_Debug);
            displayName = CSTRING(ModuleCapturePointSystem_Debug_DisplayName);
            tooltip = CSTRING(ModuleCapturePointSystem_Debug_Tooltip);
            defaultValue = "false";
            typeName = "BOOL";
        };

        class UpdateRate: Edit {
            property = QGVAR(ModuleCapturePointSystem_UpdateRate);
            displayName = CSTRING(ModuleCapturePointSystem_UpdateRate_DisplayName);
            tooltip = CSTRING(ModuleCapturePointSystem_UpdateRate_Tooltip);
            defaultValue = 1000;
            typeName = "NUMBER";
            validate = "NUMBER";
        };

        class ShowUI: Checkbox {
            property = QGVAR(ModuleCapturePointSystem_ShowUI);
            displayName = CSTRING(ModuleCapturePointSystem_ShowUI_DisplayName);
            tooltip = CSTRING(ModuleCapturePointSystem_ShowUI_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class ScriptedEventHandlerSample {
            control = "EditCodeMulti5";
            property = QGVAR(ModuleCapturePointSystem_ScriptedEventHandlerSample);
            displayName = CSTRING(ModuleCapturePointSystem_ScriptedEventHandlerSample_DisplayName);
            tooltip = CSTRING(ModuleCapturePointSystem_ScriptedEventHandlerSample_Tooltip);
            defaultValue = """[missionNameSpace, 'MEH_Modules_CapturePoint_OwnerChanged', {
    params ['_module', '_oldOwner', '_newOwner', '_pointLetter'];

    comment """"This example, lets kill all enemy units in the capture point that don't belong to the capturing side"""";
    comment """"Say the variable of the CreateCapturePoint module is 'CapturePoint_A'"""";

    if (_module == CapturePoint_A) then { 
        private _captureArea = _module getVariable 'ObjectArea'; 
        _captureArea = [getPosASL _module] + _captureArea; 

        { 
            private _unit = _x; 
            if (side group _unit != _newOwner) then { _unit setDamage 1 }; 
        } forEach (allUnits inAreaArray _captureArea); 
    }; 
}] call BIS_fnc_addScriptedEventHandler;""";
        };

        class CBAEventHandlerSample {
            control = "EditCodeMulti5";
            property = QGVAR(ModuleCapturePointSystem_CBAEventHandlerSample);
            displayName = CSTRING(ModuleCapturePointSystem_CBAEventHandlerSample_DisplayName);
            tooltip = CSTRING(ModuleCapturePointSystem_CBAEventHandlerSample_Tooltip);
            defaultValue = """['MEH_Modules_CapturePoint_OwnerChanged', { 
    params ['_module', '_oldOwner', '_newOwner', '_pointLetter']; 

    comment """"This example, lets kill all enemy units in the capture point that don't belong to the capturing side"""";
    comment """"Say the variable of the CreateCapturePoint module is 'CapturePoint_A'"""";

    if (_module == CapturePoint_A) then { 
        private _captureArea = _module getVariable 'ObjectArea'; 
        _captureArea = [getPosASL _module] + _captureArea; 

        { 
            private _unit = _x; 
            if (side group _unit != _newOwner) then { _unit setDamage 1 }; 
        } forEach (allUnits inAreaArray _captureArea); 
    }; 
}] call CBA_fnc_addEventHandler;""";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleCapturePointSystem_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_NotAccepted),
            CSTRING(ModuleDescription_Execution_GlobalJIP),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
