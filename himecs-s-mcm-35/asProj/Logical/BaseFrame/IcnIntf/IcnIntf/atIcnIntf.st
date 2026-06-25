
// ACM
ACTION atConvertAcmPowerLinkDo: 
	
	gstrAcmIoIcn.astrAcm_Do;
	
	FOR usiModuleNo := 0 TO MAX_ACM_DO_MODULE_MINUS1 DO
		
		// Pack and load DO data to send (DO value)
		fbAcmDoPack[usiModuleNo](uiData := ADR(gstrAcmIoMapping.astrAcm_Do[usiModuleNo].abValue),
			usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Do[usiModuleNo].abValue));
		gstrAcmIoIcn.astrAcm_Do[usiModuleNo].abValue := fbAcmDoPack[usiModuleNo].uiPackedData;
		
		// Read from PowerLink data and apply it (DO status)
		fbAcmDoStatusUnpack[usiModuleNo](uiData := ADR(gstrAcmIoMapping.astrAcm_Do[usiModuleNo].abStatus),
			usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Do[usiModuleNo].abStatus),
			uiPackedData := gstrAcmIoIcn.astrAcm_Do[usiModuleNo].abStatus);
		
		
		// Parse module failure bit
		gstrAcmIoMapping.astrAcm_Do[usiModuleNo].bModuleFail
			:= UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_Do_ModuleFail,usiModuleNo) AND 16#01);
		
	END_FOR;
	
	gstrAcmIoIcn.astrAcm_Do;
	gstrAcmIoMapping.astrAcm_Do;
	
END_ACTION

ACTION atConvertAcmPowerLinkDi:
	
	FOR usiModuleNo := 0 TO MAX_ACM_DI_MODULE_MINUS1 DO
		
		// Read from PowerLink data and apply it (DI value)
		fbAcmDiUnpack[usiModuleNo](uiData := ADR(gstrAcmIoMapping.astrAcm_Di[usiModuleNo].abValue),
			usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Di[usiModuleNo].abValue),
			uiPackedData := gstrAcmIoIcn.astrAcm_Di[usiModuleNo].abValue);
		
		// Parse module failure bit
		gstrAcmIoMapping.astrAcm_Di[usiModuleNo].bModuleFail
			:= UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_Di_ModuleFail,usiModuleNo) AND 16#01);
		
	END_FOR;
	
	gstrAcmIoIcn.astrAcm_Di;
	gstrAcmIoMapping.astrAcm_Di;
	
END_ACTION

ACTION atConvertAcmPowerLinkDiWb:
	
	FOR usiModuleNo := 0 TO MAX_ACM_DIWB_MODULE_MINUS1 DO
		
		// Read from PowerLink data and apply it (DI(with wire break) value)
		fbAcmDiWbUnpack[usiModuleNo](uiData := ADR(gstrAcmIoMapping.astrAcm_DiWb[usiModuleNo].abValue),
			usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_DiWb[usiModuleNo].abValue),
			uiPackedData := gstrAcmIoIcn.astrAcm_DiWb[usiModuleNo].abValue);
		
		// Read from PowerLink data and apply it (DI(with wire break) wire break status)
		fbAcmDiWbStatusUnpack[usiModuleNo](uiData := ADR(gstrAcmIoMapping.astrAcm_DiWb[usiModuleNo].abWireBreak),
			usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_DiWb[usiModuleNo].abWireBreak),
			uiPackedData := gstrAcmIoIcn.astrAcm_DiWb[usiModuleNo].abWireBreak);
		
		// Parse module failure bit
		gstrAcmIoMapping.astrAcm_DiWb[usiModuleNo].bModuleFail
			:= UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_DiWb_ModuleFail,usiModuleNo) AND 16#01);
		
	END_FOR;
	
	gstrAcmIoIcn.astrAcm_DiWb;
	gstrAcmIoMapping.astrAcm_DiWb;
	
END_ACTION

