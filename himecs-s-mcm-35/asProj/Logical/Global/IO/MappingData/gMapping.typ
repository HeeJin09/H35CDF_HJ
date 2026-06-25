(*
// MCM, IO mapping type*)

TYPE
	typMcmIoMapping : 	STRUCT 
		astrMcm_Di : ARRAY[0..MAX_MCM_DI_MODULE_MINUS1]OF typDiMap;
		astrMcm_Do : ARRAY[0..MAX_MCM_DO_MODULE_MINUS1]OF typDoMap;
		astrMcm_Ai : ARRAY[0..MAX_MCM_AI_MODULE_MINUS1]OF typAiMap;
		astrMcm_Ao : ARRAY[0..MAX_MCM_AO_MODULE_MINUS1]OF typAoMap;
		astrMcm_Rtd : ARRAY[0..MAX_MCM_RTD_MODULE_MINUS1]OF typRtdMap;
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

(*
// ACM, IO mapping type*)

TYPE
	typAcmIoMapping : 	STRUCT 
		astrAcm_Di : ARRAY[0..MAX_ACM_DI_MODULE_MINUS1]OF typDiMap;
		astrAcm_DiWb : ARRAY[0..MAX_ACM_DIWB_MODULE_MINUS1]OF typDiWbMap;
		astrAcm_Do : ARRAY[0..MAX_ACM_DO_MODULE_MINUS1]OF typDoMap;
		astrAcm_Ai : ARRAY[0..MAX_ACM_AI_MODULE_MINUS1]OF typAiMap;
		astrAcm_Ao : ARRAY[0..MAX_ACM_AO_MODULE_MINUS1]OF typAoMap;
		astrAcm_Rtd : ARRAY[0..MAX_ACM_RTD_MODULE_MINUS1]OF typRtdMap;
	END_STRUCT;
END_TYPE

(*// ESM, IO mapping type*)

TYPE
	typEsmIoMapping : 	STRUCT 
		astrEsm_Di : ARRAY[0..MAX_ESM_DI_MODULE_MINUS1]OF typDiMap;
		astrEsm_DiWb : ARRAY[0..MAX_ESM_DIWB_MODULE_MINUS1]OF typDiWbMap;
		astrEsm_Do : ARRAY[0..MAX_ESM_DO_MODULE_MINUS1]OF typDoMap;
		astrEsm_Ai : ARRAY[0..MAX_ESM_AI_MODULE_MINUS1]OF typAiMap;
		astrEsm_Rtd : ARRAY[0..MAX_ESM_RTD_MODULE_MINUS1]OF typRtdMap;
	END_STRUCT;
END_TYPE

(*Global type for interfacing HiLS*)

TYPE
	typSimDiMap : 	STRUCT 
		abValue : ARRAY[0..15]OF BOOL;
	END_STRUCT;
	typSimDiWbMap : 	STRUCT 
		abValue : ARRAY[0..3]OF BOOL;
	END_STRUCT;
	typSimDoMap : 	STRUCT 
		abValue : ARRAY[0..15]OF BOOL;
	END_STRUCT;
	typSimAiMap : 	STRUCT 
		adValue : ARRAY[0..7]OF LREAL;
	END_STRUCT;
	typSimAoMap : 	STRUCT 
		adValue : ARRAY[0..1]OF LREAL;
	END_STRUCT;
	typSimRtdMap : 	STRUCT 
		adValue : ARRAY[0..3]OF LREAL;
	END_STRUCT;
	typSimRtMap : 	STRUCT 
		adValue : ARRAY[0..5]OF LREAL;
	END_STRUCT;
	typSimRtMapElement : 
		(
		PERIOD := 0,
		RPM := 1,
		AVERAGE_RPM := 2,
		ENGINE_RUN := 3,
		URL := 4,
		LRL := 5
		);
END_TYPE

(*// MCM, Sim mapping type*)

TYPE
	typMcmSimMapping : 	STRUCT 
		astrMcm_simDi : ARRAY[0..MAX_MCM_DI_MODULE_MINUS1]OF typSimDiMap;
		astrMcm_simDo : ARRAY[0..MAX_MCM_DO_MODULE_MINUS1]OF typSimDoMap;
		astrMcm_simAi : ARRAY[0..MAX_MCM_AI_MODULE_MINUS1]OF typSimAiMap;
		astrMcm_simAo : ARRAY[0..MAX_MCM_AO_MODULE_MINUS1]OF typSimAoMap;
		astrMcm_simRtd : ARRAY[0..MAX_MCM_RTD_MODULE_MINUS1]OF typSimRtdMap;
		astrMcm_simRt : ARRAY[0..MAX_MCM_RT_MODULE_MINUS1]OF typSimRtMap;
	END_STRUCT;
END_TYPE

(*// ACM, IO mapping type*)

TYPE
	typAcmSimMapping : 	STRUCT 
		astrAcm_simDi : ARRAY[0..MAX_ACM_DI_MODULE_MINUS1]OF typSimDiMap;
		astrAcm_simDiWb : ARRAY[0..MAX_ACM_DIWB_MODULE_MINUS1]OF typSimDiWbMap;
		astrAcm_simDo : ARRAY[0..MAX_ACM_DO_MODULE_MINUS1]OF typSimDoMap;
		astrAcm_simAi : ARRAY[0..MAX_ACM_AI_MODULE_MINUS1]OF typSimAiMap;
		astrAcm_simAo : ARRAY[0..MAX_ACM_AO_MODULE_MINUS1]OF typSimAoMap;
		astrAcm_simRtd : ARRAY[0..MAX_ACM_RTD_MODULE_MINUS1]OF typSimRtdMap;
	END_STRUCT;
END_TYPE

(*// ESM, IO mapping type*)

TYPE
	typEsmSimMapping : 	STRUCT 
		astrEsm_simDi : ARRAY[0..MAX_ESM_DI_MODULE_MINUS1]OF typSimDiMap;
		astrEsm_simDiWb : ARRAY[0..MAX_ESM_DIWB_MODULE_MINUS1]OF typSimDiWbMap;
		astrEsm_simDo : ARRAY[0..MAX_ESM_DO_MODULE_MINUS1]OF typSimDoMap;
		astrEsm_simAi : ARRAY[0..MAX_ESM_AI_MODULE_MINUS1]OF typSimAiMap;
		astrEsm_simRtd : ARRAY[0..MAX_ESM_RTD_MODULE_MINUS1]OF typSimRtdMap;
		astrEsm_simRt : ARRAY[0..MAX_ESM_RT_MODULE_MINUS1]OF typSimRtMap;
	END_STRUCT;
END_TYPE
