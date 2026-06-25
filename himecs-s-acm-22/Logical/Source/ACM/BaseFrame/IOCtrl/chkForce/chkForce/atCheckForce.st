
ACTION atCheckAcmAnalogForce: 	

	// AO
	FOR usiModuleNo := 0 TO MAX_ACM_AO_MODULE_MINUS_ONE DO
		FOR usiChannelNo := 0 TO MAX_ACM_AO_CHANNELS_MINUS_ONE DO
			
			IF (gAcmIoForce.astrAcm_Ao[usiModuleNo].abForceEnable[usiChannelNo] = TRUE) THEN
				IF (gAcmIoForce.astrAcm_Ao[usiModuleNo].aiPrevForceCodeVal[usiChannelNo]
					<> gAcmIoForce.astrAcm_Ao[usiModuleNo].aiForceCodeVal[usiChannelNo]) THEN
					// If there is a change in "Code value"
					
					gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo] :=
						fCalCode2Analog(iCodeVal := gAcmIoForce.astrAcm_Ao[usiModuleNo].aiForceCodeVal[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
							usiFuncMode := AO_MODE,
							dConfigVal1 := 0.0,
							dConfigVal2 := 0.0);
					
					gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo],
							usiVauleType := gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
							usiFuncMode := AO_MODE,
							dValueMin := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMin[usiChannelNo],
							dValueMax := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMax[usiChannelNo],
							dDeadband := 0.0,
							dConfigVal1 := 0.0,
							dConfigVal2 := 0.0);
					
				ELSIF (gAcmIoForce.astrAcm_Ao[usiModuleNo].adPrevForceCurrVal[usiChannelNo]
					<> gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo]) THEN
					// If there is a change in "Current(analog) value"
					
					gAcmIoForce.astrAcm_Ao[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
						fCalAnalog2Code(dAnalogValue := gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
							usiFuncMode := AO_MODE,
							dConfigVal1 := 0.0,
							dConfigVal2 := 0.0);
					
					gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo],
							usiVauleType := gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
							usiFuncMode := AO_MODE,
							dValueMin := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMin[usiChannelNo],
							dValueMax := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMax[usiChannelNo],
							dDeadband := 0.0,
							dConfigVal1 := 0.0,
							dConfigVal2 := 0.0);
					
				ELSIF (gAcmIoForce.astrAcm_Ao[usiModuleNo].adPrevForceValue[usiChannelNo]
					<> gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceValue[usiChannelNo]) THEN
					// If there is a change in "Physical value"
					
					gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo] :=
						fCalPhysical2Analog(dValue := gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceValue[usiChannelNo],
							usiVauleType := gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
							usiFuncMode := AO_MODE,
							dValueMin := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMin[usiChannelNo],
							dValueMax := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMax[usiChannelNo],
							dConfigVal1 := 0.0,
							dConfigVal2 := 0.0);
					
					gAcmIoForce.astrAcm_Ao[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
						fCalAnalog2Code(dAnalogValue := gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
							usiFuncMode := AO_MODE,
							dConfigVal1 := 0.0,
							dConfigVal2 := 0.0);
					
				ELSE
					
					(* Do nothin' *)
					
				END_IF;
				
				// update prev. values
				gAcmIoForce.astrAcm_Ao[usiModuleNo].aiPrevForceCodeVal[usiChannelNo] := gAcmIoForce.astrAcm_Ao[usiModuleNo].aiForceCodeVal[usiChannelNo];
				gAcmIoForce.astrAcm_Ao[usiModuleNo].adPrevForceCurrVal[usiChannelNo] := gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo];
				gAcmIoForce.astrAcm_Ao[usiModuleNo].adPrevForceValue[usiChannelNo] := gAcmIoForce.astrAcm_Ao[usiModuleNo].adForceValue[usiChannelNo];
				
			END_IF;
				
		END_FOR;
	END_FOR;
	
	// AI
	FOR usiModuleNo := 0 TO MAX_ACM_AI_MODULE_MINUS_ONE DO
		FOR usiChannelNo := 0 TO MAX_ACM_AI_CHANNELS_MINUS_ONE DO
			
			IF (gAcmIoForce.astrAcm_Ai[usiModuleNo].abForceEnable[usiChannelNo] = TRUE) THEN
				IF (gAcmIoForce.astrAcm_Ai[usiModuleNo].aiPrevForceCodeVal[usiChannelNo]
					<> gAcmIoForce.astrAcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo]) THEN
					// If there is a change in "Code value"
					
					gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] :=
						fCalCode2Analog(iCodeVal := gAcmIoForce.astrAcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
							usiFuncMode := AI_MODE,
							dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
							dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
					gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
							usiVauleType := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
							usiFuncMode := AI_MODE,
							dValueMin := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
							dValueMax := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
							dDeadband := gstrAcmIo.astrAcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
							dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
							dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
				ELSIF (gAcmIoForce.astrAcm_Ai[usiModuleNo].adPrevForceCurrVal[usiChannelNo]
					<> gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo]) THEN
					// If there is a change in "Current(analog) value"
					
					gAcmIoForce.astrAcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
						fCalAnalog2Code(dAnalogValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
							usiFuncMode := AI_MODE,
							dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
							dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
					gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
							usiVauleType := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
							usiFuncMode := AI_MODE,
							dValueMin := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
							dValueMax := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
							dDeadband := gstrAcmIo.astrAcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
							dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
							dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
				ELSIF (gAcmIoForce.astrAcm_Ai[usiModuleNo].adPrevForceValue[usiChannelNo]
					<> gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo]) THEN
					// If there is a change in "Physical value"
					
					gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] :=
						fCalPhysical2Analog(dValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo],
							usiVauleType := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
							usiFuncMode := AI_MODE,
							dValueMin := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
							dValueMax := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
							dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
							dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
					gAcmIoForce.astrAcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
						fCalAnalog2Code(dAnalogValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
							usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
							usiFuncMode := AI_MODE,
							dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
							dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
				ELSE
					
					(* Do nothin' *)
					
				END_IF;
				
				// update prev. values
				gAcmIoForce.astrAcm_Ai[usiModuleNo].aiPrevForceCodeVal[usiChannelNo] := gAcmIoForce.astrAcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo];
				gAcmIoForce.astrAcm_Ai[usiModuleNo].adPrevForceCurrVal[usiChannelNo] := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo];
				gAcmIoForce.astrAcm_Ai[usiModuleNo].adPrevForceValue[usiChannelNo] := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo];
				
			END_IF;
			
		END_FOR;
	END_FOR;
	
	// RTD
	FOR usiModuleNo := 0 TO MAX_ACM_RTD_MODULE_MINUS_ONE DO
		FOR usiChannelNo := 0 TO MAX_ACM_RTD_CHANNELS_MINUS_ONE DO
			
			IF (gAcmIoForce.astrAcm_Rtd[usiModuleNo].abForceEnable[usiChannelNo] = TRUE) THEN
				IF (gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiPrevForceCodeVal[usiChannelNo]
					<> gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo]) THEN
					// If there is a change in "Code value"
					
					gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] :=
						fCalRtdCode2Temp(iCodeVal := gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo]);
					
				ELSIF (gAcmIoForce.astrAcm_Rtd[usiModuleNo].adPrevForceTemp[usiChannelNo]
					<> gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo]) THEN
					// If there is a change in "Physical value"
					
					gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
						fCalRtdTemp2Code(dValue := gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo]);
					
				ELSE
					
					(* Do nothin' *)
					
				END_IF;
				
				// update prev. values
				gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiPrevForceCodeVal[usiChannelNo] := gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo];
				gAcmIoForce.astrAcm_Rtd[usiModuleNo].adPrevForceTemp[usiChannelNo] := gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo];
				
			END_IF;
			
		END_FOR;
	END_FOR;
	
END_ACTION