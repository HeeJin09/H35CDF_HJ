
ACTION atConvertPowerLinkDo: 
	
	iTempDoModuleFail := 0;
	
	FOR usiModuleNo := 0 TO MAX_ACM_DO_MODULE_MINUS_ONE DO
		
		// Read from PowerLink data and apply it
		fbDoUnpack[usiModuleNo](uiData := ADR(gstrAcmIo.astrAcm_Do[usiModuleNo].abValue),
			usiArraySize := SIZEOF(gstrAcmIo.astrAcm_Do[usiModuleNo].abValue),
			uiPackedData := gstrAcmIoIcn.astrAcm_Do[usiModuleNo].abValue);
		
		// Prepare DO status data to send
		fbDoStatusPack[usiModuleNo](uiData := ADR(gstrAcmIoMon.astrAcm_Do[usiModuleNo].abStatus),
			usiArraySize := SIZEOF(gstrAcmIoMon.astrAcm_Do[usiModuleNo].abStatus));
		gstrAcmIoIcn.astrAcm_Do[usiModuleNo].abStatus := fbDoStatusPack[usiModuleNo].uiPackedData;
		
		// Prepare module failure bits to send
		iTempDoModuleFail := iTempDoModuleFail OR SHL(BOOL_TO_UINT(gstrAcmIoMon.astrAcm_Do[usiModuleNo].bModuleFail),usiModuleNo);
		
	END_FOR;
	
	// Set module failure data to iCN structure
	gstrAcmIoIcn.iAcm_Do_ModuleFail := iTempDoModuleFail;
	
END_ACTION

//
ACTION atConvertPowerLinkDi:
	
	iTempDiModuleFail := 0;
	
	FOR usiModuleNo := 0 TO MAX_ACM_DI_MODULE_MINUS_ONE DO
		
		// Prepare DI data to send
		fbDiPack[usiModuleNo](uiData := ADR(gstrAcmIoMon.astrAcm_Di[usiModuleNo].abValue),
			usiArraySize := SIZEOF(gstrAcmIoMon.astrAcm_Di[usiModuleNo].abValue));
		gstrAcmIoIcn.astrAcm_Di[usiModuleNo].abValue := fbDiPack[usiModuleNo].uiPackedData;
		
		// Prepare module failure bits to send
		iTempDiModuleFail := iTempDiModuleFail OR SHL(BOOL_TO_UINT(gstrAcmIoMon.astrAcm_Di[usiModuleNo].bModuleFail),usiModuleNo);
		
	END_FOR;
	
	// Set module failure data to iCN structure
	gstrAcmIoIcn.iAcm_Di_ModuleFail := iTempDiModuleFail;
	
END_ACTION

//
ACTION atConvertPowerLinkDiWb:
	
	iTempDiWbModuleFail := 0;
	
	FOR usiModuleNo := 0 TO MAX_ACM_DIWB_MODULE_MINUS_ONE DO
		
		// Prepare DI data to send
		fbDiWbPack[usiModuleNo](uiData := ADR(gstrAcmIoMon.astrAcm_DiWb[usiModuleNo].abValue),
			usiArraySize := SIZEOF(gstrAcmIoMon.astrAcm_DiWb[usiModuleNo].abValue));
		gstrAcmIoIcn.astrAcm_DiWb[usiModuleNo].abValue := fbDiWbPack[usiModuleNo].uiPackedData;
		
		// Prepare DI wire break status data to send
		fbDiWbStatusPack[usiModuleNo](uiData := ADR(gstrAcmIoMon.astrAcm_DiWb[usiModuleNo].abWireBreak),
			usiArraySize := SIZEOF(gstrAcmIoMon.astrAcm_DiWb[usiModuleNo].abWireBreak));
		gstrAcmIoIcn.astrAcm_DiWb[usiModuleNo].abWireBreak := fbDiWbStatusPack[usiModuleNo].uiPackedData;
		
		// Prepare module failure bits to send
		iTempDiWbModuleFail := iTempDiWbModuleFail OR SHL(BOOL_TO_UINT(gstrAcmIoMon.astrAcm_DiWb[usiModuleNo].bModuleFail),usiModuleNo);
		
	END_FOR;
	
	// Set module failure data to iCN structure
	gstrAcmIoIcn.iAcm_DiWb_ModuleFail := iTempDiWbModuleFail;
	
END_ACTION

