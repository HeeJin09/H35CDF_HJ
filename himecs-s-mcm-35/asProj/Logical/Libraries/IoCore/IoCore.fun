
{REDUND_ERROR} FUNCTION IO_IsDigitalSignal : BOOL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		SignalType : UINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_IsAnalogSignal : BOOL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		SignalType : UINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_IsRtdSignal : BOOL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		SignalType : UINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_IsRtSignal : BOOL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		SignalType : UINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_IsCommSignal : BOOL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		SignalType : UINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_CheckSignalCompatibility : IO_BIND_RESULT_enum (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Family : IO_FAMILY_enum;
		SignalType : UINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_MapModuleIdToLegacy : IO_BIND_RESULT_enum (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		ModuleID : UINT;
		ModuleNameID : UINT;
		ModuleCh : UINT; (* 1-based software channel from IDInfo *)
		SignalType : UINT;
	END_VAR
	VAR_IN_OUT
		Bind : IoBindEntry_typ;
	END_VAR
	VAR
		MaxModule : UINT;
		MaxChannel : UINT;
		ModuleChMax : UINT;
		AdjustedCh : UINT;
		Result : IO_BIND_RESULT_enum;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_KernelRawToEng : LREAL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		RawValue : INT;
		RawMin : INT;
		RawMax : INT;
		EngMin : LREAL;
		EngMax : LREAL;
	END_VAR
	VAR
		rawSpan : LREAL;
		engSpan : LREAL;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_KernelEngToRaw : INT (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		EngValue : LREAL;
		EngMin : LREAL;
		EngMax : LREAL;
		RawMin : INT;
		RawMax : INT;
	END_VAR
	VAR
		rawSpan : LREAL;
		engSpan : LREAL;
		rawReal : LREAL;
		rawDint : DINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} {REDUND_UNREPLICABLE} FUNCTION_BLOCK IO_BuildBinding (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Execute : {REDUND_UNREPLICABLE} BOOL;
	END_VAR
	VAR_OUTPUT
		Done : {REDUND_UNREPLICABLE} BOOL;
		Busy : {REDUND_UNREPLICABLE} BOOL;
		Error : {REDUND_UNREPLICABLE} BOOL;
		Result : {REDUND_UNREPLICABLE} IO_BIND_RESULT_enum;
	END_VAR
	VAR_IN_OUT
		Registry : IoRegistry_typ;
		Binding : IoBindTable_typ;
	END_VAR
	VAR
		ExecuteOld : {REDUND_UNREPLICABLE} BOOL;
		Start : {REDUND_UNREPLICABLE} BOOL;
		Index : {REDUND_UNREPLICABLE} UINT;
		MapResult : {REDUND_UNREPLICABLE} IO_BIND_RESULT_enum;
		FirstError : {REDUND_UNREPLICABLE} BOOL;
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} FUNCTION IO_DecodeStatus2Bit : USINT (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Status : USINT;
		ChannelIn4 : UINT; (* 0..3 *)
	END_VAR
	VAR
		StatusWord : UINT;
		Divisor : UINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_DecodeAiSensorFail : BOOL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		StatusInput01 : USINT;
		StatusInput02 : USINT;
		ChannelIndex : UINT; (* 0-based channel index *)
	END_VAR
	VAR
		LocalChannel : UINT;
		StatusCode : USINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_DecodeRtdSensorFail : BOOL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		StatusInput01 : USINT;
		ChannelIndex : UINT; (* 0-based channel index *)
	END_VAR
	VAR
		LocalChannel : UINT;
		StatusCode : USINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_GetAnalogRange : BOOL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		SignalType : UINT;
	END_VAR
	VAR_IN_OUT
		Range : IoAnalogRange_typ;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_ClampReal : REAL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Value : REAL;
		MinValue : REAL;
		MaxValue : REAL;
	END_VAR
	VAR
		Lower : REAL;
		Upper : REAL;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_ForceAnalogToEng : REAL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		AnalogMin : REAL;
		AnalogMax : REAL;
		EngMin : REAL;
		EngMax : REAL;
	END_VAR
	VAR_IN_OUT
		AnalogValue : REAL;
	END_VAR
	VAR
		EngValue : REAL;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION IO_ForceEngToAnalog : REAL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		EngValue : REAL;
		EngMin : REAL;
		EngMax : REAL;
		AnalogMin : REAL;
		AnalogMax : REAL;
	END_VAR
	VAR
		ClampedEng : REAL;
		AnalogVal : REAL;
	END_VAR
END_FUNCTION
