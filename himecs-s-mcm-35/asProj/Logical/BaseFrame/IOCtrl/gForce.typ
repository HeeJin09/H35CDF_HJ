(*
// MCM IO structure for forcing*)

TYPE
	typRtdForce : 	STRUCT 
		abForceEnable : ARRAY[0..3]OF BOOL;
		aiForceCodeVal : ARRAY[0..3]OF INT;
		adForceTemp : ARRAY[0..3]OF LREAL;
		usiForceStatusInput01 : USINT; (*Error information for channel 1-4*)
		bForceModuleFail : BOOL;
		aiPrevForceCodeVal : ARRAY[0..3]OF INT;
		adPrevForceTemp : ARRAY[0..3]OF LREAL;
		abSensorFail : ARRAY[0..3]OF BOOL;
	END_STRUCT;
	typMcmIoForce : 	STRUCT 
		astrMcm_Di : ARRAY[0..MAX_MCM_DI_MODULE_MINUS1]OF typDiForce;
		astrMcm_Do : ARRAY[0..MAX_MCM_DO_MODULE_MINUS1]OF typDoForce;
		astrMcm_Ai : ARRAY[0..MAX_MCM_AI_MODULE_MINUS1]OF typAiForce;
		astrMcm_Ao : ARRAY[0..MAX_MCM_AO_MODULE_MINUS1]OF typAoForce;
		astrMcm_Rtd : ARRAY[0..MAX_MCM_RTD_MODULE_MINUS1]OF typRtdForce;
	END_STRUCT;
END_TYPE

(*
// ESM IO structure for forcing*)

TYPE
	typEsmIoForce : 	STRUCT 
		astrEsm_Di : ARRAY[0..MAX_ESM_DI_MODULE_MINUS1]OF typDiForce;
		astrEsm_DiWb : ARRAY[0..MAX_ESM_DIWB_MODULE_MINUS1]OF typDiForce;
		astrEsm_Do : ARRAY[0..MAX_ESM_DO_MODULE_MINUS1]OF typDoForce;
		astrEsm_Ai : ARRAY[0..MAX_ESM_AI_MODULE_MINUS1]OF typAiForce;
		astrEsm_Rtd : ARRAY[0..MAX_ESM_RTD_MODULE_MINUS1]OF typRtdForce;
	END_STRUCT;
END_TYPE

(**)

TYPE
	typDoForce : 	STRUCT 
		abForceEnable : ARRAY[0..15]OF BOOL;
		abForceValue : ARRAY[0..15]OF BOOL;
		abForceStatus : ARRAY[0..15]OF BOOL;
		bForceModuleFail : BOOL;
	END_STRUCT;
	typDiWbForce : 	STRUCT 
		abForceEnable : ARRAY[0..3]OF BOOL;
		abForceValue : ARRAY[0..3]OF BOOL;
		abForceWireBreak : ARRAY[0..3]OF BOOL;
		abForceShortCircuit : ARRAY[0..3]OF BOOL;
		bForceModuleFail : BOOL;
	END_STRUCT;
	typDiForce : 	STRUCT 
		abForceEnable : ARRAY[0..15]OF BOOL;
		abForceValue : ARRAY[0..15]OF BOOL;
		bForceModuleFail : BOOL;
	END_STRUCT;
	typAoForce : 	STRUCT 
		abForceEnable : ARRAY[0..1]OF BOOL;
		aiForceCodeVal : ARRAY[0..1]OF INT;
		adForceCurrVal : ARRAY[0..1]OF LREAL;
		adForceValue : ARRAY[0..1]OF LREAL;
		abForceStatusOpenLine : ARRAY[0..1]OF BOOL;
		abForceStatusConvTempErr : ARRAY[0..1]OF BOOL;
		abForceStatusModPwrErr : USINT;
		bForceModuleFail : BOOL;
		aiPrevForceCodeVal : ARRAY[0..1]OF INT;
		adPrevForceCurrVal : ARRAY[0..1]OF LREAL;
		adPrevForceValue : ARRAY[0..1]OF LREAL;
	END_STRUCT;
	typAiForce : 	STRUCT 
		abForceEnable : ARRAY[0..7]OF BOOL;
		aiForceCodeVal : ARRAY[0..7]OF INT;
		adForceCurrVal : ARRAY[0..7]OF LREAL;
		adForceValue : ARRAY[0..7]OF LREAL;
		usiForceStatusInput01 : USINT; (*Error information for channel 1-4 (2#00: no error, 2#01: Lower limit value exceeded, 2#10: Upper limit value exceeded, 2#11: open line)*)
		usiForceStatusInput02 : USINT; (*Error information for channel 5-8 (2#00: no error, 2#01: Lower limit value exceeded, 2#10: Upper limit value exceeded, 2#11: open line)*)
		bForceModuleFail : BOOL;
		aiPrevForceCodeVal : ARRAY[0..7]OF INT;
		adPrevForceCurrVal : ARRAY[0..7]OF LREAL;
		adPrevForceValue : ARRAY[0..7]OF LREAL;
		abSensorFail : ARRAY[0..7]OF BOOL;
	END_STRUCT;
END_TYPE

(*
// ACM IO structure for forcing*)

TYPE
	typAcmIoForce : 	STRUCT 
		astrAcm_Di : ARRAY[0..MAX_ACM_DI_MODULE_MINUS1]OF typDiForce;
		astrAcm_DiWb : ARRAY[0..MAX_ACM_DIWB_MODULE_MINUS1]OF typDiForce;
		astrAcm_Do : ARRAY[0..MAX_ACM_DO_MODULE_MINUS1]OF typDoForce;
		astrAcm_Ai : ARRAY[0..MAX_ACM_AI_MODULE_MINUS1]OF typAiForce;
		astrAcm_Ao : ARRAY[0..MAX_ACM_AO_MODULE_MINUS1]OF typAoForce;
		astrAcm_Rtd : ARRAY[0..MAX_ACM_RTD_MODULE_MINUS1]OF typRtdForce;
	END_STRUCT;
END_TYPE
