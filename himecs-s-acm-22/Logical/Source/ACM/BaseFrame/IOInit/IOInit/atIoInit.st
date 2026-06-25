
ACTION atAcmAnalogIoInit: 
	
	(* AI *)
	//// 1KA03 X1
	gstrAcmIo.astrAcm_Ai[0].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[0].ausiVauleType[0] := AI_RSVD;
	gstrAcmIo.astrAcm_Ai[0].adValueMin[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adValueMax[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].dDeadband[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adConfigVal1[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adConfigVal2[0] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[0].ausiAiConfig[1] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[0].ausiVauleType[1] := AI_RSVD;
	gstrAcmIo.astrAcm_Ai[0].adValueMin[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adValueMax[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].dDeadband[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adConfigVal1[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adConfigVal2[1] := 0.0;
	
	//// 1KA18 AI01
	// TE80, Gas temperature (configurable)
	gstrAcmIo.astrAcm_Ai[1].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[1].ausiVauleType[0] := AI_CONFIGURABLE;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[0] := adAiValueMin[0];
	gstrAcmIo.astrAcm_Ai[1].adValueMax[0] := adAiValueMax[0];
	gstrAcmIo.astrAcm_Ai[1].dDeadband[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal1[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal2[0] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[1].ausiAiConfig[1] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[1].ausiVauleType[1] := AI_BAR_10;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adValueMax[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].dDeadband[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal1[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal2[1] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[1].ausiAiConfig[2] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[1].ausiVauleType[2] := AI_BAR_10;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[2] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adValueMax[2] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].dDeadband[2] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal1[2] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal2[2] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[1].ausiAiConfig[3] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[1].ausiVauleType[3] := AI_BAR_10;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[3] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adValueMax[3] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].dDeadband[3] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal1[3] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal2[3] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[1].ausiAiConfig[4] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[1].ausiVauleType[4] := AI_BAR_10;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[4] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adValueMax[4] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].dDeadband[4] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal1[4] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal2[4] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[1].ausiAiConfig[5] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[1].ausiVauleType[5] := AI_FLOWMETER;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[5] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adValueMax[5] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].dDeadband[5] := 0.05;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal1[5] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal2[5] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[1].ausiAiConfig[6] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[1].ausiVauleType[6] := AI_BAR_10;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[6] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adValueMax[6] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].dDeadband[6] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal1[6] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal2[6] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[1].ausiAiConfig[7] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[1].ausiVauleType[7] := AI_BAR_10;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[7] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adValueMax[7] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].dDeadband[7] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal1[7] := 0.0;
	gstrAcmIo.astrAcm_Ai[1].adConfigVal2[7] := 0.0;
	
	//// 1KA19 AI02
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[0] := AI_MBAR_M100_P100;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adValueMax[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].dDeadband[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[0] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[1] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[1] := AI_PCNT_100;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adValueMax[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].dDeadband[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[1] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[2] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[2] := AI_PCNT_100;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[2] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adValueMax[2] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].dDeadband[2] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[2] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[2] := 0.0;
	
	// Actual load signal
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[3] := AI_CONF_CUR_4_20_OPT;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[3] := AI_CONF_OPT;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[3] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adValueMax[3] := adAcmAiActLoadMinMax[1];
	gstrAcmIo.astrAcm_Ai[2].dDeadband[3] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[3] := adAcmAiActLoadMinMax[0];
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[3] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[4] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[4] := AI_PCNT_100;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[4] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adValueMax[4] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].dDeadband[4] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[4] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[4] := 0.0;
	
	// speed reference signal (configurable)
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[5] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[5] := AI_CONFIGURABLE;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[5] := adAiValueMin[1];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[5] := adAiValueMax[1];
	gstrAcmIo.astrAcm_Ai[2].dDeadband[5] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[5] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[5] := 0.0;
	
	// Load demand signal
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[6] := AI_CONF_CUR_4_20_OPT;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[6] := AI_CONF_OPT;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[6] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adValueMax[6] := adAcmAiLoadDmdMinMax[1];
	gstrAcmIo.astrAcm_Ai[2].dDeadband[6] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[6] := adAcmAiLoadDmdMinMax[0];
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[6] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[7] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[7] := AI_RSVD;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[7] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adValueMax[7] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].dDeadband[7] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[7] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[7] := 0.0;
	
	
	(* AO *)
	//// 1KA20 AO01
	// CV82, Gas pressure control (configurable)
	gstrAcmIo.astrAcm_Ao[0].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[0].ausiVauleType[0] := AO_CONFIGURABLE;
	gstrAcmIo.astrAcm_Ao[0].adValueMin[0] := adAoValueMin[0];
	gstrAcmIo.astrAcm_Ao[0].adValueMax[0] := adAoValueMax[0];
	
	// Gas supply pressure GRU inlet
	gstrAcmIo.astrAcm_Ao[0].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[0].ausiVauleType[1] := AO_CONFIGURABLE;
	gstrAcmIo.astrAcm_Ao[0].adValueMin[1] := 4.0;
	gstrAcmIo.astrAcm_Ao[0].adValueMax[1] := 20.0;
	
	//// 1KA21 AO02
	// CV71, LT CW control valve position command (configurable)
	gstrAcmIo.astrAcm_Ao[1].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[1].ausiVauleType[0] := AO_CONFIGURABLE;
	gstrAcmIo.astrAcm_Ao[1].adValueMin[0] := adAoValueMin[2];
	gstrAcmIo.astrAcm_Ao[1].adValueMax[0] := adAoValueMax[2];
	
	// CV75, HT CW control valve position command (configurable)
	gstrAcmIo.astrAcm_Ao[1].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[1].ausiVauleType[1] := AO_CONFIGURABLE;
	gstrAcmIo.astrAcm_Ao[1].adValueMin[1] := adAoValueMin[3];
	gstrAcmIo.astrAcm_Ao[1].adValueMax[1] := adAoValueMax[3];
	
	//// 1KA22 AO03
	gstrAcmIo.astrAcm_Ao[2].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[2].ausiVauleType[0] := AO_RPM_1200;
	gstrAcmIo.astrAcm_Ao[2].adValueMin[0] := 0;
	gstrAcmIo.astrAcm_Ao[2].adValueMax[0] := 0;
	
	//gstrAcmIo.astrAcm_Ao[2].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	//gstrAcmIo.astrAcm_Ao[2].ausiVauleType[1] := AO_PCNT_110;
	//gstrAcmIo.astrAcm_Ao[2].adValueMin[1] := 0;
	//gstrAcmIo.astrAcm_Ao[2].adValueMax[1] := 0;
		
	gstrAcmIo.astrAcm_Ao[2].ausiAoConfig[1] := AO_CONF_CUR_0_20_T2;
	gstrAcmIo.astrAcm_Ao[2].ausiVauleType[1] := AO_CONFIGURABLE;
	gstrAcmIo.astrAcm_Ao[2].adValueMin[1] := -27.5;
	gstrAcmIo.astrAcm_Ao[2].adValueMax[1] := 110;
	
	
	//// 1KA22 AO04
	gstrAcmIo.astrAcm_Ao[3].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[3].ausiVauleType[0] := AO_PCNT_110;
	gstrAcmIo.astrAcm_Ao[3].adValueMin[0] := 0;
	gstrAcmIo.astrAcm_Ao[3].adValueMax[0] := 0;
	
	gstrAcmIo.astrAcm_Ao[3].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[3].ausiVauleType[1] := AO_RPM_1200;
	gstrAcmIo.astrAcm_Ao[3].adValueMin[1] := 0;
	gstrAcmIo.astrAcm_Ao[3].adValueMax[1] := 0;
	
	//// 1KA24 AO05  // modified 21.09.01
	// TC Speed range (configurable)
	gstrAcmIo.astrAcm_Ao[4].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[4].ausiVauleType[0] := AO_CONFIGURABLE;
	gstrAcmIo.astrAcm_Ao[4].adValueMin[0] := adAoValueMin[8];
	gstrAcmIo.astrAcm_Ao[4].adValueMax[0] := adAoValueMax[8];
	
	gstrAcmIo.astrAcm_Ao[4].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[4].ausiVauleType[1] := AO_RSVD;
	gstrAcmIo.astrAcm_Ao[4].adValueMin[1] := 0;
	gstrAcmIo.astrAcm_Ao[4].adValueMax[1] := 0;

	(* Copy setting value to IO structure for monitoring *)
	FOR usiModuleNo := 0 TO MAX_ACM_AI_MODULE_MINUS_ONE DO
		FOR usiChannelNo := 0 TO MAX_ACM_AI_CHANNELS_MINUS_ONE DO
			gstrAcmIoMon.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo] := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo];
			gstrAcmIoMon.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo] := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo];
		END_FOR;
	END_FOR;
	
	FOR usiModuleNo := 0 TO MAX_ACM_AO_MODULE_MINUS_ONE DO
		FOR usiChannelNo := 0 TO MAX_ACM_AO_CHANNELS_MINUS_ONE DO
			gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValueMin[usiChannelNo] := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMin[usiChannelNo];
			gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValueMax[usiChannelNo] := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMax[usiChannelNo];
		END_FOR;
	END_FOR;
END_ACTION
