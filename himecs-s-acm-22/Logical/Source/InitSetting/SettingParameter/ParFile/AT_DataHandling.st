
ACTION atReadDataHandling:
	
	FOR i:=0 TO MAX_FILE_DATA_SIZE_MINUS_ONE DO
		
		IF (gParFile.Input.Par.nReadBuffer[i] = ASCII_NULL) THEN
			gParFile.Output.Stauts.bDataSaveDone	:=	TRUE;
			EXIT;
		ELSE
			IF (gParFile.Input.Par.nReadBuffer[i] = ASCII_CR) THEN
				nDataFindIndex	:=	nDataFindIndex + 1;
				nDataCurIndex	:=	i;
				nDataLength		:=	nDataCurIndex - nDataStartIndex;
				
				// Save and parse data
				IF (nDataFindIndex = 1) THEN
					memcpy(ADR(gParFile.Input.Par.ReadData.strtData[nDataFindIndex]),ADR(gParFile.Input.Par.nReadBuffer[nDataStartIndex]),nDataLength);
				ELSE
					memcpy(ADR(gParFile.Input.Par.ReadData.strtData[nDataFindIndex]),ADR(gParFile.Input.Par.nReadBuffer[nDataStartIndex+1]),nDataLength-1);
				END_IF;
				
				IF nDataFindIndex > 1 THEN
					IF gParFile.Input.Par.ReadData.strtData[nDataFindIndex-1] = '[ETH1_IP_ADDRESS]' THEN
						memmove(ADR(gParFile.Input.Par.ReadData.strNewIP_IF2),ADR(gParFile.Input.Par.ReadData.strtData[nDataFindIndex]),nDataLength);
						gParFile.Output.Stauts.bIpSaveDone_IF2	:=	TRUE;
						
					ELSIF gParFile.Input.Par.ReadData.strtData[nDataFindIndex-1] = '[ETH1_NETMASK]' THEN
						memmove(ADR(gParFile.Input.Par.ReadData.strNewNetMask_IF2),ADR(gParFile.Input.Par.ReadData.strtData[nDataFindIndex]),nDataLength);
						gParFile.Output.Stauts.bNmaskSaveDone_IF2	:=	TRUE;
						
					ELSIF gParFile.Input.Par.ReadData.strtData[nDataFindIndex-1] = '[ETH1_DEFAULT_GATEWAY]' THEN
						memmove(ADR(gParFile.Input.Par.ReadData.strDgateway_IF2),ADR(gParFile.Input.Par.ReadData.strtData[nDataFindIndex]),nDataLength);
						gParFile.Output.Stauts.bDgatewaySaveDone_IF2	:=	TRUE;
						
					ELSIF gParFile.Input.Par.ReadData.strtData[nDataFindIndex-1] = '[ETH2_IP_ADDRESS]' THEN
						memmove(ADR(gParFile.Input.Par.ReadData.strNewIP_IF3),ADR(gParFile.Input.Par.ReadData.strtData[nDataFindIndex]),nDataLength);
						gParFile.Output.Stauts.bIpSaveDone_IF3	:=	TRUE;
						
					ELSIF gParFile.Input.Par.ReadData.strtData[nDataFindIndex-1] = '[ETH2_NETMASK]' THEN
						memmove(ADR(gParFile.Input.Par.ReadData.strNewNetMask_IF3),ADR(gParFile.Input.Par.ReadData.strtData[nDataFindIndex]),nDataLength);
						gParFile.Output.Stauts.bNmaskSaveDone_IF3	:=	TRUE;
						
					ELSIF gParFile.Input.Par.ReadData.strtData[nDataFindIndex-1] = '[ETH2_DEFAULT_GATEWAY]' THEN
						memmove(ADR(gParFile.Input.Par.ReadData.strDgateway_IF3),ADR(gParFile.Input.Par.ReadData.strtData[nDataFindIndex]),nDataLength);
						gParFile.Output.Stauts.bDgatewaySaveDone_IF3	:=	TRUE;
					END_IF;
						
//					ELSIF gParFile.Input.Par.ReadData.strtData[nDataFindIndex-1] = '[HT_CW_SD]' THEN
//						gstrHtSd.bUpdate := TRUE;
//						gstrHtSd.uiBufferIndex := nDataFindIndex;
//						
//					ELSIF gParFile.Input.Par.ReadData.strtData[nDataFindIndex-1] = '[OVERSPEED_LIMIT]' THEN
//						gstrOverSpeedLimit.bUpdate := TRUE;
//						gstrOverSpeedLimit.uiBufferIndex := nDataFindIndex;
//						
//					ELSIF gParFile.Input.Par.ReadData.strtData[nDataFindIndex-1] = '[OVERSPEED_TEST_LIMIT]' THEN
//						gstrOverSpeedTestLimit.bUpdate := TRUE;
//						gstrOverSpeedTestLimit.uiBufferIndex := nDataFindIndex;
//						
//					ELSIF gParFile.Input.Par.ReadData.strtData[nDataFindIndex-1] = '[LO_SD_LIMIT_X]' THEN
//						uiArrDataStartIndex := nDataStartIndex+1;
//						
//						uiArrInd2:= 0;
//						FOR uiArrInd1 := nDataStartIndex+1 TO nDataCurIndex DO
//							IF ((gParFile.Input.Par.nReadBuffer[uiArrInd1] = ASCII_COMMA)
//								OR (gParFile.Input.Par.nReadBuffer[uiArrInd1] = ASCII_SEMICOLON)) THEN
//								uiArrDataCurrIndex := uiArrInd1;
//								uiArrDataDataLength := uiArrDataCurrIndex - uiArrDataStartIndex;
//								
//								memcpy(ADR(gastrLoSdTmp_X[uiArrInd2]),ADR(gParFile.Input.Par.nReadBuffer[uiArrDataStartIndex]),uiArrDataDataLength);
//								uiArrInd2 := uiArrInd2 + 1;
//								
//								uiArrDataStartIndex := uiArrInd1 + 1;
//							END_IF;
//						END_FOR;
//						gastrLoSd_X.bUpdate := TRUE;
//						
//					ELSIF gParFile.Input.Par.ReadData.strtData[nDataFindIndex-1] = '[LO_SD_LIMIT_Y]' THEN
//						uiArrDataStartIndex := nDataStartIndex+1;
//						
//						uiArrInd2:= 0;
//						FOR uiArrInd1 := nDataStartIndex+1 TO nDataCurIndex DO
//							IF ((gParFile.Input.Par.nReadBuffer[uiArrInd1] = ASCII_COMMA)
//								OR (gParFile.Input.Par.nReadBuffer[uiArrInd1] = ASCII_SEMICOLON)) THEN
//								uiArrDataCurrIndex := uiArrInd1;
//								uiArrDataDataLength := uiArrDataCurrIndex - uiArrDataStartIndex;
//								
//								memcpy(ADR(gastrLoSdTmp_Y[uiArrInd2]),ADR(gParFile.Input.Par.nReadBuffer[uiArrDataStartIndex]),uiArrDataDataLength);
//								uiArrInd2 := uiArrInd2 + 1;
//								
//								uiArrDataStartIndex := uiArrInd1 + 1;
//							END_IF;
//						END_FOR;
//						gastrLoSd_Y.bUpdate := TRUE;
//						
//					END_IF;
				END_IF;
				
				nDataStartIndex	:=	nDataCurIndex + 1;
			END_IF;
		END_IF;

	END_FOR;

END_ACTION
