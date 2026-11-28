#define LETTER_CLASS(letter) \
    class Option_##letter { \
        name = #letter##; \
        value = #letter##; \
    };

#define ALL_LETTERS \
    LETTER_CLASS(A) \
    LETTER_CLASS(B) \
    LETTER_CLASS(C) \
    LETTER_CLASS(D) \
    LETTER_CLASS(E) \
    LETTER_CLASS(F) \
    LETTER_CLASS(G) \
    LETTER_CLASS(H) \
    LETTER_CLASS(I) \
    LETTER_CLASS(J) \
    LETTER_CLASS(K) \
    LETTER_CLASS(L) \
    LETTER_CLASS(M) \
    LETTER_CLASS(N) \
    LETTER_CLASS(O) \
    LETTER_CLASS(P) \
    LETTER_CLASS(Q) \
    LETTER_CLASS(R) \
    LETTER_CLASS(S) \
    LETTER_CLASS(T) \
    LETTER_CLASS(U) \
    LETTER_CLASS(V) \
    LETTER_CLASS(W) \
    LETTER_CLASS(X) \
    LETTER_CLASS(Y) \
    LETTER_CLASS(Z)

class MEH_ModuleCreateCapturePoint: MEH_ModuleBase {
    scope = 2;
    displayName = CSTRING(ModuleCreateCapturePoint_DisplayName);
    icon = "a3\modules_f\data\portraitsector_ca.paa";
    category = "MEH_GamemodeHelpers";

    function = QFUNC(ModuleCreateCapturePoint);
    functionPriority = 2;
    isGlobal = 2;
    isTriggerActivated = 1;
    isDisposable = 0;
    is3DEN = 1;

    canSetArea = 1;
    canSetAreaShape = 1;
    class AttributeValues {
        size3[] = {100, 100, 100};
        isRectangle = 0;
    };

    class Attributes: AttributesBase {
        class ActiveOnStart: Checkbox {
            property = QGVAR(ModuleCreateCapturePoint_ActiveOnStart);
            displayName = CSTRING(ModuleCreateCapturePoint_ActiveOnStart_DisplayName);
            tooltip = CSTRING(ModuleCreateCapturePoint_ActiveOnStart_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class CaptureTime: Edit {
            property = QGVAR(ModuleCreateCapturePoint_CaptureTime);
            displayName = CSTRING(ModuleCreateCapturePoint_CaptureTime_DisplayName);
            tooltip = CSTRING(ModuleCreateCapturePoint_CaptureTime_Tooltip);
            defaultValue = 60;
            typeName = "NUMBER";
            validate = "NUMBER";
        };

        class CaptureRateMultiplier {
            control = "MEH_ModuleCreateCapturePoint_CaptureRateMultiplier";
            property = QGVAR(ModuleCreateCapturePoint_CaptureRateMultiplier);
            displayName = CSTRING(ModuleCreateCapturePoint_CaptureRateMultiplier_DisplayName);
            tooltip = CSTRING(ModuleCreateCapturePoint_CaptureRateMultiplier_Tooltip);
            expression = "_this setVariable ['%s', _value, true]";
            defaultValue = 0.10;
            typeName = "NUMBER";
        };

        class CapturePointLetter: Combo {
            property = QGVAR(ModuleCreateCapturePoint_CapturePointLetter);
            displayName = CSTRING(ModuleCreateCapturePoint_CapturePointLetter_DisplayName);
            tooltip = CSTRING(ModuleCreateCapturePoint_CapturePointLetter_Tooltip);
            defaultValue = "'A'";
            typeName = "STRING";
            class Values {
                ALL_LETTERS
            };
        };

        class OwnerOnStart: Combo {
            property = QGVAR(ModuleCreateCapturePoint_OwnerOnStart);
            displayName = CSTRING(ModuleCreateCapturePoint_OwnerOnStart_DisplayName);
            tooltip = CSTRING(ModuleCreateCapturePoint_OwnerOnStart_Tooltip);
            defaultValue = 4;
            typeName = "NUMBER";
            class Values {
                class None {
                    name = CSTRING(ModuleCreateCapturePoint_OwnerOnStart_Values_None_Name);
                    value = 4;
                };
                class East {
                    name = CSTRING(ModuleCreateCapturePoint_OwnerOnStart_Values_East_Name);
                    value = 0;
                };
                class West {
                    name = CSTRING(ModuleCreateCapturePoint_OwnerOnStart_Values_West_Name);
                    value = 1;
                };
                class Indepenedent {
                    name = CSTRING(ModuleCreateCapturePoint_OwnerOnStart_Values_Indepenedent_Name);
                    value = 2;
                };
                class Civilian {
                    name = CSTRING(ModuleCreateCapturePoint_OwnerOnStart_Values_Civilian_Name);
                    value = 3;
                };
            };
        };

        class CanEastCapture: Checkbox {
            property = QGVAR(ModuleCreateCapturePoint_CanEastCapture);
            displayName = CSTRING(ModuleCreateCapturePoint_CanEastCapture_DisplayName);
            tooltip = CSTRING(ModuleCreateCapturePoint_CanEastCapture_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class CanWestCapture: Checkbox {
            property = QGVAR(ModuleCreateCapturePoint_CanWestCapture);
            displayName = CSTRING(ModuleCreateCapturePoint_CanWestCapture_DisplayName);
            tooltip = CSTRING(ModuleCreateCapturePoint_CanWestCapture_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class CanIndependentCapture: Checkbox {
            property = QGVAR(ModuleCreateCapturePoint_CanIndependentCapture);
            displayName = CSTRING(ModuleCreateCapturePoint_CanIndependentCapture_DisplayName);
            tooltip = CSTRING(ModuleCreateCapturePoint_CanIndependentCapture_Tooltip);
            defaultValue = "true";
            typeName = "BOOL";
        };

        class CanCivilianCapture: Checkbox {
            property = QGVAR(ModuleCreateCapturePoint_CanCivilianCapture);
            displayName = CSTRING(ModuleCreateCapturePoint_CanCivilianCapture_DisplayName);
            tooltip = CSTRING(ModuleCreateCapturePoint_CanCivilianCapture_Tooltip);
            defaultValue = "false";
            typeName = "BOOL";
        };

        class ModuleDescription: ModuleDescription {};
    };

    class ModuleDescription: ModuleDescription {
        description[] = {
            CSTRING(ModuleCreateCapturePoint_ModuleDescription_Description),
            "",
            CSTRING(ModuleDescription_Trigger_Accepted),
            CSTRING(ModuleDescription_Execution_GlobalJIP),
            CSTRING(ModuleDescription_Repeatable_False)
        };
        position = 1;
        direction = 1;
    };
};
