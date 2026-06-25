
{REDUND_ERROR} FUNCTION_BLOCK MbusRtuMaster (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Enable : BOOL;
		Cfg : Rs485MbusConfig_typ;
		AutoPoll : BOOL := TRUE;
		PollPeriod : TIME := RS485_MBUS_DEFAULT_POLL;
		CommWatchdog : TIME := RS485_MBUS_DEFAULT_WATCHDOG;
		PollCmdSel : ARRAY[0..RS485_MBUS_MAX_CMD_MIN_1] OF BOOL; (* Select the command line to be periodically executed by the scheduler *)
		ErrorReset : BOOL; (* For manual release of Error state*)
	END_VAR
	VAR_OUTPUT
		CmdBusy : ARRAY[0..RS485_MBUS_MAX_CMD_MIN_1] OF BOOL;
		CmdDonePulse : ARRAY[0..RS485_MBUS_MAX_CMD_MIN_1] OF BOOL;
		CmdError : ARRAY[0..RS485_MBUS_MAX_CMD_MIN_1] OF BOOL;
		Info : Rs485MbusInfo_typ;
	END_VAR
	VAR_IN_OUT
		CmdReq : ARRAY[0..RS485_MBUS_MAX_CMD_MIN_1] OF BOOL; (* Command request bit: Link to the command trigger variable in the Data object *)
	END_VAR
	VAR
		Step : Rs485MbusStep_enum := RS485_MBUS_STEP_IDLE;
		MBMOpen_0 : MBMOpen;
		MBMaster_0 : MBMaster;
		MBMClose_0 : MBMClose;
		EnableOld : BOOL;
		ErrorResetOld : BOOL;
		NowMs : TIME;
		LastPollMs : TIME;
		i : USINT;
		CmdIndex : INT;
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} FUNCTION UintsToUdint : UDINT (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Reg0 : UINT;
		Reg1 : UINT;
		WordOrder : WordOrder_enum;
	END_VAR
	VAR
		HiWord : UDINT;
		LoWord : UDINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION UintsToDint : DINT (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Reg0 : UINT;
		Reg1 : UINT;
		WordOrder : WordOrder_enum;
	END_VAR
	VAR
		Raw32 : UDINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION UintsToReal : REAL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Reg0 : UINT;
		Reg1 : UINT;
		WordOrder : WordOrder_enum;
	END_VAR
	VAR
		Raw32 : UDINT;
		OutReal : REAL;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION RegBufToUdint : UDINT (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		WordOrder : WordOrder_enum;
		pRegBuf : UDINT;
	END_VAR
	VAR
		pUint : REFERENCE TO UINT;
		Reg0 : UINT;
		Reg1 : UINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION RegBufToDint : DINT (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		pRegBuf : UDINT;
	END_VAR
	VAR
		pReg : REFERENCE TO ARRAY[0..1] OF UINT;
		Reg0 : UINT;
		Reg1 : UINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION RegBufToReal : REAL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		pRegBuf : UDINT;
	END_VAR
	VAR
		pReg : REFERENCE TO ARRAY[0..1] OF UINT;
		Reg0 : UINT;
		Reg1 : UINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION Bytes4ToReal : REAL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Byte0 : USINT;
		Byte1 : USINT;
		Byte2 : USINT;
		Byte3 : USINT;
	END_VAR
	VAR
		ByteBuf : ARRAY[0..3] OF USINT;
		OutReal : REAL;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION Bytes4ToDint : DINT (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Byte0 : USINT;
		Byte1 : USINT;
		Byte2 : USINT;
		Byte3 : USINT;
	END_VAR
	VAR
		ByteBuf : ARRAY[0..3] OF USINT;
		OutDint : DINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION DecodeFloat32 : REAL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Reg0 : UINT;
		Reg1 : UINT;
	END_VAR
	VAR
		B0 : USINT;
		B1 : USINT;
		B2 : USINT;
		B3 : USINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION DecodeDint32 : REAL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Reg0 : UINT;
		Reg1 : UINT;
	END_VAR
	VAR
		B0 : USINT;
		B1 : USINT;
		B2 : USINT;
		B3 : USINT;
	END_VAR
END_FUNCTION
