(*
Bit manipulation*)

{REDUND_ERROR} FUNCTION_BLOCK fbBitMani (*Function block for bit manipulation (from USINT data)*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		usiData : USINT;
		usiNoOfBits : USINT;
		usiStartBitPos : USINT;
	END_VAR
	VAR_OUTPUT
		usiOut : USINT;
	END_VAR
	VAR
		usiCnt : USINT;
		usiShiftedData : USINT;
		usiTmpOut : USINT;
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} FUNCTION_BLOCK fbBitManiPackUi (*BOOL array to UINT (packing)*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		uiData : REFERENCE TO ARRAY[0..15] OF BOOL;
		usiArraySize : USINT;
	END_VAR
	VAR_OUTPUT
		uiPackedData : UINT;
	END_VAR
	VAR
		usiCnt : USINT;
		usiTmpOut : UINT;
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} {REDUND_UNREPLICABLE} FUNCTION_BLOCK fbBitManiUnpackUi (*UINT to BOOL array (unpacking)*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		uiData : REFERENCE TO ARRAY[0..15] OF BOOL;
		usiArraySize : {REDUND_UNREPLICABLE} USINT;
		uiPackedData : {REDUND_UNREPLICABLE} UINT;
	END_VAR
	VAR
		usiCnt : {REDUND_UNREPLICABLE} USINT;
		usiTmpOut : {REDUND_UNREPLICABLE} UINT;
	END_VAR
END_FUNCTION_BLOCK
(*
For AI conversion*)

FUNCTION fCalCode2Analog : LREAL (*AD code value to current/voltage*)
	VAR_INPUT
		iCodeVal : INT;
		usiAnalogConfig : USINT;
		usiFuncMode : USINT;
		dConfigVal1 : LREAL; (*Configurable variable 1 (optional)*)
		dConfigVal2 : LREAL; (*Configurable variable 2 (optional)*)
	END_VAR
	VAR
		dAnalogValue : LREAL;
		dAnalogMin : LREAL;
		dAnalogMax : LREAL;
		dCodeMin : LREAL;
		dCodeMax : LREAL;
		dCodeMinDiff : LREAL;
	END_VAR
END_FUNCTION

FUNCTION fCalAnalog2Physical : LREAL (*AD code value to physical value*)
	VAR_INPUT
		dAnalogValue : LREAL;
		usiVauleType : USINT;
		usiAnalogConfig : USINT;
		usiFuncMode : USINT;
		dValueMin : LREAL;
		dValueMax : LREAL;
		dDeadband : LREAL; (*Deadband remove the offset (for airflow meter)*)
		dConfigVal1 : LREAL; (*Configurable variable 1 (optional)*)
		dConfigVal2 : LREAL; (*Configurable variable 2 (optional)*)
		bAiForcing : BOOL;
	END_VAR
	VAR
		dValue : LREAL;
		dValMin : LREAL;
		dValMax : LREAL;
		dAnalogMin : LREAL;
		dAnalogMax : LREAL;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION_BLOCK fbCalAi (*Function block to calculate an analog input value & a sensor failure*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		aiCodeVal : {REDUND_UNREPLICABLE} ARRAY[0..7] OF INT;
		ausiVauleType : ARRAY[0..7] OF USINT;
		ausiAiConfig : ARRAY[0..7] OF USINT;
		adValueMin : ARRAY[0..7] OF LREAL; (*Optional*)
		adValueMax : ARRAY[0..7] OF LREAL; (*Optional*)
		usiStatusInput01 : USINT;
		usiStatusInput02 : USINT;
		dDeadband : ARRAY[0..7] OF LREAL; (*Deadband remove the offset (for airflow meter)*)
		dConfigVal1 : ARRAY[0..7] OF LREAL;
		dConfigVal2 : ARRAY[0..7] OF LREAL;
	END_VAR
	VAR_OUTPUT
		abSensorFail : ARRAY[0..7] OF BOOL;
		adAnalogVal : ARRAY[0..7] OF LREAL;
		adValue : ARRAY[0..7] OF LREAL;
	END_VAR
	VAR
		usiNoOfCh : USINT;
		usiIndex : USINT;
		usiTmpSensorFail : USINT;
		fbBitManipulation : fbBitMani;
	END_VAR
END_FUNCTION_BLOCK
(*
For AO conversion*)

FUNCTION_BLOCK fbCalAo (*Function block to calculate an analog output value, DAC code & check driver failure*)
	VAR_INPUT
		adValue : ARRAY[0..1] OF LREAL;
		ausiVauleType : ARRAY[0..1] OF USINT;
		ausiAoConfig : ARRAY[0..1] OF USINT;
		adValueMin : ARRAY[0..1] OF LREAL;
		adValueMax : ARRAY[0..1] OF LREAL;
		abStatusOpenLine : ARRAY[0..1] OF BOOL;
		abStatusConvTempErr : ARRAY[0..1] OF BOOL;
		abStatusModPwrErr : ARRAY[0..1] OF BOOL;
		dConfigVal1 : ARRAY[0..1] OF LREAL;
		dConfigVal2 : ARRAY[0..1] OF LREAL;
	END_VAR
	VAR_OUTPUT
		aiCodeVal : ARRAY[0..1] OF INT;
		adAnalogVal : ARRAY[0..1] OF LREAL;
		abAoDriverFail : ARRAY[0..1] OF BOOL;
	END_VAR
	VAR
		usiNoOfCh : USINT;
		usiIndex : USINT;
		bTmpDriverFail : BOOL;
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} FUNCTION fCalPhysical2Analog : LREAL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		dValue : LREAL;
		usiVauleType : USINT;
		usiAnalogConfig : USINT;
		usiFuncMode : USINT;
		dValueMin : LREAL;
		dValueMax : LREAL;
		dConfigVal1 : LREAL; (*Configurable variable 1 (optional)*)
		dConfigVal2 : LREAL; (*Configurable variable 2 (optional)*)
	END_VAR
	VAR
		dAnalogValue : LREAL;
		dValMin : LREAL;
		dValMax : LREAL;
		dAnalogMin : LREAL;
		dAnalogMax : LREAL;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION fCalAnalog2Code : INT (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		dAnalogValue : LREAL;
		usiAnalogConfig : USINT;
		usiFuncMode : USINT;
		dConfigVal1 : LREAL; (*Configurable variable 1 (optional)*)
		dConfigVal2 : LREAL; (*Configurable variable 2 (optional)*)
	END_VAR
	VAR
		iCodeVal : INT;
		dAnalogMin : LREAL;
		dAnalogMax : LREAL;
		dCodeMin : LREAL;
		dCodeMax : LREAL;
		dCodeMinDiff : LREAL;
	END_VAR
END_FUNCTION
(*
// RTD conversion*)

{REDUND_ERROR} FUNCTION_BLOCK fbCalRtd (*Function block to calculate an RTD value. Sensor failure information will be parsed.*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		aiCodeVal : {REDUND_UNREPLICABLE} ARRAY[0..3] OF INT;
		usiStatusInput01 : USINT;
	END_VAR
	VAR_OUTPUT
		adValue : ARRAY[0..3] OF LREAL;
		abSensorFail : ARRAY[0..3] OF BOOL;
	END_VAR
	VAR
		usiNoOfCh : USINT;
		usiIndex : USINT;
		usiTmpSensorFail : USINT;
		fbBitManipulation : fbBitMani;
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} FUNCTION fCalRtdCode2Temp : LREAL (*Code value to temperature(physical)*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		iCodeVal : INT;
	END_VAR
	VAR
		dValue : LREAL;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION fCalRtdTemp2Code : INT (*Temperature(physical) to code value*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		dValue : LREAL;
	END_VAR
	VAR
		iCodeVal : INT;
	END_VAR
END_FUNCTION
