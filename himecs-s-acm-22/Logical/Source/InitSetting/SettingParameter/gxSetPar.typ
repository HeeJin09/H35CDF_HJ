(*
// Global structure for IP setting*)

TYPE
	gMpNetIp_typ : 	STRUCT 
		Input : gMpNetIp_Input_typ;
		Output : gMpNetIp_Output_typ;
	END_STRUCT;
	gMpNetIp_Input_typ : 	STRUCT 
		bEnable : BOOL;
		bReadInfo : BOOL;
		bSetInfo : BOOL;
		mDevice : MpNetworkIpDevice_typ;
		mOption : MpNetworkIpOption_typ;
		mNetworkConfig : MpNetworkIpConfig_typ;
	END_STRUCT;
	gMpNetIp_Output_typ : 	STRUCT 
		bStandby : BOOL;
		bReading : BOOL;
		bSetting : BOOL;
		bReadInfoOk : BOOL;
		bSetInfoOk : BOOL;
		bBusy : BOOL;
		bError : BOOL;
		nErrorId : UINT;
		stError : NetworkIpState_enum;
		mNetworkInfo : MpNetworkIpInfo_typ;
	END_STRUCT;
END_TYPE

(*
// Global structure for Paramter file handling*)

TYPE
	gParFile_typ : 	STRUCT 
		Input : gParFile_Input_typ;
		Output : gParFile_Out_typ;
	END_STRUCT;
	gParFile_Input_typ : 	STRUCT 
		Cmd : gParFile_Input_Cmd_typ;
		Par : gParFile_Input_Par_typ;
	END_STRUCT;
	gParFile_Input_Cmd_typ : 	STRUCT 
		bParSetFileStart : BOOL;
	END_STRUCT;
	gParFile_Input_Par_typ : 	STRUCT 
		nReadBuffer : ARRAY[0..MAX_FILE_DATA_SIZE_MINUS_ONE]OF USINT;
		ReadData : gParFile_Input_Par_ReadData_typ;
		srtFileName : STRING[20];
		srtDeviceName : STRING[20];
	END_STRUCT;
	gParFile_Input_Par_ReadData_typ : 	STRUCT 
		strNewIP_IF2 : STRING[15];
		strNewIP_IF3 : STRING[15];
		strNewNetMask_IF2 : STRING[15];
		strNewNetMask_IF3 : STRING[15];
		strDgateway_IF2 : STRING[15];
		strDgateway_IF3 : STRING[15];
		strtData : ARRAY[0..NUM_PAR_REAL_DATA_MINUS_ONE]OF STRING[40];
	END_STRUCT;
	gParFile_Out_typ : 	STRUCT 
		Stauts : gParFile_Out_Status_typ;
	END_STRUCT;
	gParFile_Out_Status_typ : 	STRUCT 
		bFileHandlingDone : BOOL;
		bIpSaveDone_IF2 : BOOL;
		bIpSaveDone_IF3 : BOOL;
		bNmaskSaveDone_IF2 : BOOL;
		bNmaskSaveDone_IF3 : BOOL;
		bDgatewaySaveDone_IF2 : BOOL;
		bDgatewaySaveDone_IF3 : BOOL;
		bDataSaveDone : BOOL;
	END_STRUCT;
END_TYPE

(*
// Global structure for setting variables*)

TYPE
	gtypVarSet : 	STRUCT 
		dVar : LREAL;
		uiBufferIndex : UINT;
		bUpdate : BOOL;
	END_STRUCT;
	gtypVarArrSet : 	STRUCT 
		dVar : ARRAY[0..4]OF LREAL;
		uiBufferIndex : UINT;
		bUpdate : BOOL;
	END_STRUCT;
END_TYPE