ACTION atConvertAcmPowerLinkAo:
	
	FOR usiModuleNo := 0 TO MAX_ACM_AO_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ACM_AO_CHANNELS_MINUS1 DO
			
			// Prepare AO data to send
			IF (gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo] = AO_PCNT_100) THEN
				IF (gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] >= 100.0) THEN
					gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] := 100.0;
				END_IF;
			ELSIF (gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo] = AO_PCNT_110) THEN
				IF (gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] >= 110.0) THEN
					gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] := 110.0;
				END_IF;
			ELSIF (gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo] = AO_RPM_1000) THEN
				IF (gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] >= 1000.0) THEN
					gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] := 1000.0;
				END_IF;
			ELSIF (gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo] = AO_RPM_1200) THEN
				IF (gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] >= 1200.0) THEN
					gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] := 1200.0;
				END_IF;
			ELSIF ((gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo] = AO_CUR_4_20) OR
				(gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo] = AO_CUR_0_20)) THEN
				IF (gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] >= 20.0) THEN
					gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] := 20.0;
				END_IF;
			ELSIF (gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo] = AO_CONFIGURABLE) THEN
				IF gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMax[usiChannelNo] > gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMin[usiChannelNo] THEN
					IF (gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] >= gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMax[usiChannelNo]) THEN
						gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMax[usiChannelNo];
					END_IF;
				ELSE
					IF (gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] >= gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMin[usiChannelNo]) THEN
						gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo] := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMin[usiChannelNo];
					END_IF;
				END_IF;
				
			END_IF;
			
			gstrAcmIoIcn.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo]
				:= gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValue[usiChannelNo];
			
		END_FOR;
		
		// Parse status (open line)
		fbAoOpenLineUnpack[usiModuleNo](uiData := ADR(gstrAcmIoMapping.astrAcm_Ao[usiModuleNo].abStatusOpenLine),
			usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Ao[usiModuleNo].abStatusOpenLine),
			uiPackedData := gstrAcmIoIcn.astrAcm_Ao[usiModuleNo].abStatusOpenLine);
		
		// Parse status (conversion temperature error)
		fbAoConvTempUnpack[usiModuleNo](uiData := ADR(gstrAcmIoMapping.astrAcm_Ao[usiModuleNo].abStatusConvTempErr),
			usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Ao[usiModuleNo].abStatusConvTempErr),
			uiPackedData := gstrAcmIoIcn.astrAcm_Ao[usiModuleNo].abStatusConvTempErr);
		
		// Parse status (power failure error)
		fbAoModPwrErrUnpack[usiModuleNo](uiData := ADR(gstrAcmIoMapping.astrAcm_Ao[usiModuleNo].abStatusModPwrErr),
			usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Ao[usiModuleNo].abStatusModPwrErr),
			uiPackedData := gstrAcmIoIcn.astrAcm_Ao[usiModuleNo].abStatusModPwrErr);
		
		// Parse module failure bit
		gstrAcmIoMapping.astrAcm_Ao[usiModuleNo].bModuleFail
			:= UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_Ao_ModuleFail,usiModuleNo) AND 16#01);
		
	END_FOR;
	
	gstrAcmIoIcn.astrAcm_Ao;
	gstrAcmIoMapping.astrAcm_Ao;
	
END_ACTION

ACTION atConvertAcmPowerLinkAi:
	
	FOR usiModuleNo := 0 TO MAX_ACM_AI_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ACM_AI_CHANNELS_MINUS1 DO
			
			// Read from PowerLink data and apply it (AI value)
			gstrAcmIoMapping.astrAcm_Ai[usiModuleNo].aiCodeVal[usiChannelNo]
				:= gstrAcmIoIcn.astrAcm_Ai[usiModuleNo].aiCodeVal[usiChannelNo];
			
		END_FOR;
		
		// Read from PowerLink data and apply it (AI status)
		gstrAcmIoMapping.astrAcm_Ai[usiModuleNo].usiStatusInput01
			:= UINT_TO_USINT(gstrAcmIoIcn.astrAcm_Ai[usiModuleNo].usiStatusInput01);
		gstrAcmIoMapping.astrAcm_Ai[usiModuleNo].usiStatusInput02
			:= UINT_TO_USINT(gstrAcmIoIcn.astrAcm_Ai[usiModuleNo].usiStatusInput02);
		
		// Parse module failure bit
		gstrAcmIoMapping.astrAcm_Ai[usiModuleNo].bModuleFail
			:= UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_Ai_ModuleFail,usiModuleNo) AND 16#01);
		
	END_FOR;
	
	gstrAcmIoMapping.astrAcm_Ai;
	