//
ACTION atConvertPowerLinkAo:
	
	iTempAoModuleFail := 0;
	
	FOR usiModuleNo := 0 TO MAX_ACM_AO_MODULE_MINUS_ONE DO
		FOR usiChannelNo := 0 TO MAX_ACM_AO_CHANNELS_MINUS_ONE DO
			
			// Read from PowerLink data and apply it
			gstrAcmIo.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] := gstrAcmIoIcn.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo];
			
		END_FOR;
		
		// Prepare open line bit
		fbAoOpenLinePack[usiModuleNo](uiData := ADR(gstrAcmIoMon.astrAcm_Ao[usiModuleNo].abStatusOpenLine),
			usiArraySize := SIZEOF(gstrAcmIoMon.astrAcm_Ao[usiModuleNo].abStatusOpenLine));
		gstrAcmIoIcn.astrAcm_Ao[usiModuleNo].abStatusOpenLine := fbAoOpenLinePack[usiModuleNo].uiPackedData;
		
		// Prepare conversion temperature error
		fbAoConvTempPack[usiModuleNo](uiData := ADR(gstrAcmIoMon.astrAcm_Ao[usiModuleNo].abStatusConvTempErr),
			usiArraySize := SIZEOF(gstrAcmIoMon.astrAcm_Ao[usiModuleNo].abStatusConvTempErr));
		gstrAcmIoIcn.astrAcm_Ao[usiModuleNo].abStatusConvTempErr := fbAoConvTempPack[usiModuleNo].uiPackedData;
		
		// Prepare module power failure error
		fbAoModPwrErrPack[usiModuleNo](uiData := ADR(gstrAcmIoMon.astrAcm_Ao[usiModuleNo].abStatusModPwrErr),
			usiArraySize := SIZEOF(gstrAcmIoMon.astrAcm_Ao[usiModuleNo].abStatusModPwrErr));
		gstrAcmIoIcn.astrAcm_Ao[usiModuleNo].abStatusModPwrErr := fbAoModPwrErrPack[usiModuleNo].uiPackedData;
		
		// Prepare module failure bits to send
		iTempAoModuleFail := iTempAoModuleFail OR SHL(BOOL_TO_UINT(gstrAcmIoMon.astrAcm_Ao[usiModuleNo].bModuleFail),usiModuleNo);
		
	END_FOR;
	
	// Set module failure data to iCN structure
	gstrAcmIoIcn.iAcm_Ao_ModuleFail := iTempAoModuleFail;
	
END_ACTION

ACTION atConvertPowerLinkAi:
	
	iTempAiModuleFail := 0;
	
	FOR usiModuleNo := 0 TO MAX_ACM_AI_MODULE_MINUS_ONE DO
		FOR usiChannelNo := 0 TO MAX_ACM_AI_CHANNELS_MINUS_ONE DO
			
			// Prepare AI code value to send to the MCM via PowerLink
			gstrAcmIoIcn.astrAcm_Ai[usiModuleNo].aiCodeVal[usiChannelNo] := gstrAcmIoMon.astrAcm_Ai[usiModuleNo].aiCodeVal[usiChannelNo];
			
		END_FOR;
		
		// Prepare AI status
		gstrAcmIoIcn.astrAcm_Ai[usiModuleNo].usiStatusInput01 := gstrAcmIoMon.astrAcm_Ai[usiModuleNo].usiStatusInput01;
		gstrAcmIoIcn.astrAcm_Ai[usiModuleNo].usiStatusInput02 := gstrAcmIoMon.astrAcm_Ai[usiModuleNo].usiStatusInput02;
		
		// Prepare module failure bits to send
		iTempAiModuleFail := iTempAiModuleFail OR SHL(BOOL_TO_UINT(gstrAcmIoMon.astrAcm_Ai[usiModuleNo].bModuleFail),usiModuleNo);
		
	END_FOR;
	
	// Set module failure data to iCN structure
	gstrAcmIoIcn.iAcm_Ai_ModuleFail := iTempAiModuleFail;
	
END_ACTION

ACTION atConvertPowerLinkRtd:
	
	iTempRtdModuleFail := 0;
	
	FOR usiModuleNo := 0 TO MAX_ACM_RTD_MODULE_MINUS_ONE DO
		FOR usiChannelNo := 0 TO MAX_ACM_RTD_CHANNELS_MINUS_ONE DO
			
			// Prepare RTD code value to send to the MCM via PowerLink
			gstrAcmIoIcn.astrAcm_Rtd[usiModuleNo].aiCodeVal[usiChannelNo] := gstrAcmIoMon.astrAcm_Rtd[usiModuleNo].aiCodeVal[usiChannelNo];
			
		END_FOR;
		
		// Prepare RTD status
		gstrAcmIoIcn.astrAcm_Rtd[usiModuleNo].usiStatusInput01 := gstrAcmIoMon.astrAcm_Rtd[usiModuleNo].usiStatusInput01;
		
		// Prepare module failure bits to send
		iTempRtdModuleFail := iTempRtdModuleFail OR SHL(BOOL_TO_UINT(gstrAcmIoMon.astrAcm_Rtd[usiModuleNo].bModuleFail),usiModuleNo);
		
	END_FOR;
	
	// Set module failure data to iCN structure
	gstrAcmIoIcn.iAcm_Rtd_ModuleFail := iTempRtdModuleFail;
	
END_ACTION
