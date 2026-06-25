(*
// ACM IO structure for forcing*)

TYPE
	typAcmIoForce : 	STRUCT 
		astrAcm_Di : ARRAY[0..MAX_ACM_DI_MODULE_MINUS_ONE]OF typDiForce;
		astrAcm_DiWb : ARRAY[0..MAX_ACM_DIWB_MODULE_MINUS_ONE]OF typDiForce;
		astrAcm_Do : ARRAY[0..MAX_ACM_DO_MODULE_MINUS_ONE]OF typDoForce;
		astrAcm_Ai : ARRAY[0..MAX_ACM_AI_MODULE_MINUS_ONE]OF typAiForce;
		astrAcm_Ao : ARRAY[0..MAX_ACM_AO_MODULE_MINUS_ONE]OF typAoForce;
		astrAcm_Rtd : ARRAY[0..MAX_ACM_RTD_MODULE_MINUS_ONE]OF typRtdForce;
	END_STRUCT;
	typDoForce : 	STRUCT 
		abForceEnable : ARRAY[0..15]OF BOOL;
		abForceValue : ARRAY[0..15]OF BOOL;
		abForceStatus : ARRAY[0..15]OF BOOL;
		bForceModuleFail : BOOL;
	END_STRUCT;
	typDiForce : 	STRUCT 
		abForceEnable : ARRAY[0..15]OF BOOL;
		abForceValue : ARRAY[0..15]OF BOOL;
		bForceModuleFail : BOOL;
	END_STRUCT;
	typDiWbForce : 	STRUCT 
		abForceEnable : ARRAY[0..3]OF BOOL;
		abForceValue : ARRAY[0..3]OF BOOL;
		abForceWireBreak : ARRAY[0..3]OF BOOL;
		abForceShortCircuit : ARRAY[0..3]OF BOOL;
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
	END_STRUCT;
	typRtdForce : 	STRUCT 
		abForceEnable : ARRAY[0..3]OF BOOL;
		aiForceCodeVal : ARRAY[0..3]OF INT;
		adForceTemp : ARRAY[0..3]OF LREAL;
		usiForceStatusInput01 : USINT; (*Error information for channel 1-4*)
		bForceModuleFail : BOOL;
		aiPrevForceCodeVal : ARRAY[0..3]OF INT;
		adPrevForceTemp : ARRAY[0..3]OF LREAL;
	END_STRUCT;
END_TYPE