END_ACTION

ACTION atConvertAcmPowerLinkRtd:
	
	FOR usiModuleNo := 0 TO MAX_ACM_RTD_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ACM_RTD_CHANNELS_MINUS1 DO
			
			// Read from PowerLink data and apply it (RTD value)
			gstrAcmIoMapping.astrAcm_Rtd[usiModuleNo].aiCodeVal[usiChannelNo]
				:= gstrAcmIoIcn.astrAcm_Rtd[usiModuleNo].aiCodeVal[usiChannelNo];
			
		END_FOR;
		
		// Read from PowerLink data and apply it (RTD status)
		gstrAcmIoMapping.astrAcm_Rtd[usiModuleNo].usiStatusInput01
			:= UINT_TO_USINT(gstrAcmIoIcn.astrAcm_Rtd[usiModuleNo].usiStatusInput01);
		
		// Parse module failure bit
		gstrAcmIoMapping.astrAcm_Rtd[usiModuleNo].bModuleFail
			:= UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_Rtd_ModuleFail,usiModuleNo) AND 16#01);
		
	END_FOR;
	
	gstrAcmIoMapping.astrAcm_Rtd;
	
END_ACTION


// ESM
ACTION atConvertEsmPowerLinkDo: 
	
	FOR usiModuleNo := 0 TO MAX_ESM_DO_MODULE_MINUS1 DO
			
		// Pack and load DO data to send (DO value)
//		fbEsmDoPack[usiModuleNo](uiData := ADR(gstrEsmIoMapping.astrEsm_Do[usiModuleNo].abValue),
//			usiArraySize := SIZEOF(gstrEsmIoMapping.astrEsm_Do[usiModuleNo].abValue));
//		gstrEsmIoIcn.astrEsm_Do[usiModuleNo].abValue := fbEsmDoPack[usiModuleNo].uiPackedData;
		
		// Read from PowerLink data and apply it (DO value)
		fbEsmDoUnpack[usiModuleNo](uiData := ADR(gstrEsmIoMapping.astrEsm_Do[usiModuleNo].abValue),
			usiArraySize := SIZEOF(gstrEsmIoMapping.astrEsm_Do[usiModuleNo].abValue),
			uiPackedData := gstrEsmIoIcn.astrEsm_Do[usiModuleNo].abValue);
		
		// Read from PowerLink data and apply it (DO status)
		fbEsmDoStatusUnpack[usiModuleNo](uiData := ADR(gstrEsmIoMapping.astrEsm_Do[usiModuleNo].abStatus),
			usiArraySize := SIZEOF(gstrEsmIoMapping.astrEsm_Do[usiModuleNo].abStatus),
			uiPackedData := gstrEsmIoIcn.astrEsm_Do[usiModuleNo].abStatus);
		
		
		// Parse module failure bit
		gstrAcmIoMapping.astrAcm_Do[usiModuleNo].bModuleFail
		:= UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_Do_ModuleFail,usiModuleNo) AND 16#01);
		
	END_FOR;
	
	gstrEsmIoIcn.astrEsm_Do;
	gstrEsmIoMapping.astrEsm_Do;
	
END_ACTION

