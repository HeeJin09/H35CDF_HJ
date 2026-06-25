
TYPE
	typDoIcn : 	STRUCT 
		abValue : UINT;
		abStatus : UINT;
		bModuleFail : BOOL;
	END_STRUCT;
	typDiIcn : 	STRUCT 
		abValue : UINT;
		bModuleFail : BOOL;
	END_STRUCT;
	typDiWbIcn : 	STRUCT 
		abValue : UINT;
		abWireBreak : UINT;
		abShortCircuit : UINT;
		bModuleFail : BOOL;
	END_STRUCT;
	typAoIcn : 	STRUCT 
		adValue : ARRAY[0..1]OF LREAL;
		abStatusOpenLine : UINT;
		abStatusConvTempErr : UINT;
		abStatusModPwrErr : UINT;
		bModuleFail : BOOL;
	END_STRUCT;
	typAiIcn : 	STRUCT 
		aiCodeVal : ARRAY[0..7]OF INT;
		usiStatusInput01 : UINT; (*Error information for channel 1-4 (2#00: no error, 2#01: Lower limit value exceeded, 2#10: Upper limit value exceeded, 2#11: open line)*)
		usiStatusInput02 : UINT; (*Error information for channel 5-8 (2#00: no error, 2#01: Lower limit value exceeded, 2#10: Upper limit value exceeded, 2#11: open line)*)
		bModuleFail : BOOL;
	END_STRUCT;
	typRtdIcn : 	STRUCT 
		aiCodeVal : ARRAY[0..3]OF INT;
		usiStatusInput01 : UINT; (*Error information for channel 1-4*)
		bModuleFail : BOOL;
	END_STRUCT;
END_TYPE

(*
// ACM, iCN(Intellegent Control Node) interface*)

TYPE
	typAcmIoIcn : 	STRUCT 
		astrAcm_Di : ARRAY[0..MAX_ACM_DI_MODULE_MINUS1]OF typDiIcn;
		iAcm_Di_ModuleFail : UINT;
		astrAcm_DiWb : ARRAY[0..MAX_ACM_DIWB_MODULE_MINUS1]OF typDiWbIcn;
		iAcm_DiWb_ModuleFail : UINT;
		astrAcm_Do : ARRAY[0..MAX_ACM_DO_MODULE_MINUS1]OF typDoIcn;
		iAcm_Do_ModuleFail : UINT;
		astrAcm_Ai : ARRAY[0..MAX_ACM_AI_MODULE_MINUS1]OF typAiIcn;
		iAcm_Ai_ModuleFail : UINT;
		astrAcm_Ao : ARRAY[0..MAX_ACM_AO_MODULE_MINUS1]OF typAoIcn;
		iAcm_Ao_ModuleFail : UINT;
		astrAcm_Rtd : ARRAY[0..MAX_ACM_RTD_MODULE_MINUS1]OF typRtdIcn;
		iAcm_Rtd_ModuleFail : UINT;
	END_STRUCT;
END_TYPE

(*
// ESM. iCN interface*)

TYPE
	typEsmIoIcn : 	STRUCT 
		astrEsm_Di : ARRAY[0..MAX_ESM_DI_MODULE_MINUS1]OF typDiIcn;
		iEsm_Di_ModuleFail : UINT;
		astrEsm_DiWb : ARRAY[0..MAX_ESM_DIWB_MODULE_MINUS1]OF typDiWbIcn;
		iEsm_DiWb_ModuleFail : UINT;
		astrEsm_Do : ARRAY[0..MAX_ESM_DO_MODULE_MINUS1]OF typDoIcn;
		iEsm_Do_ModuleFail : UINT;
		astrEsm_Ai : ARRAY[0..MAX_ESM_AI_MODULE_MINUS1]OF typAiIcn;
		iEsm_Ai_ModuleFail : UINT;
		astrEsm_Rtd : ARRAY[0..MAX_ESM_RTD_MODULE_MINUS1]OF typRtdIcn;
		iEsm_Rtd_ModuleFail : UINT;
	END_STRUCT;
END_TYPE
