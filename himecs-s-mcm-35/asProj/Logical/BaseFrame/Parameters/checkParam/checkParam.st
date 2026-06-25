
PROGRAM _INIT
	
	bInitDone := FALSE;

	atParamInit;

	atInitEngSpec;
	atEnableFunction;

	
	// ACM information
	aiAcmSwVer;
	usiAcmPowerLinkNodeSw;
	usiAcmPowerLinkNodeNo;
	
	// ESM information
	aiEsmSwVer;
	usiEsmPowerLinkNodeSw;
	usiEsmPowerLinkNodeNo;
END_PROGRAM

PROGRAM _CYCLIC
	
	atInitEngSpec;
	atEnableFunction;
	
	atCheckSafety;
	atCheckPwmPreq;	// to send to ICM
	atCheckParam;
	
	(* Move these to IOFramework / IoHwStatus later *)
//	atCheckModuleFail;
//	atCheckPwrLinkStatus;
	
	atCheckMsg;
	atCheckMainBearingIntf;
	
	// Added. Mar. 10, 2021. J.H.Kim. (MCM 1.2.6)
	usiAcmMbusRtuSlaveId	:= usiMbusRtuSlaveId;
	usiAcmMbusRtuBaud		:= usiMbusRtuBaud;
	usiAcmMbusRtuDb			:= usiMbusRtuDb;
	usiAcmMbusRtuSb			:= usiMbusRtuSb;
	usiAcmMbusRtuParity		:= usiMbusRtuParity;
	usiAcmSerialMode		:= usiSerialMode;

END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM

