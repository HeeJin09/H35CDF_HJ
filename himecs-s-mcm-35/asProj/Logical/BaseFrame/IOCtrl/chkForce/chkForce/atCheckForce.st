ACTION atCheckAcmAnalogForce: 	

	// AO
	FOR usiModuleNo := 0 TO MAX_ACM_AO_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ACM_AO_CHANNELS_MINUS1 DO
			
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
					dConfigVal2 := 0.0,
					bAiForcing := FALSE);
					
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
					dConfigVal2 := 0.0,
					bAiForcing := FALSE);
					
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
	FOR usiModuleNo := 0 TO MAX_ACM_AI_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ACM_AI_CHANNELS_MINUS1 DO
			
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
					
					IF gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// check sensor failure
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// check sensor failure (reset)
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						// check sensor failure (reset)
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
					fCalAnalog2Physical(dAnalogValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiVauleType := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dValueMin := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
					dDeadband := gstrAcmIo.astrAcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
					dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
					bAiForcing := gAcmIoForce.astrAcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
					
				ELSIF (gAcmIoForce.astrAcm_Ai[usiModuleNo].adPrevForceCurrVal[usiChannelNo]
					<> gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo]) THEN
					// If there is a change in "Current(analog) value"
					
					IF gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// check sensor failure
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// check sensor failure (reset)
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						// check sensor failure (reset)
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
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
					dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
					bAiForcing := gAcmIoForce.astrAcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
					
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
					
					IF gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// re-calculate pysical value with the limit
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrAcmIo.astrAcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
						dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
						bAiForcing := gAcmIoForce.astrAcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// re-calculate pysical value with the limit
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrAcmIo.astrAcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
						dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
						bAiForcing := gAcmIoForce.astrAcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure (reset)
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						
						// check sensor failure (reset)
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gAcmIoForce.astrAcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalAnalog2Code(dAnalogValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
				ELSE
					
					// [DEFAULT] If there is a change in "Physical value"
					
					gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] :=
					fCalPhysical2Analog(dValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo],
					usiVauleType := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dValueMin := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
					dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
					IF gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// re-calculate pysical value with the limit
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrAcmIo.astrAcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
						dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
						bAiForcing := gAcmIoForce.astrAcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// re-calculate pysical value with the limit
						gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrAcmIo.astrAcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
						dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
						bAiForcing := gAcmIoForce.astrAcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure (reset)
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						
						// check sensor failure (reset)
						gAcmIoForce.astrAcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gAcmIoForce.astrAcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalAnalog2Code(dAnalogValue := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiAnalogConfig := gstrAcmIo.astrAcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dConfigVal1 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrAcmIo.astrAcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
				END_IF;
				
				// update prev. values
				gAcmIoForce.astrAcm_Ai[usiModuleNo].aiPrevForceCodeVal[usiChannelNo] := gAcmIoForce.astrAcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo];
				gAcmIoForce.astrAcm_Ai[usiModuleNo].adPrevForceCurrVal[usiChannelNo] := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo];
				gAcmIoForce.astrAcm_Ai[usiModuleNo].adPrevForceValue[usiChannelNo] := gAcmIoForce.astrAcm_Ai[usiModuleNo].adForceValue[usiChannelNo];
				
			END_IF;
			
		END_FOR;
	END_FOR;
	
	// RTD
	FOR usiModuleNo := 0 TO MAX_ACM_RTD_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ACM_RTD_CHANNELS_MINUS1 DO
			
			IF (gAcmIoForce.astrAcm_Rtd[usiModuleNo].abForceEnable[usiChannelNo] = TRUE) THEN
				IF (gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiPrevForceCodeVal[usiChannelNo]
					<> gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo]) THEN
					// If there is a change in "Code value"
					
					IF ((gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] < -2000)
						OR (gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] > 8500)) THEN
						
						IF (gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] < -2000) THEN
							gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] := -2000;
						ELSE
							gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] := 8500;
						END_IF;
						
						// RTD sensor failure
						gAcmIoForce.astrAcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSE
						// RTD sensor OK
						gAcmIoForce.astrAcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] :=
					fCalRtdCode2Temp(iCodeVal := gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo]);
					
				ELSIF (gAcmIoForce.astrAcm_Rtd[usiModuleNo].adPrevForceTemp[usiChannelNo]
					<> gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo]) THEN
					// If there is a change in "Physical value"
					
					IF ((gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0)
						OR (gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] > 850.0)) THEN
						
						IF (gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0) THEN
							gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := -200.0;
						ELSE
							gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := 850.0;
						END_IF;
						
						// RTD sensor failure
						gAcmIoForce.astrAcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSE
						// RTD sensor OK
						gAcmIoForce.astrAcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalRtdTemp2Code(dValue := gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo]);
					
				ELSE
					
					// [DEFAULT] If there is a change in "Physical value"
					
					IF ((gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0)
						OR (gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] > 850.0)) THEN
						
						IF (gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0) THEN
							gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := -200.0;
						ELSE
							gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := 850.0;
						END_IF;
						
						// RTD sensor failure
						gAcmIoForce.astrAcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSE
						// RTD sensor OK
						gAcmIoForce.astrAcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalRtdTemp2Code(dValue := gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo]);
					
				END_IF;
				
				// update prev. values
				gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiPrevForceCodeVal[usiChannelNo] := gAcmIoForce.astrAcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo];
				gAcmIoForce.astrAcm_Rtd[usiModuleNo].adPrevForceTemp[usiChannelNo] := gAcmIoForce.astrAcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo];
				
			END_IF;
			
		END_FOR;
	END_FOR;
	
END_ACTION


ACTION atCheckMcmAnalogForce: 	

	// AO
	FOR usiModuleNo := 0 TO MAX_MCM_AO_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_MCM_AO_CHANNELS_MINUS1 DO
			
			IF (gMcmIoForce.astrMcm_Ao[usiModuleNo].abForceEnable[usiChannelNo] = TRUE) THEN
				IF (gMcmIoForce.astrMcm_Ao[usiModuleNo].aiPrevForceCodeVal[usiChannelNo]
					<> gMcmIoForce.astrMcm_Ao[usiModuleNo].aiForceCodeVal[usiChannelNo]) THEN
					// If there is a change in "Code value"
					
					gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo] :=
					fCalCode2Analog(iCodeVal := gMcmIoForce.astrMcm_Ao[usiModuleNo].aiForceCodeVal[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
					usiFuncMode := AO_MODE,
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
					
					gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceValue[usiChannelNo] :=
					fCalAnalog2Physical(dAnalogValue := gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiVauleType := gstrMcmIo.astrMcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
					usiFuncMode := AO_MODE,
					dValueMin := gstrMcmIo.astrMcm_Ao[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrMcmIo.astrMcm_Ao[usiModuleNo].adValueMax[usiChannelNo],
					dDeadband := 0.0,
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0,
					bAiForcing := FALSE);
					
				ELSIF (gMcmIoForce.astrMcm_Ao[usiModuleNo].adPrevForceCurrVal[usiChannelNo]
					<> gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo]) THEN
					// If there is a change in "Current(analog) value"
					
					gMcmIoForce.astrMcm_Ao[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalAnalog2Code(dAnalogValue := gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
					usiFuncMode := AO_MODE,
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
					
					gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceValue[usiChannelNo] :=
					fCalAnalog2Physical(dAnalogValue := gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiVauleType := gstrMcmIo.astrMcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
					usiFuncMode := AO_MODE,
					dValueMin := gstrMcmIo.astrMcm_Ao[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrMcmIo.astrMcm_Ao[usiModuleNo].adValueMax[usiChannelNo],
					dDeadband := 0.0,
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0,
					bAiForcing := FALSE);
					
				ELSIF (gMcmIoForce.astrMcm_Ao[usiModuleNo].adPrevForceValue[usiChannelNo]
					<> gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceValue[usiChannelNo]) THEN
					// If there is a change in "Physical value"
					
					gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo] :=
					fCalPhysical2Analog(dValue := gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceValue[usiChannelNo],
					usiVauleType := gstrMcmIo.astrMcm_Ao[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
					usiFuncMode := AO_MODE,
					dValueMin := gstrMcmIo.astrMcm_Ao[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrMcmIo.astrMcm_Ao[usiModuleNo].adValueMax[usiChannelNo],
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
					
					gMcmIoForce.astrMcm_Ao[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalAnalog2Code(dAnalogValue := gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ao[usiModuleNo].ausiAoConfig[usiChannelNo],
					usiFuncMode := AO_MODE,
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
					
				ELSE
					
					(* Do nothin' *)
					
				END_IF;
				
				// update prev. values
				gMcmIoForce.astrMcm_Ao[usiModuleNo].aiPrevForceCodeVal[usiChannelNo] := gMcmIoForce.astrMcm_Ao[usiModuleNo].aiForceCodeVal[usiChannelNo];
				gMcmIoForce.astrMcm_Ao[usiModuleNo].adPrevForceCurrVal[usiChannelNo] := gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceCurrVal[usiChannelNo];
				gMcmIoForce.astrMcm_Ao[usiModuleNo].adPrevForceValue[usiChannelNo] := gMcmIoForce.astrMcm_Ao[usiModuleNo].adForceValue[usiChannelNo];
				
			END_IF;
				
		END_FOR;
	END_FOR;
	
	// AI
	FOR usiModuleNo := 0 TO MAX_MCM_AI_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_MCM_AI_CHANNELS_MINUS1 DO
			
			IF (gMcmIoForce.astrMcm_Ai[usiModuleNo].abForceEnable[usiChannelNo] = TRUE) THEN
				IF (gMcmIoForce.astrMcm_Ai[usiModuleNo].aiPrevForceCodeVal[usiChannelNo]
					<> gMcmIoForce.astrMcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo]) THEN
					// If there is a change in "Code value"
					
					gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] :=
					fCalCode2Analog(iCodeVal := gMcmIoForce.astrMcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
					IF gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// check sensor failure
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// check sensor failure (reset)
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						// check sensor failure (reset)
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
					fCalAnalog2Physical(dAnalogValue := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiVauleType := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dValueMin := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
					dDeadband := gstrMcmIo.astrMcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
					dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
					bAiForcing := gMcmIoForce.astrMcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
					
				ELSIF (gMcmIoForce.astrMcm_Ai[usiModuleNo].adPrevForceCurrVal[usiChannelNo]
					<> gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo]) THEN
					// If there is a change in "Current(analog) value"
					
					IF gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// check sensor failure
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// check sensor failure (reset)
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						// check sensor failure (reset)
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gMcmIoForce.astrMcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalAnalog2Code(dAnalogValue := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
					gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
					fCalAnalog2Physical(dAnalogValue := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiVauleType := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dValueMin := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
					dDeadband := gstrMcmIo.astrMcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
					dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
					bAiForcing := gMcmIoForce.astrMcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
					
				ELSIF (gMcmIoForce.astrMcm_Ai[usiModuleNo].adPrevForceValue[usiChannelNo]
					<> gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceValue[usiChannelNo]) THEN
					// If there is a change in "Physical value"
					
					gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] :=
					fCalPhysical2Analog(dValue := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceValue[usiChannelNo],
					usiVauleType := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dValueMin := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
					dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
					IF gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// re-calculate pysical value with the limit
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrMcmIo.astrMcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
						dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
						bAiForcing := gMcmIoForce.astrMcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// re-calculate pysical value with the limit
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrMcmIo.astrMcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
						dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
						bAiForcing := gMcmIoForce.astrMcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure (reset)
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						// check sensor failure (reset)
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gMcmIoForce.astrMcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalAnalog2Code(dAnalogValue := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
				ELSE
					
					// [DEFAULT] If there is a change in "Physical value"
					
					gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] :=
					fCalPhysical2Analog(dValue := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceValue[usiChannelNo],
					usiVauleType := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dValueMin := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
					dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
					IF gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// re-calculate pysical value with the limit
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrMcmIo.astrMcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
						dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
						bAiForcing := gMcmIoForce.astrMcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// re-calculate pysical value with the limit
						gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrMcmIo.astrMcm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
						dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo],
						bAiForcing := gMcmIoForce.astrMcm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure (reset)
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						// check sensor failure (reset)
						gMcmIoForce.astrMcm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gMcmIoForce.astrMcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalAnalog2Code(dAnalogValue := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiAnalogConfig := gstrMcmIo.astrMcm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dConfigVal1 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal1[usiChannelNo],
					dConfigVal2 := gstrMcmIo.astrMcm_Ai[usiModuleNo].adConfigVal2[usiChannelNo]);
					
				END_IF;
				
				// update prev. values
				gMcmIoForce.astrMcm_Ai[usiModuleNo].aiPrevForceCodeVal[usiChannelNo] := gMcmIoForce.astrMcm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo];
				gMcmIoForce.astrMcm_Ai[usiModuleNo].adPrevForceCurrVal[usiChannelNo] := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo];
				gMcmIoForce.astrMcm_Ai[usiModuleNo].adPrevForceValue[usiChannelNo] := gMcmIoForce.astrMcm_Ai[usiModuleNo].adForceValue[usiChannelNo];
				
			END_IF;
			
		END_FOR;
	END_FOR;
	
	// RTD
	FOR usiModuleNo := 0 TO MAX_MCM_RTD_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_MCM_RTD_CHANNELS_MINUS1 DO
			
			IF (gMcmIoForce.astrMcm_Rtd[usiModuleNo].abForceEnable[usiChannelNo] = TRUE) THEN
				IF (gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiPrevForceCodeVal[usiChannelNo]
					<> gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo]) THEN
					// If there is a change in "Code value"
					
					IF ((gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] < -2000)
						OR (gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] > 8500)) THEN
						
						IF (gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] < -2000) THEN
							gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] := -2000;
						ELSE
							gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] := 8500;
						END_IF;
						
						// RTD sensor failure
						gMcmIoForce.astrMcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSE
						// RTD sensor OK
						gMcmIoForce.astrMcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] :=
					fCalRtdCode2Temp(iCodeVal := gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo]);
					
				ELSIF (gMcmIoForce.astrMcm_Rtd[usiModuleNo].adPrevForceTemp[usiChannelNo]
					<> gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo]) THEN
					// If there is a change in "Physical value"
					
					IF ((gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0)
						OR (gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] > 850.0))THEN
						
						IF (gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0) THEN
							gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := -200.0;
						ELSE
							gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := 850.0;
						END_IF;
						
						// RTD sensor failure
						gMcmIoForce.astrMcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSE
						// RTD sensor OK
						gMcmIoForce.astrMcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalRtdTemp2Code(dValue := gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo]);
					
				ELSE
					
					// [DEFAULT] If there is a change in "Physical value"
					
					IF ((gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0)
						OR (gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] > 850.0))THEN
						
						IF (gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0) THEN
							gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := -200.0;
						ELSE
							gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := 850.0;
						END_IF;
						
						// RTD sensor failure
						gMcmIoForce.astrMcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSE
						// RTD sensor OK
						gMcmIoForce.astrMcm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalRtdTemp2Code(dValue := gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo]);
					
				END_IF;
				
				// update prev. values
				gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiPrevForceCodeVal[usiChannelNo] := gMcmIoForce.astrMcm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo];
				gMcmIoForce.astrMcm_Rtd[usiModuleNo].adPrevForceTemp[usiChannelNo] := gMcmIoForce.astrMcm_Rtd[usiModuleNo].adForceTemp[usiChannelNo];
				
			END_IF;
			
		END_FOR;
	END_FOR;
	
END_ACTION

// ESM
ACTION atCheckEsmAnalogForce: 	

	// AI
	FOR usiModuleNo := 0 TO MAX_ESM_AI_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ESM_AI_CHANNELS_MINUS1 DO
			
			IF (gEsmIoForce.astrEsm_Ai[usiModuleNo].abForceEnable[usiChannelNo] = TRUE) THEN
				IF (gEsmIoForce.astrEsm_Ai[usiModuleNo].aiPrevForceCodeVal[usiChannelNo]
					<> gEsmIoForce.astrEsm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo]) THEN
					// If there is a change in "Code value"
					
					gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] :=
					fCalCode2Analog(iCodeVal := gEsmIoForce.astrEsm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo],
					usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
					
					IF gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// check sensor failure
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// check sensor failure (reset)
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						// check sensor failure (reset)
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
					fCalAnalog2Physical(dAnalogValue := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiVauleType := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dValueMin := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMax[usiChannelNo],
					dDeadband := gstrEsmIo.astrEsm_Ai[usiModuleNo].dDeadband[usiChannelNo],
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0,
					bAiForcing := gEsmIoForce.astrEsm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
					
				ELSIF (gEsmIoForce.astrEsm_Ai[usiModuleNo].adPrevForceCurrVal[usiChannelNo]
					<> gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo]) THEN
					// If there is a change in "Current(analog) value"
					
					IF gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// check sensor failure
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// check sensor failure (reset)
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						// check sensor failure (reset)
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gEsmIoForce.astrEsm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalAnalog2Code(dAnalogValue := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
					
					gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
					fCalAnalog2Physical(dAnalogValue := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiVauleType := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dValueMin := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMax[usiChannelNo],
					dDeadband := gstrEsmIo.astrEsm_Ai[usiModuleNo].dDeadband[usiChannelNo],
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0,
					bAiForcing := gEsmIoForce.astrEsm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
					
				ELSIF (gEsmIoForce.astrEsm_Ai[usiModuleNo].adPrevForceValue[usiChannelNo]
					<> gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceValue[usiChannelNo]) THEN
					// If there is a change in "Physical value"
					
					gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] :=
					fCalPhysical2Analog(dValue := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceValue[usiChannelNo],
					usiVauleType := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dValueMin := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMax[usiChannelNo],
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
					
					IF gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// re-calculate pysical value with the limit
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrEsmIo.astrEsm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := 0.0,
						dConfigVal2 := 0.0,
						bAiForcing := gEsmIoForce.astrEsm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// re-calculate pysical value with the limit
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrEsmIo.astrEsm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := 0.0,
						dConfigVal2 := 0.0,
						bAiForcing := gEsmIoForce.astrEsm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						// check sensor failure
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gEsmIoForce.astrEsm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalAnalog2Code(dAnalogValue := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
					
				ELSE
					
					// [DEFAULT] If there is a change in "Physical value"
					
					gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] :=
					fCalPhysical2Analog(dValue := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceValue[usiChannelNo],
					usiVauleType := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
					usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dValueMin := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMin[usiChannelNo],
					dValueMax := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMax[usiChannelNo],
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
					
					IF gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] <= 3.0 THEN
						// If current is lower or equal to 3.0 mA
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 3.0;
						
						// re-calculate pysical value with the limit
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrEsmIo.astrEsm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := 0.0,
						dConfigVal2 := 0.0,
						bAiForcing := gEsmIoForce.astrEsm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSIF gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] >= 20.0 THEN
						// If current is higher or equal to 20.0 mA
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo] := 20.0;
						
						// re-calculate pysical value with the limit
						gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceValue[usiChannelNo] :=
						fCalAnalog2Physical(dAnalogValue := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
						usiVauleType := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiVauleType[usiChannelNo],
						usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
						usiFuncMode := AI_MODE,
						dValueMin := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMin[usiChannelNo],
						dValueMax := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMax[usiChannelNo],
						dDeadband := gstrEsmIo.astrEsm_Ai[usiModuleNo].dDeadband[usiChannelNo],
						dConfigVal1 := 0.0,
						dConfigVal2 := 0.0,
						bAiForcing := gEsmIoForce.astrEsm_Ai[usiModuleNo].abForceEnable[usiChannelNo]);
						
						// check sensor failure
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					ELSE
						// check sensor failure
						gEsmIoForce.astrEsm_Ai[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gEsmIoForce.astrEsm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalAnalog2Code(dAnalogValue := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo],
					usiAnalogConfig := gstrEsmIo.astrEsm_Ai[usiModuleNo].ausiAiConfig[usiChannelNo],
					usiFuncMode := AI_MODE,
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
					
				END_IF;
				
				// update prev. values
				gEsmIoForce.astrEsm_Ai[usiModuleNo].aiPrevForceCodeVal[usiChannelNo] := gEsmIoForce.astrEsm_Ai[usiModuleNo].aiForceCodeVal[usiChannelNo];
				gEsmIoForce.astrEsm_Ai[usiModuleNo].adPrevForceCurrVal[usiChannelNo] := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceCurrVal[usiChannelNo];
				gEsmIoForce.astrEsm_Ai[usiModuleNo].adPrevForceValue[usiChannelNo] := gEsmIoForce.astrEsm_Ai[usiModuleNo].adForceValue[usiChannelNo];
				
			END_IF;
			
		END_FOR;
	END_FOR;
	
	// RTD
	FOR usiModuleNo := 0 TO MAX_ESM_RTD_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ESM_RTD_CHANNELS_MINUS1 DO
			
			IF (gEsmIoForce.astrEsm_Rtd[usiModuleNo].abForceEnable[usiChannelNo] = TRUE) THEN
				IF (gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiPrevForceCodeVal[usiChannelNo]
					<> gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo]) THEN
					// If there is a change in "Code value"
					
					IF ((gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] < -2000)
						OR (gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] > 8500)) THEN
						
						IF (gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] < -2000) THEN
							gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] := -2000;
						ELSE
							gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] := 8500;
						END_IF;
						
						// RTD sensor failure
						gEsmIoForce.astrEsm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSE
						// RTD sensor OK
						gEsmIoForce.astrEsm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] :=
					fCalRtdCode2Temp(iCodeVal := gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo]);
					
				ELSIF (gEsmIoForce.astrEsm_Rtd[usiModuleNo].adPrevForceTemp[usiChannelNo]
					<> gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo]) THEN
					// If there is a change in "Physical value"
					
					IF ((gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0)
						OR (gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] > 850.0)) THEN
						
						IF (gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0) THEN
							gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := -200.0;
						ELSE
							gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := 850.0; 
						END_IF;
						
						// RTD sensor failure
						gEsmIoForce.astrEsm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSE
						// RTD sensor OK
						gEsmIoForce.astrEsm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalRtdTemp2Code(dValue := gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo]);
					
				ELSE
					
					// [DEFAULT] If there is a change in "Physical value"
					
					IF ((gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0)
						OR (gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] > 850.0)) THEN
						
						IF (gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] < -200.0) THEN
							gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := -200.0;
						ELSE
							gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo] := 850.0; 
						END_IF;
						
						// RTD sensor failure
						gEsmIoForce.astrEsm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := TRUE;
						
					ELSE
						// RTD sensor OK
						gEsmIoForce.astrEsm_Rtd[usiModuleNo].abSensorFail[usiChannelNo] := FALSE;
						
					END_IF;
					
					gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo] :=
					fCalRtdTemp2Code(dValue := gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo]);
					
				END_IF;
				
				// update prev. values
				gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiPrevForceCodeVal[usiChannelNo] := gEsmIoForce.astrEsm_Rtd[usiModuleNo].aiForceCodeVal[usiChannelNo];
				gEsmIoForce.astrEsm_Rtd[usiModuleNo].adPrevForceTemp[usiChannelNo] := gEsmIoForce.astrEsm_Rtd[usiModuleNo].adForceTemp[usiChannelNo];
				
			END_IF;
			
		END_FOR;
	END_FOR;
	
END_ACTION