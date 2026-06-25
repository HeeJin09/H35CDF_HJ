(*
// MCM monitoring structure*)

TYPE
	typMcmIoMon : 	STRUCT  (*IO Interface & Monitoring*)
		astrMcm_Di : ARRAY[0..MAX_MCM_DI_MODULE_MINUS1]OF typDiMon;
		astrMcm_Do : ARRAY[0..MAX_MCM_DO_MODULE_MINUS1]OF typDoMon;
		astrMcm_Ai : ARRAY[0..MAX_MCM_AI_MODULE_MINUS1]OF typAiMon;
		astrMcm_Ao : ARRAY[0..MAX_MCM_AO_MODULE_MINUS1]OF typAoMon;
		astrMcm_Rtd : ARRAY[0..MAX_MCM_RTD_MODULE_MINUS1]OF typRtdMon;
	END_STRUCT;
	typDoMon : 	STRUCT 
		abValue : ARRAY[0..15]OF BOOL; (*DO value*)
		abStatus : ARRAY[0..15]OF BOOL; (*DO status (0: OK(no error), 1: NOK (can be caused by 1. short circuit or overload 2. Channel switched on and missing I/O power supply 3. Channel switched off and external voltage applied on channel))*)
		bModuleFail : BOOL; (*DO module failure bit (0: OK, 1: NOK)*)
	END_STRUCT;
	typDiMon : 	STRUCT 
		abValue : ARRAY[0..15]OF BOOL; (*DI value*)
		bModuleFail : BOOL; (*DI module failure bit (0: OK, 1: NOK)*)
	END_STRUCT;
	typDiWbMon : 	STRUCT  (*(ONLY for X20DI4375)*)
		abValue : ARRAY[0..3]OF BOOL; (*DI value*)
		abWireBreak : ARRAY[0..3]OF BOOL; (*DI status : wirebreak (0: OK, 1: Wirebreak)*)
		abShortCircuit : ARRAY[0..3]OF BOOL; (*DI status : short circuit (0: OK, 1: Short circuit)*)
		bModuleFail : BOOL; (*DI module failure bit (0: OK, 1: NOK)*)
	END_STRUCT;
	typAoMon : 	STRUCT 
		aiCodeVal : ARRAY[0..1]OF INT; (*Code value for DAC (range for the code is up to configuration)*)
		adAnalogVal : ARRAY[0..1]OF LREAL; (*Current/Voltage value*)
		adValue : ARRAY[0..1]OF LREAL; (*Physical value*)
		adValueMin : ARRAY[0..1]OF LREAL; (*Minimum value of adValue*)
		adValueMax : ARRAY[0..1]OF LREAL; (*Maximum value of adValue*)
		abStatusOpenLine : ARRAY[0..1]OF BOOL; (*AO status : open line*)
		abStatusConvTempErr : ARRAY[0..1]OF BOOL; (*AO status : conversion Temperature error*)
		abStatusModPwrErr : ARRAY[0..1]OF BOOL; (*AO status : module power error*)
		abAoDriverFail : ARRAY[0..1]OF BOOL; (*It is determined by abStatusOpenLine, abStatusConvTempErr, abStatusModPwrErr*)
		bModuleFail : BOOL; (*AO module failure (0: OK, 1: NOK)*)
	END_STRUCT;
	typAiMon : 	STRUCT 
		aiCodeVal : ARRAY[0..7]OF INT; (*Code value from ADC (0 to 32767 for all setting(0-20mA or 4-20mA))*)
		adAnalogVal : ARRAY[0..7]OF LREAL; (*Current/Voltage value*)
		adValue : ARRAY[0..7]OF LREAL; (*Physical value*)
		adValueMin : ARRAY[0..7]OF LREAL; (*Minimum value of adValue*)
		adValueMax : ARRAY[0..7]OF LREAL; (*Maximum value of adValue*)
		usiStatusInput01 : USINT; (*Error information for channel 1-4 (2#00: no error, 2#01: Lower limit value exceeded, 2#10: Upper limit value exceeded, 2#11: open line)*)
		usiStatusInput02 : USINT; (*Error information for channel 5-8 (2#00: no error, 2#01: Lower limit value exceeded, 2#10: Upper limit value exceeded, 2#11: open line)*)
		abSensorFail : ARRAY[0..7]OF BOOL; (*It is deteremined by usiStatusInput01 & usiStatusInput02*)
		bModuleFail : BOOL; (*AI module failure (0: OK, 1: NOK)*)
	END_STRUCT;
	typRtdMon : 	STRUCT 
		aiCodeVal : ARRAY[0..3]OF INT; (*Code value for RTD (-2000 to 8500 for PT100)*)
		adValue : ARRAY[0..3]OF LREAL; (*Physical value*)
		usiStatusInput01 : USINT; (*Error information for channel 1-4*)
		abSensorFail : ARRAY[0..3]OF BOOL; (*It is determined by usiStatusInput01*)
		bModuleFail : BOOL; (*RTD module failure (0:OK, 1:NOK)*)
	END_STRUCT;
END_TYPE

(*
// ACM monitoring structure*)

TYPE
	typAcmIoMon : 	STRUCT  (*IO Interface & Monitoring*)
		astrAcm_Di : ARRAY[0..MAX_ACM_DI_MODULE_MINUS1]OF typDiMon;
		astrAcm_DiWb : ARRAY[0..MAX_ACM_DIWB_MODULE_MINUS1]OF typDiWbMon;
		astrAcm_Do : ARRAY[0..MAX_ACM_DO_MODULE_MINUS1]OF typDoMon;
		astrAcm_Ai : ARRAY[0..MAX_ACM_AI_MODULE_MINUS1]OF typAiMon;
		astrAcm_Ao : ARRAY[0..MAX_ACM_AO_MODULE_MINUS1]OF typAoMon;
		astrAcm_Rtd : ARRAY[0..MAX_ACM_RTD_MODULE_MINUS1]OF typRtdMon;
	END_STRUCT;
END_TYPE

(*// ESM monitoring structure*)

TYPE
	typEsmIoMon : 	STRUCT  (*IO Interface & Monitoring*)
		astrEsm_Di : ARRAY[0..MAX_ESM_DI_MODULE_MINUS1]OF typDiMon;
		astrEsm_DiWb : ARRAY[0..MAX_ESM_DIWB_MODULE_MINUS1]OF typDiWbMon;
		astrEsm_Do : ARRAY[0..MAX_ESM_DO_MODULE_MINUS1]OF typDoMon;
		astrEsm_Ai : ARRAY[0..MAX_ESM_AI_MODULE_MINUS1]OF typAiMon;
		astrEsm_Rtd : ARRAY[0..MAX_ESM_RTD_MODULE_MINUS1]OF typRtdMon;
	END_STRUCT;
END_TYPE
