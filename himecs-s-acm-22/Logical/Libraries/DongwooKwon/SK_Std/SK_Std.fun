(********************************************************************
 * COPYRIGHT -- B&R Korea
 ********************************************************************
 * Library: SK_Std
 * File: SK_Std.fun
 * Author: kim4s
 * Created: August 05, 2010
 ********************************************************************
 * Functions and function blocks of library SK_Std
 ********************************************************************)

FUNCTION_BLOCK SKToggle (*Toggle function block*)
	VAR_INPUT
		bEnable : BOOL; (*Enable input*)
		tPresetTime : TIME; (*Preset time input*)
	END_VAR
	VAR_OUTPUT
		bOutput : BOOL; (*Output*)
		tDurationTime : TIME; (*Duration time*)
		nErrorId : UINT; (*Error ID*)
	END_VAR
	VAR
		Timer_0 : TON;
		Timer_1 : TON;
		bTrgInput_1 : BOOL;
		bEnableOld : BOOL;
	END_VAR
END_FUNCTION_BLOCK

FUNCTION_BLOCK SKRunTime (*Run time measurement function block*)
	VAR_INPUT
		bEnable : BOOL;
		bStart : BOOL;
		tPT : TIME;
	END_VAR
	VAR_OUTPUT
		rRunTime : REAL;
	END_VAR
	VAR
		bUpdateFlag : BOOL;
		RunTimer : TON;
	END_VAR
END_FUNCTION_BLOCK

FUNCTION_BLOCK SKVCDetect_BOOL (*Value changed detection - BOOL*)
	VAR_INPUT
		bEnable : BOOL;
		bValue : BOOL;
	END_VAR
	VAR_OUTPUT
		bChanged : BOOL;
	END_VAR
	VAR
		bValue_old : BOOL;
		stVCState : ValueChangeDetectState_en;
	END_VAR
END_FUNCTION_BLOCK

FUNCTION_BLOCK SKVCDetect_USINT (*Value changed detection - USINT*)
	VAR_INPUT
		bEnable : BOOL;
		nValue : USINT;
	END_VAR
	VAR_OUTPUT
		bChanged : BOOL;
	END_VAR
	VAR
		nValue_old : USINT;
		stVCState : ValueChangeDetectState_en;
	END_VAR
END_FUNCTION_BLOCK

FUNCTION_BLOCK SKVCDetect_UINT (*Value changed detection - UINT*)
	VAR_INPUT
		bEnable : BOOL;
		nValue : UINT;
	END_VAR
	VAR_OUTPUT
		bChanged : BOOL;
	END_VAR
	VAR
		nValue_old : UINT;
		stVCState : ValueChangeDetectState_en;
	END_VAR
END_FUNCTION_BLOCK

FUNCTION_BLOCK SKVCDetect_UDINT (*Value changed detection - UDINT*)
	VAR_INPUT
		bEnable : BOOL;
		dValue : UDINT;
	END_VAR
	VAR_OUTPUT
		bChanged : BOOL;
	END_VAR
	VAR
		dValue_old : UDINT;
		stVCState : ValueChangeDetectState_en;
	END_VAR
END_FUNCTION_BLOCK

FUNCTION_BLOCK SKVCDetect_REAL (*Value changed detection - REAL*)
	VAR_INPUT
		bEnable : BOOL;
		rValue : REAL;
	END_VAR
	VAR_OUTPUT
		bChanged : BOOL;
	END_VAR
	VAR
		rValue_old : REAL;
		stVCState : ValueChangeDetectState_en;
	END_VAR
END_FUNCTION_BLOCK

FUNCTION SKMaxInArray : REAL (*Get max. value from array*)
	VAR_INPUT
		dAdr : UDINT;
		nLength : UINT;
	END_VAR
	VAR
		pArray : REFERENCE TO REAL;
		i : UINT;
		rMax : REAL;
	END_VAR
END_FUNCTION

FUNCTION SKMax : REAL (*Max value *)
	VAR_INPUT
		rInput1 : REAL;
		rInput2 : REAL;
	END_VAR
END_FUNCTION

FUNCTION SKMinInArray : REAL (*Get min. value from array*)
	VAR_INPUT
		dAdr : UDINT;
		nLength : UINT;
	END_VAR
	VAR
		pArray : REFERENCE TO REAL;
		i : UINT;
		rMin : REAL;
		rTemp : REAL;
	END_VAR
END_FUNCTION

FUNCTION SKSetPVwithCondition_REAL : BOOL
	VAR_INPUT
		dAdr : UDINT;
		rConditionValue : REAL;
		rSetValue : REAL;
	END_VAR
	VAR
		pData : REFERENCE TO REAL;
	END_VAR
END_FUNCTION

FUNCTION SKSetPVwithCondition_USINT : BOOL
	VAR_INPUT
		dAdr : UDINT;
		nConditionValue : USINT;
		nSetValue : USINT;
	END_VAR
	VAR
		pData : REFERENCE TO USINT;
	END_VAR
END_FUNCTION

FUNCTION SKSetPVwithCondition_BOOL : BOOL
	VAR_INPUT
		dAdr : UDINT;
		bConditionValue : BOOL;
		bSetValue : BOOL;
	END_VAR
	VAR
		pData : REFERENCE TO BOOL;
	END_VAR
END_FUNCTION

FUNCTION SKValueRound : REAL
	VAR_INPUT
		nDigit : USINT;
		rValue : REAL;
	END_VAR
	VAR
		dRoundValue : DINT;
		rTemp : REAL;
	END_VAR
END_FUNCTION
