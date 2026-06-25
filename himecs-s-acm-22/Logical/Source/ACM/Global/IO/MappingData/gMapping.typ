(*
// MCM, IO mapping type*)

TYPE
	typAcmIoMapping : 	STRUCT 
		astrAcm_Di : ARRAY[0..MAX_ACM_DI_MODULE_MINUS_ONE]OF typDiMap;
		astrAcm_DiWb : ARRAY[0..MAX_ACM_DIWB_MODULE_MINUS_ONE]OF typDiWbMap;
		astrAcm_Do : ARRAY[0..MAX_ACM_DO_MODULE_MINUS_ONE]OF typDoMap;
		astrAcm_Ai : ARRAY[0..MAX_ACM_AI_MODULE_MINUS_ONE]OF typAiMap;
		astrAcm_Ao : ARRAY[0..MAX_ACM_AO_MODULE_MINUS_ONE]OF typAoMap;
		astrAcm_Rtd : ARRAY[0..MAX_ACM_RTD_MODULE_MINUS_ONE]OF typRtdMap;
	END_STRUCT;
	typDoMap : 	STRUCT 
		abValue : ARRAY[0..15]OF BOOL;
		abStatus : ARRAY[0..15]OF BOOL;
		bModuleFail : BOOL;
	END_STRUCT;
	typDiMap : 	STRUCT 
		abValue : ARRAY[0..15]OF BOOL;
		bModuleFail : BOOL;
	END_STRUCT;
	typDiWbMap : 	STRUCT 
		abValue : ARRAY[0..3]OF BOOL;
		abWireBreak : ARRAY[0..3]OF BOOL;
		abShortCircuit : ARRAY[0..3]OF BOOL;
		bModuleFail : BOOL;
	END_STRUCT;
	typAoMap : 	STRUCT 
		aiCodeVal : ARRAY[0..1]OF INT;
		abStatusOpenLine : ARRAY[0..1]OF BOOL;
		abStatusConvTempErr : ARRAY[0..1]OF BOOL;
		abStatusModPwrErr : ARRAY[0..1]OF BOOL;
		bModuleFail : BOOL;
	END_STRUCT;
	typAiMap : 	STRUCT 
		aiCodeVal : ARRAY[0..7]OF INT;
		usiStatusInput01 : USINT; (*Error information for channel 1-4 (2#00: no error, 2#01: Lower limit value exceeded, 2#10: Upper limit value exceeded, 2#11: open line)*)
		usiStatusInput02 : USINT; (*Error information for channel 5-8 (2#00: no error, 2#01: Lower limit value exceeded, 2#10: Upper limit value exceeded, 2#11: open line)*)
		bModuleFail : BOOL;
	END_STRUCT;
	typRtdMap : 	STRUCT 
		aiCodeVal : ARRAY[0..3]OF INT;
		usiStatusInput01 : USINT; (*Error information for channel 1-4*)
		bModuleFail : BOOL;
	END_STRUCT;
END_TYPE
