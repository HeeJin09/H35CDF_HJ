(*
// MCM, IO*)

TYPE
	typMcmIo : 	STRUCT 
		astrMcm_Di : ARRAY[0..MAX_MCM_DI_MODULE_MINUS1]OF typDi;
		astrMcm_Do : ARRAY[0..MAX_MCM_DO_MODULE_MINUS1]OF typDo;
		astrMcm_Ai : ARRAY[0..MAX_MCM_AI_MODULE_MINUS1]OF typAi;
		astrMcm_Ao : ARRAY[0..MAX_MCM_AO_MODULE_MINUS1]OF typAo;
		astrMcm_Rtd : ARRAY[0..MAX_MCM_RTD_MODULE_MINUS1]OF typRtd;
	END_STRUCT;
END_TYPE

(*
// ACM, IO*)

TYPE
	typAcmIo : 	STRUCT 
		astrAcm_Di : ARRAY[0..MAX_ACM_DI_MODULE_MINUS1]OF typDi;
		astrAcm_DiWb : ARRAY[0..MAX_ACM_DIWB_MODULE_MINUS1]OF typDiWb;
		astrAcm_Do : ARRAY[0..MAX_ACM_DO_MODULE_MINUS1]OF typDo;
		astrAcm_Ai : ARRAY[0..MAX_ACM_AI_MODULE_MINUS1]OF typAi;
		astrAcm_Ao : ARRAY[0..MAX_ACM_AO_MODULE_MINUS1]OF typAo;
		astrAcm_Rtd : ARRAY[0..MAX_ACM_RTD_MODULE_MINUS1]OF typRtd;
	END_STRUCT;
END_TYPE

(*
// ESM, IO structure (to interface with Stateflow)*)

TYPE
	typEsmIo : 	STRUCT 
		astrEsm_Di : ARRAY[0..MAX_ESM_DI_MODULE_MINUS1]OF typDi;
		astrEsm_DiWb : ARRAY[0..MAX_ESM_DIWB_MODULE_MINUS1]OF typDiWb;
		astrEsm_Do : ARRAY[0..MAX_ESM_DO_MODULE_MINUS1]OF typDo;
		astrEsm_Ai : ARRAY[0..MAX_ESM_AI_MODULE_MINUS1]OF typAi;
		astrEsm_Rtd : ARRAY[0..MAX_ESM_RTD_MODULE_MINUS1]OF typRtd;
	END_STRUCT;
END_TYPE

(*
// Common structure*)

TYPE
	typDo : 	STRUCT 
		abValue : ARRAY[0..15]OF BOOL; (*DO value*)
		abStatus : ARRAY[0..15]OF BOOL; (*DO status (0: OK(no error), 1: NOK (can be caused by 1. short circuit or overload 2. Channel switched on and missing I/O power supply 3. Channel switched off and external voltage applied on channel))*)
		bModuleFail : BOOL; (*DO module failure bit (0: OK, 1: NOK)*)
	END_STRUCT;
	typDi : 	STRUCT 
		abValue : ARRAY[0..15]OF BOOL; (*DI value*)
		bModuleFail : BOOL; (*DI module failure bit (0: OK, 1: NOK)*)
	END_STRUCT;
	typDiWb : 	STRUCT  (*(ONLY for X20DI4375)*)
		abValue : ARRAY[0..3]OF BOOL; (*DI value*)
		abWireBreak : ARRAY[0..3]OF BOOL; (*DI status : wirebreak (0: OK, 1: Wirebreak)*)
		abShortCircuit : ARRAY[0..3]OF BOOL; (*DI status : short circuit (0: OK, 1: Short circuit)*)
		bModuleFail : BOOL; (*DI module failure bit (0: OK, 1: NOK)*)
	END_STRUCT;
	typAo : 	STRUCT 
		aiCodeVal : ARRAY[0..1]OF INT; (*Code value for DAC (range for the code is up to configuration)*)
		adAnalogVal : ARRAY[0..1]OF LREAL; (*Current value*)
		adValue : ARRAY[0..1]OF LREAL; (*Physical value*)
		ausiVauleType : ARRAY[0..1]OF USINT; (*Type of physical value*)
		ausiAoConfig : ARRAY[0..1]OF USINT; (*AO configuration (0: 4-20mA/32767 digits, 1: 0-20mA/24000 digits, 2: 0-20mA/32767 digits, 3: 0-20mA/65535 digits)*)
		adValueMin : ARRAY[0..1]OF LREAL; (*Minimum value of adValue*)
		adValueMax : ARRAY[0..1]OF LREAL; (*Maximum value of adValue*)
		abStatusOpenLine : ARRAY[0..1]OF BOOL; (*AO status : open line*)
		abStatusConvTempErr : ARRAY[0..1]OF BOOL; (*AO status : conversion Temperature error*)
		abStatusModPwrErr : ARRAY[0..1]OF BOOL; (*AO status : module power error*)
		abAoDriverFail : ARRAY[0..1]OF BOOL; (*It is determined by abStatusOpenLine, abStatusConvTempErr, abStatusModPwrErr*)
		bModuleFail : BOOL; (*AO module failure (0: OK, 1: NOK)*)
	END_STRUCT;
	typAi : 	STRUCT 
		aiCodeVal : ARRAY[0..7]OF INT; (*Code value from ADC (0 to 32767 for all setting(0-20mA or 4-20mA))*)
		adAnalogVal : ARRAY[0..7]OF LREAL; (*Current/Volatage value*)
		adValue : ARRAY[0..7]OF LREAL; (*Physical value*)
		ausiVauleType : ARRAY[0..7]OF USINT; (*Type of physical value*)
		ausiAiConfig : ARRAY[0..7]OF USINT; (*AI Configuration (0: 4-20mA, 2: 0-20mA, 2: -10V-+10V)*)
		adValueMin : ARRAY[0..7]OF LREAL; (*Minimum value of adValue*)
		adValueMax : ARRAY[0..7]OF LREAL; (*Maximum value of adValue*)
		dDeadband : ARRAY[0..7]OF LREAL; (*Deadband remove the offset (for airflow meter)*)
		usiStatusInput01 : USINT; (*Error information for channel 1-4 (2#00: no error, 2#01: Lower limit value exceeded, 2#10: Upper limit value exceeded, 2#11: open line)*)
		usiStatusInput02 : USINT; (*Error information for channel 5-8 (2#00: no error, 2#01: Lower limit value exceeded, 2#10: Upper limit value exceeded, 2#11: open line)*)
		abSensorFail : ARRAY[0..7]OF BOOL; (*It is deteremined by usiStatusInput01 & usiStatusInput02*)
		bModuleFail : BOOL; (*AI module failure (0: OK, 1: NOK)*)
		adConfigVal1 : ARRAY[0..7]OF LREAL; (*Optional. Configurable current minimum value*)
		adConfigVal2 : ARRAY[0..7]OF LREAL; (*Optional. Configurable current maximum value*)
	END_STRUCT;
	typRtd : 	STRUCT 
		aiCodeVal : ARRAY[0..3]OF INT; (*Code value for RTD (-2000 to 8500 for PT100)*)
		adValue : ARRAY[0..3]OF LREAL; (*Physical value*)
		usiStatusInput01 : USINT; (*Error information for channel 1-4*)
		abSensorFail : ARRAY[0..3]OF BOOL; (*It is determined by usiStatusInput01*)
		bModuleFail : BOOL; (*RTD module failure (0:OK, 1:NOK)*)
	END_STRUCT;
END_TYPE

(*
// Engine Specifications*)

TYPE
	typEngineSpec : 	STRUCT 
		usiEngineModel : USINT; (*(DO NOT USE THIS, It should be discussed later)*)
		usiEngineType : USINT; (*0: In-line, 1: V-type*)
		usiNoOfCyl : USINT; (*Number of cylinder*)
		usiEngineNumber : USINT; (*Engine number*)
	END_STRUCT;
END_TYPE
