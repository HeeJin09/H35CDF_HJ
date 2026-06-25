(********************************************************************
 * Package : MCM / IOFramework / EsmMbusM
 * Object  : DevEsmMbus
 * Purpose : Device-level wrapper around MbusRtuMaster for ESM
 *           Modbus RTU communication.
 ********************************************************************)

{REDUND_ERROR} {REDUND_UNREPLICABLE} FUNCTION_BLOCK DevEsmMbus (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Enable : {REDUND_UNREPLICABLE} BOOL;
		ErrorReset : {REDUND_UNREPLICABLE} BOOL;
		Par : {REDUND_UNREPLICABLE} EsmMbusPar_typ;
	END_VAR
	VAR_OUTPUT
		Status : {REDUND_UNREPLICABLE} EsmMbusStatus_typ;
	END_VAR
	VAR_IN_OUT
		CmdReq : ARRAY[0..RS485_MBUS_MAX_CMD_MIN_1] OF BOOL;
	END_VAR
	VAR
		DriverCfg : {REDUND_UNREPLICABLE} Rs485MbusConfig_typ;
		Driver : {REDUND_UNREPLICABLE} MbusRtuMaster;
		PollCmdSel : {REDUND_UNREPLICABLE} ARRAY[0..RS485_MBUS_MAX_CMD_MIN_1] OF BOOL;
		InitDone : {REDUND_UNREPLICABLE} BOOL;
		i : {REDUND_UNREPLICABLE} USINT;
	END_VAR
END_FUNCTION_BLOCK