ACTION atConvertEsmPowerLinkDi:
	
	FOR usiModuleNo := 0 TO MAX_ESM_DI_MODULE_MINUS1 DO
		
		// Read from PowerLink data and apply it (DI value)
		fbEsmDiUnpack[usiModuleNo](uiData := ADR(gstrEsmIoMapping.astrEsm_Di[usiModuleNo].abValue),
			usiArraySize := SIZEOF(gstrEsmIoMapping.astrEsm_Di[usiModuleNo].abValue),
			uiPackedData := gstrEsmIoIcn.astrEsm_Di[usiModuleNo].abValue);
		
		// Parse module failure bit
		gstrEsmIoMapping.astrEsm_Di[usiModuleNo].bModuleFail
			:= UINT_TO_BOOL(SHR(gstrEsmIoIcn.iEsm_Di_ModuleFail,usiModuleNo) AND 16#01);
		
	END_FOR;
	
	gstrEsmIoIcn.astrEsm_Di;
	gstrEsmIoMapping.astrEsm_Di;
	
END_ACTION

ACTION atConvertEsmPowerLinkDiWb:
	
	FOR usiModuleNo := 0 TO MAX_ESM_DIWB_MODULE_MINUS1 DO
		
		// Read from PowerLink data and apply it (DI(with wire break) value)
		fbEsmDiWbUnpack[usiModuleNo](uiData := ADR(gstrEsmIoMapping.astrEsm_DiWb[usiModuleNo].abValue),
			usiArraySize := SIZEOF(gstrEsmIoMapping.astrEsm_DiWb[usiModuleNo].abValue),
			uiPackedData := gstrEsmIoIcn.astrEsm_DiWb[usiModuleNo].abValue);
		
		// Read from PowerLink data and apply it (DI(with wire break) wire break status)
		fbEsmDiWbStatusUnpack[usiModuleNo](uiData := ADR(gstrEsmIoMapping.astrEsm_DiWb[usiModuleNo].abWireBreak),
			usiArraySize := SIZEOF(gstrEsmIoMapping.astrEsm_DiWb[usiModuleNo].abWireBreak),
			uiPackedData := gstrEsmIoIcn.astrEsm_DiWb[usiModuleNo].abWireBreak);
		
		// Parse module failure bit
		gstrEsmIoMapping.astrEsm_DiWb[usiModuleNo].bModuleFail
			:= UINT_TO_BOOL(SHR(gstrEsmIoIcn.iEsm_DiWb_ModuleFail,usiModuleNo) AND 16#01);
		
	END_FOR;
	
	gstrEsmIoIcn.astrEsm_DiWb;
	gstrEsmIoMapping.astrEsm_DiWb;
	
END_ACTION

ACTION atConvertEsmPowerLinkAi:
	
	FOR usiModuleNo := 0 TO MAX_ESM_AI_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ESM_AI_CHANNELS_MINUS1 DO
			
			// Read from PowerLink data and apply it (AI value)
			gstrEsmIoMapping.astrEsm_Ai[usiModuleNo].aiCodeVal[usiChannelNo]
				:= gstrEsmIoIcn.astrEsm_Ai[usiModuleNo].aiCodeVal[usiChannelNo];
			
		END_FOR;
		
		// Read from PowerLink data and apply it (AI status)
		gstrEsmIoMapping.astrEsm_Ai[usiModuleNo].usiStatusInput01
			:= UINT_TO_USINT(gstrEsmIoIcn.astrEsm_Ai[usiModuleNo].usiStatusInput01);
		gstrEsmIoMapping.astrEsm_Ai[usiModuleNo].usiStatusInput02
			:= UINT_TO_USINT(gstrEsmIoIcn.astrEsm_Ai[usiModuleNo].usiStatusInput02);
		
		// Parse module failure bit
		gstrEsmIoMapping.astrEsm_Ai[usiModuleNo].bModuleFail
			:= UINT_TO_BOOL(SHR(gstrEsmIoIcn.iEsm_Ai_ModuleFail,usiModuleNo) AND 16#01);
		
	END_FOR;
	
	gstrEsmIoMapping.astrEsm_Ai;
	
END_ACTION

ACTION atConvertEsmPowerLinkRtd:
	
	FOR usiModuleNo := 0 TO MAX_ESM_RTD_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ESM_RTD_CHANNELS_MINUS1 DO
			
			// Read from PowerLink data and apply it (RTD value)
			gstrEsmIoMapping.astrEsm_Rtd[usiModuleNo].aiCodeVal[usiChannelNo]
				:= gstrEsmIoIcn.astrEsm_Rtd[usiModuleNo].aiCodeVal[usiChannelNo];
			
		END_FOR;
		
		// Read from PowerLink data and apply it (RTD status)
		gstrEsmIoMapping.astrEsm_Rtd[usiModuleNo].usiStatusInput01
			:= UINT_TO_USINT(gstrEsmIoIcn.astrEsm_Rtd[usiModuleNo].usiStatusInput01);
		
		// Parse module failure bit
		gstrEsmIoMapping.astrEsm_Rtd[usiModuleNo].bModuleFail
			:= UINT_TO_BOOL(SHR(gstrEsmIoIcn.iEsm_Rtd_ModuleFail,usiModuleNo) AND 16#01);
		
	END_FOR;
	
	gstrEsmIoMapping.astrEsm_Rtd;
	
END_ACTION
