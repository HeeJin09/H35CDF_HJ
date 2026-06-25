
// ACM
ACTION atAcmAnalogIoInit: 
	
	(* AI *)
	//// 1KA03 X1
	gstrAcmIo.astrAcm_Ai[0].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	//gstrAcmIo.astrAcm_Ai[0].ausiVauleType[0] := AI_RSVD;
	gstrAcmIo.astrAcm_Ai[0].ausiVauleType[0] := AI_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[0].adValueMin[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adValueMax[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].dDeadband[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adConfigVal1[0] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adConfigVal2[0] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[0].ausiAiConfig[1] := AI_CONF_CUR_4_20;
	//gstrAcmIo.astrAcm_Ai[0].ausiVauleType[1] := AI_RSVD;
	gstrAcmIo.astrAcm_Ai[0].ausiVauleType[1] := AI_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[0].adValueMin[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adValueMax[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].dDeadband[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adConfigVal1[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[0].adConfigVal2[1] := 0.0;
	
	//// 1KA18 AI01
	// TE80, Gas temperature (configurable)
	gstrAcmIo.astrAcm_Ai[1].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[1].ausiVauleType[0] := AI_CONFIGURABLE;
	IF ((IF_PARAMETER[2050] = 0.0) AND (IF_PARAMETER[2051] = 0.0)) THEN
		IF_PARAMETER[2051] := 200.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[0] := IF_PARAMETER[2050];
	gstrAcmIo.astrAcm_Ai[1].adValueMax[0] := IF_PARAMETER[2051];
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
	
	// Changed. 210308. J.H.Kim. "FT81 Gas flow"
	gstrAcmIo.astrAcm_Ai[1].ausiAiConfig[5] := AI_CONF_CUR_4_20;
//	gstrAcmIo.astrAcm_Ai[1].ausiVauleType[5] := AI_FLOWMETER;
	gstrAcmIo.astrAcm_Ai[1].ausiVauleType[5] := AI_CONFIGURABLE;
//	gstrAcmIo.astrAcm_Ai[1].adValueMin[5] := 0.0;
//	gstrAcmIo.astrAcm_Ai[1].adValueMax[5] := 0.0;
	IF ((IF_PARAMETER[2052] = 0.0) AND (IF_PARAMETER[2053] = 0.0)) THEN
		// Default setting value
		IF_PARAMETER[2052] := 25.0;
		IF_PARAMETER[2053] := 400.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[5] := IF_PARAMETER[2052];
	gstrAcmIo.astrAcm_Ai[1].adValueMax[5] := IF_PARAMETER[2053];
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
	
	// LT CW control valve position feedback (configurable : along with LT control)
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[1] := AI_CONF_CUR_4_20;
//	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[1] := AI_PCNT_100;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[1] := AI_CONFIGURABLE;
	IF ((IF_PARAMETER[2106] = 0.0) AND (IF_PARAMETER[2107] = 0.0)) THEN
		IF_PARAMETER[2107] := 100.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[1] := IF_PARAMETER[2106];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[1] := IF_PARAMETER[2107];
	gstrAcmIo.astrAcm_Ai[2].dDeadband[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[1] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[1] := 0.0;
	
	// HT CW control valve position feedback (configurable : along with HT control)
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[2] := AI_CONF_CUR_4_20;
//	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[2] := AI_PCNT_100;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[2] := AI_CONFIGURABLE;
	IF ((IF_PARAMETER[2114] = 0.0) AND (IF_PARAMETER[2115] = 0.0)) THEN
		IF_PARAMETER[2115] := 100.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[2] := IF_PARAMETER[2114];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[2] := IF_PARAMETER[2115];
	gstrAcmIo.astrAcm_Ai[2].dDeadband[2] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[2] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[2] := 0.0;
	
	// Actual load signal
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[3] := AI_CONF_CUR_4_20_OPT;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[3] := AI_CONF_OPT;
	IF (IF_PARAMETER[404] = 0.0) THEN
		IF_PARAMETER[404] := 3112.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[3] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adValueMax[3] := IF_PARAMETER[404];
	gstrAcmIo.astrAcm_Ai[2].dDeadband[3] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[3] := IF_PARAMETER[403];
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
	IF ((IF_PARAMETER[103] = 0.0) AND (IF_PARAMETER[104] = 0.0)) THEN
		IF_PARAMETER[104] := 1200.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[5] := IF_PARAMETER[103];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[5] := IF_PARAMETER[104];
	gstrAcmIo.astrAcm_Ai[2].dDeadband[5] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[5] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[5] := 0.0;
	
	// Load demand signal
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[6] := AI_CONF_CUR_4_20_OPT;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[6] := AI_CONF_OPT;
	IF (IF_PARAMETER[406] = 0.0) THEN
		IF_PARAMETER[406] := 110.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[6] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adValueMax[6] := IF_PARAMETER[406];
	gstrAcmIo.astrAcm_Ai[2].dDeadband[6] := 0.0;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[6] := IF_PARAMETER[405];
	gstrAcmIo.astrAcm_Ai[2].adConfigVal2[6] := 0.0;
	
	gstrAcmIo.astrAcm_Ai[2].ausiAiConfig[7] := AI_CONF_CUR_4_20;
	//gstrAcmIo.astrAcm_Ai[2].ausiVauleType[7] := AI_RSVD;
	//gstrAcmIo.astrAcm_Ai[2].ausiVauleType[7] := AI_CUR_4_20;
	gstrAcmIo.astrAcm_Ai[2].ausiVauleType[7] := AI_PCNT_100;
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
	IF ((IF_PARAMETER[2031] = 0.0) AND (IF_PARAMETER[2032] = 0.0)) THEN
		IF_PARAMETER[2032] := 5.0;
	END_IF;
	gstrAcmIo.astrAcm_Ao[0].adValueMin[0] := IF_PARAMETER[2031];
	gstrAcmIo.astrAcm_Ao[0].adValueMax[0] := IF_PARAMETER[2032];
	
	// Gas supply pressure GRU inlet
	gstrAcmIo.astrAcm_Ao[0].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[0].ausiVauleType[1] := AO_CONFIGURABLE;
	gstrAcmIo.astrAcm_Ao[0].adValueMin[1] := 4.0;
	gstrAcmIo.astrAcm_Ao[0].adValueMax[1] := 20.0;
	
	//// 1KA21 AO02
	// CV71, LT CW control valve position command (configurable)
	gstrAcmIo.astrAcm_Ao[1].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[1].ausiVauleType[0] := AO_CONFIGURABLE;
	IF ((IF_PARAMETER[2106] = 0.0) AND (IF_PARAMETER[2107] = 0.0)) THEN
		IF_PARAMETER[2107] := 100.0;
	END_IF;
	gstrAcmIo.astrAcm_Ao[1].adValueMin[0] := IF_PARAMETER[2106];
	gstrAcmIo.astrAcm_Ao[1].adValueMax[0] := IF_PARAMETER[2107];
	
	// CV75, HT CW control valve position command (configurable)
	gstrAcmIo.astrAcm_Ao[1].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[1].ausiVauleType[1] := AO_CONFIGURABLE;
	IF ((IF_PARAMETER[2114] = 0.0) AND (IF_PARAMETER[2115] = 0.0)) THEN
		IF_PARAMETER[2115] := 100.0;
	END_IF;
	gstrAcmIo.astrAcm_Ao[1].adValueMin[1] := IF_PARAMETER[2114];
	gstrAcmIo.astrAcm_Ao[1].adValueMax[1] := IF_PARAMETER[2115];
	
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
	
	//// 1KA23 AO04
	gstrAcmIo.astrAcm_Ao[3].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[3].ausiVauleType[0] := AO_PCNT_110;
	gstrAcmIo.astrAcm_Ao[3].adValueMin[0] := 0;
	gstrAcmIo.astrAcm_Ao[3].adValueMax[0] := 0;
	
	gstrAcmIo.astrAcm_Ao[3].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[3].ausiVauleType[1] := AO_RPM_1200;
	gstrAcmIo.astrAcm_Ao[3].adValueMin[1] := 0;
	gstrAcmIo.astrAcm_Ao[3].adValueMax[1] := 0;
	
	//// 1KA24 AO05
	// Mar. 2, 2021. J.H. Kim. Modified
	gstrAcmIo.astrAcm_Ao[4].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	//gstrAcmIo.astrAcm_Ao[4].ausiVauleType[0] := AO_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[4].ausiVauleType[0] := AO_CONFIGURABLE;
	// Default value
	IF ((IF_PARAMETER_TC_SPD[0] = 0.0) AND (IF_PARAMETER_TC_SPD[1] = 0.0)) THEN
		IF_PARAMETER_TC_SPD[1] := 60000.0;
	END_IF;
	gstrAcmIo.astrAcm_Ao[4].adValueMin[0] := IF_PARAMETER_TC_SPD[0]*1000;
	gstrAcmIo.astrAcm_Ao[4].adValueMax[0] := IF_PARAMETER_TC_SPD[1]*1000;
	
	gstrAcmIo.astrAcm_Ao[4].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	//gstrAcmIo.astrAcm_Ao[4].ausiVauleType[1] := AO_RSVD;
	gstrAcmIo.astrAcm_Ao[4].ausiVauleType[1] := AO_CUR_4_20;
	gstrAcmIo.astrAcm_Ao[4].adValueMin[1] := 0;
	gstrAcmIo.astrAcm_Ao[4].adValueMax[1] := 0;

	(* Copy setting value to IO structure for monitoring *)
	FOR usiModuleNo := 0 TO MAX_ACM_AI_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ACM_AI_CHANNELS_MINUS1 DO
			gstrAcmIoMon.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo] := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMin[usiChannelNo];
			gstrAcmIoMon.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo] := gstrAcmIo.astrAcm_Ai[usiModuleNo].adValueMax[usiChannelNo];
		END_FOR;
	END_FOR;
	
	FOR usiModuleNo := 0 TO MAX_ACM_AO_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ACM_AO_CHANNELS_MINUS1 DO
			gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValueMin[usiChannelNo] := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMin[usiChannelNo];
			gstrAcmIoMon.astrAcm_Ao[usiModuleNo].adValueMax[usiChannelNo] := gstrAcmIo.astrAcm_Ao[usiModuleNo].adValueMax[usiChannelNo];
		END_FOR;
	END_FOR;
END_ACTION

// MCM
ACTION atMcmAnalogIoInit:
	(* AI *)
	//// 2KA10 AI01
//	gstrMcmIo.astrMcm_Ai[0].ausiAiConfig[0] := AI_CONF_CUR_4_20;
//	gstrMcmIo.astrMcm_Ai[0].ausiVauleType[0] := AI_BAR_40;
//	gstrMcmIo.astrMcm_Ai[0].adValueMin[0] := 0.0;
//	gstrMcmIo.astrMcm_Ai[0].adValueMax[0] := 0.0;
//	gstrMcmIo.astrMcm_Ai[0].dDeadband[0] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[0].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[0].ausiVauleType[0] := AI_CONFIGURABLE;
	IF ((IF_ENGINE_TYPE[11] = 0.0) AND (IF_ENGINE_TYPE[12] = 0.0)) THEN
		IF_ENGINE_TYPE[12] := 40.0;
	END_IF;
	gstrMcmIo.astrMcm_Ai[0].adValueMin[0] := IF_ENGINE_TYPE[11];
	gstrMcmIo.astrMcm_Ai[0].adValueMax[0] := IF_ENGINE_TYPE[12];
	gstrMcmIo.astrMcm_Ai[0].dDeadband[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal1[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal2[0] := 0.0;

	//ADDED 21.1.22 PT41 RANGE Configurable
	gstrMcmIo.astrMcm_Ai[0].ausiAiConfig[1] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[0].ausiVauleType[1] := AI_CONFIGURABLE;
	
	IF ((IF_ENGINE_TYPE[14] = 0.0) AND (IF_ENGINE_TYPE[15] = 0.0)) THEN
		IF_ENGINE_TYPE[15] := 40.0;
	END_IF;
	gstrMcmIo.astrMcm_Ai[0].adValueMin[1] := IF_ENGINE_TYPE[14];
	gstrMcmIo.astrMcm_Ai[0].adValueMax[1] := IF_ENGINE_TYPE[15];
	gstrMcmIo.astrMcm_Ai[0].dDeadband[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal1[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal2[1] := 0.0;
	
	//ADDED 21.1.22 PT43 RANGE Configurable	
	gstrMcmIo.astrMcm_Ai[0].ausiAiConfig[2] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[0].ausiVauleType[2] := AI_CONFIGURABLE;
	
	IF ((IF_ENGINE_TYPE[16] = 0.0) AND (IF_ENGINE_TYPE[17] = 0.0)) THEN
		IF_ENGINE_TYPE[17] := 40.0;
	END_IF;
	
	gstrMcmIo.astrMcm_Ai[0].adValueMin[2] := IF_ENGINE_TYPE[16];
	gstrMcmIo.astrMcm_Ai[0].adValueMax[2] := IF_ENGINE_TYPE[17];
	gstrMcmIo.astrMcm_Ai[0].dDeadband[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal1[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal2[2] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[0].ausiAiConfig[3] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[0].ausiVauleType[3] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[0].adValueMin[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adValueMax[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].dDeadband[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal1[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal2[3] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[0].ausiAiConfig[4] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[0].ausiVauleType[4] := AI_PCNT_100;
	gstrMcmIo.astrMcm_Ai[0].adValueMin[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adValueMax[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].dDeadband[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal1[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal2[4] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[0].ausiAiConfig[5] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[0].ausiVauleType[5] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[0].adValueMin[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adValueMax[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].dDeadband[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal1[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal2[5] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[0].ausiAiConfig[6] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[0].ausiVauleType[6] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[0].adValueMin[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adValueMax[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].dDeadband[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal1[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal2[6] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[0].ausiAiConfig[7] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[0].ausiVauleType[7] := AI_BAR_1600;
	gstrMcmIo.astrMcm_Ai[0].adValueMin[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adValueMax[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].dDeadband[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal1[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[0].adConfigVal2[7] := 0.0;
	
	//// 2KA11 AI02
	gstrMcmIo.astrMcm_Ai[1].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[1].ausiVauleType[0] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[1].adValueMin[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adValueMax[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].dDeadband[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal1[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal2[0] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[1].ausiAiConfig[1] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[1].ausiVauleType[1] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[1].adValueMin[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adValueMax[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].dDeadband[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal1[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal2[1] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[1].ausiAiConfig[2] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[1].ausiVauleType[2] := AI_PCNT_100;
	gstrMcmIo.astrMcm_Ai[1].adValueMin[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adValueMax[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].dDeadband[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal1[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal2[2] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[1].ausiAiConfig[3] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[1].ausiVauleType[3] := AI_BAR_M30_P30;
	gstrMcmIo.astrMcm_Ai[1].adValueMin[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adValueMax[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].dDeadband[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal1[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal2[3] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[1].ausiAiConfig[4] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[1].ausiVauleType[4] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[1].adValueMin[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adValueMax[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].dDeadband[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal1[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal2[4] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[1].ausiAiConfig[5] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[1].ausiVauleType[5] := AI_CUR_4_20;	// RSVD
	gstrMcmIo.astrMcm_Ai[1].adValueMin[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adValueMax[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].dDeadband[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal1[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal2[5] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[1].ausiAiConfig[6] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[1].ausiVauleType[6] := AI_CUR_4_20;	// RSVD
	gstrMcmIo.astrMcm_Ai[1].adValueMin[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adValueMax[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].dDeadband[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal1[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal2[6] := 0.0;
	
	//khs st 26.06.16
	//gstrMcmIo.astrMcm_Ai[1].ausiAiConfig[7] := AI_CONF_CUR_4_20;
	//gstrMcmIo.astrMcm_Ai[1].ausiVauleType[7] := AI_CUR_4_20;	// RSVD
	//gstrMcmIo.astrMcm_Ai[1].adValueMin[7] := 0.0;
	//gstrMcmIo.astrMcm_Ai[1].adValueMax[7] := 0.0;
	//gstrMcmIo.astrMcm_Ai[1].dDeadband[7] := 0.0;
	//gstrMcmIo.astrMcm_Ai[1].adConfigVal1[7] := 0.0;
	//gstrMcmIo.astrMcm_Ai[1].adConfigVal2[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].ausiAiConfig[6] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[1].ausiVauleType[6] := AI_CONFIGURABLE;
	IF ((IF_ENGINE_TYPE[16] = 0.0) AND (IF_ENGINE_TYPE[17] = 0.0)) THEN
		IF_ENGINE_TYPE[17] := 40.0;
	END_IF;
	gstrMcmIo.astrMcm_Ai[1].adValueMin[6] := IF_ENGINE_TYPE[16];
	gstrMcmIo.astrMcm_Ai[1].adValueMax[6] := IF_ENGINE_TYPE[17];
	gstrMcmIo.astrMcm_Ai[1].dDeadband[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal1[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[1].adConfigVal2[6] := 0.0;
	//khs ed

	
	//// 3KA03 AI01
	gstrMcmIo.astrMcm_Ai[2].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[2].ausiVauleType[0] := AI_BAR_16;
	gstrMcmIo.astrMcm_Ai[2].adValueMin[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adValueMax[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].dDeadband[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal1[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal2[0] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[2].ausiAiConfig[1] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[2].ausiVauleType[1] := AI_BAR_16;
	gstrMcmIo.astrMcm_Ai[2].adValueMin[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adValueMax[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].dDeadband[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal1[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal2[1] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[2].ausiAiConfig[2] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[2].ausiVauleType[2] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[2].adValueMin[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adValueMax[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].dDeadband[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal1[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal2[2] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[2].ausiAiConfig[3] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[2].ausiVauleType[3] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[2].adValueMin[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adValueMax[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].dDeadband[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal1[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal2[3] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[2].ausiAiConfig[4] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[2].ausiVauleType[4] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[2].adValueMin[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adValueMax[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].dDeadband[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal1[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal2[4] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[2].ausiAiConfig[5] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[2].ausiVauleType[5] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[2].adValueMin[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adValueMax[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].dDeadband[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal1[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal2[5] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[2].ausiAiConfig[6] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[2].ausiVauleType[6] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[2].adValueMin[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adValueMax[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].dDeadband[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal1[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal2[6] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[2].ausiAiConfig[7] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[2].ausiVauleType[7] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[2].adValueMin[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adValueMax[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].dDeadband[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal1[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[2].adConfigVal2[7] := 0.0;
	
	//// 3KA04 AI02
	gstrMcmIo.astrMcm_Ai[3].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].ausiVauleType[0] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[3].adValueMin[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adValueMax[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].dDeadband[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal1[0] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal2[0] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[3].ausiAiConfig[1] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].ausiVauleType[1] := AI_BAR_10;
	gstrMcmIo.astrMcm_Ai[3].adValueMin[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adValueMax[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].dDeadband[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal1[1] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal2[1] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[3].ausiAiConfig[2] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].ausiVauleType[2] := AI_PCNT_108;
	gstrMcmIo.astrMcm_Ai[3].adValueMin[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adValueMax[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].dDeadband[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal1[2] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal2[2] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[3].ausiAiConfig[3] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].ausiVauleType[3] := AI_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].adValueMin[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adValueMax[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].dDeadband[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal1[3] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal2[3] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[3].ausiAiConfig[4] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].ausiVauleType[4] := AI_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].adValueMin[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adValueMax[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].dDeadband[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal1[4] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal2[4] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[3].ausiAiConfig[5] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].ausiVauleType[5] := AI_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].adValueMin[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adValueMax[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].dDeadband[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal1[5] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal2[5] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[3].ausiAiConfig[6] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].ausiVauleType[6] := AI_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].adValueMin[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adValueMax[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].dDeadband[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal1[6] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal2[6] := 0.0;
	
	gstrMcmIo.astrMcm_Ai[3].ausiAiConfig[7] := AI_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].ausiVauleType[7] := AI_CUR_4_20;
	gstrMcmIo.astrMcm_Ai[3].adValueMin[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adValueMax[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].dDeadband[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal1[7] := 0.0;
	gstrMcmIo.astrMcm_Ai[3].adConfigVal2[7] := 0.0;
	
	(* AO *)
	//// 2KA12 AO01
	gstrMcmIo.astrMcm_Ao[0].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ao[0].ausiVauleType[0] := AO_PCNT_100;
	gstrMcmIo.astrMcm_Ao[0].adValueMin[0] := 0;
	gstrMcmIo.astrMcm_Ao[0].adValueMax[0] := 0;
	
	gstrMcmIo.astrMcm_Ao[0].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ao[0].ausiVauleType[1] := AO_PCNT_100;
	gstrMcmIo.astrMcm_Ao[0].adValueMin[1] := 0;
	gstrMcmIo.astrMcm_Ao[0].adValueMax[1] := 0;
	
	//// 2KA13 AO02
	gstrMcmIo.astrMcm_Ao[1].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ao[1].ausiVauleType[0] := AO_PCNT_100;
	gstrMcmIo.astrMcm_Ao[1].adValueMin[0] := 0;
	gstrMcmIo.astrMcm_Ao[1].adValueMax[0] := 0;
	
	gstrMcmIo.astrMcm_Ao[1].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	gstrMcmIo.astrMcm_Ao[1].ausiVauleType[1] := AO_PCNT_100;
	gstrMcmIo.astrMcm_Ao[1].adValueMin[1] := 0;
	gstrMcmIo.astrMcm_Ao[1].adValueMax[1] := 0;
	
	(* Copy setting value to IO structure for monitoring *)
	FOR usiModuleNo := 0 TO MAX_MCM_AI_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_MCM_AI_CHANNELS_MINUS1 DO
			gstrMcmIoMon.astrMcm_Ai[usiModuleNo].adValueMin[usiChannelNo] := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMin[usiChannelNo];
			gstrMcmIoMon.astrMcm_Ai[usiModuleNo].adValueMax[usiChannelNo] := gstrMcmIo.astrMcm_Ai[usiModuleNo].adValueMax[usiChannelNo];
		END_FOR;
	END_FOR;
	
	FOR usiModuleNo := 0 TO MAX_MCM_AO_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_MCM_AO_CHANNELS_MINUS1 DO
			gstrMcmIoMon.astrMcm_Ao[usiModuleNo].adValueMin[usiChannelNo] := gstrMcmIo.astrMcm_Ao[usiModuleNo].adValueMin[usiChannelNo];
			gstrMcmIoMon.astrMcm_Ao[usiModuleNo].adValueMax[usiChannelNo] := gstrMcmIo.astrMcm_Ao[usiModuleNo].adValueMax[usiChannelNo];
		END_FOR;
	END_FOR;
END_ACTION

// ESM
ACTION atEsmAnalogIoInit: 
	
	(* AI *)
	//// 5KA03 X1
	gstrEsmIo.astrEsm_Ai[0].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	gstrEsmIo.astrEsm_Ai[0].ausiVauleType[0] := AI_BAR_10;
	gstrEsmIo.astrEsm_Ai[0].adValueMin[0] := 0.0;
	gstrEsmIo.astrEsm_Ai[0].adValueMax[0] := 0.0;
	gstrEsmIo.astrEsm_Ai[0].dDeadband[0] := 0.0;
	gstrEsmIo.astrEsm_Ai[0].adConfigVal1[0] := 0.0;
	gstrEsmIo.astrEsm_Ai[0].adConfigVal2[0] := 0.0;
	
	gstrEsmIo.astrEsm_Ai[0].ausiAiConfig[1] := AI_CONF_VLT_M10_P10;
	gstrEsmIo.astrEsm_Ai[0].ausiVauleType[1] := AI_VOLT_M10_P10;
	gstrEsmIo.astrEsm_Ai[0].adValueMin[1] := 0.0;
	gstrEsmIo.astrEsm_Ai[0].adValueMax[1] := 0.0;
	gstrEsmIo.astrEsm_Ai[0].dDeadband[1] := 0.0;
	gstrEsmIo.astrEsm_Ai[0].adConfigVal1[1] := 0.0;
	gstrEsmIo.astrEsm_Ai[0].adConfigVal2[1] := 0.0;

	
	(* AO *)
	//// 1KA20 AO01
	// Gas pressure control
	//	gstrEsmIo.astrEsm_Ao[0].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	//	gstrEsmIo.astrEsm_Ao[0].ausiVauleType[0] := AO_CONFIGURABLE;
	//	gstrEsmIo.astrEsm_Ao[0].adValueMin[0] := 4.0;
	//	gstrEsmIo.astrEsm_Ao[0].adValueMax[0] := 20.0;


	(* Copy setting value to IO structure for monitoring *)
	FOR usiModuleNo := 0 TO MAX_ESM_AI_MODULE_MINUS1 DO
		FOR usiChannelNo := 0 TO MAX_ESM_AI_CHANNELS_MINUS1 DO
			gstrEsmIoMon.astrEsm_Ai[usiModuleNo].adValueMin[usiChannelNo] := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMin[usiChannelNo];
			gstrEsmIoMon.astrEsm_Ai[usiModuleNo].adValueMax[usiChannelNo] := gstrEsmIo.astrEsm_Ai[usiModuleNo].adValueMax[usiChannelNo];
		END_FOR;
	END_FOR;
	
	//	FOR usiModuleNo := 0 TO MAX_ESM_AO_MODULE_MINUS_ONE DO
	//		FOR usiChannelNo := 0 TO MAX_ESM_AO_CHANNELS_MINUS_ONE DO
	//			gstrEsmIoMon.astrEsm_Ao[usiModuleNo].adValueMin[usiChannelNo] := gstrEsmIo.astrEsm_Ao[usiModuleNo].adValueMin[usiChannelNo];
	//			gstrEsmIoMon.astrEsm_Ao[usiModuleNo].adValueMax[usiChannelNo] := gstrEsmIo.astrEsm_Ao[usiModuleNo].adValueMax[usiChannelNo];
	//		END_FOR;
	//	END_FOR;
END_ACTION

ACTION atInitEngSpec:
	
	// IF_ENGINE_TYPE (array)
	//   IF_ENGINE_TYPE[0] = Engine type
	//   IF_ENGINE_TYPE[1] = Number of cylinder (DO NOT USE THIS. It should be discussed later)
	
	// It should be changed later for V-type engine
	strEngineSpec.usiEngineType := INLINE;
	
	// It should be discussed later (Range of value from COSMO via Modbus is "1-20")
	// Therefore this value will be limited only for inline engine
	IF (IF_ENGINE_TYPE[1] >= MAX_CYL_NO) THEN
		strEngineSpec.usiNoOfCyl := MAX_CYL_NO;
	ELSE
		strEngineSpec.usiNoOfCyl := REAL_TO_USINT(IF_ENGINE_TYPE[1]);
	END_IF;
	
END_ACTION

ACTION atEnableFunction:
	
	// Only for initialization
	IF (bInitDone = FALSE) THEN
		memset(ADR(abEnableCylA), 0, SIZEOF(abEnableCylA));
		memset(ADR(abEnableCylB), 0, SIZEOF(abEnableCylB));
		bInitDone := TRUE;
	END_IF;
	
	
	IF (strEngineSpec.usiEngineType = INLINE) THEN
		// In-line engine
		
		IF strEngineSpec.usiNoOfCyl <> 0 THEN	
			FOR usiCnt := 0 TO MAX_CYL_NO-1 DO
				IF (usiCnt < strEngineSpec.usiNoOfCyl) THEN
					abEnableCylA[usiCnt] := TRUE;
				ELSE
					abEnableCylA[usiCnt] := FALSE;
				END_IF;
			END_FOR;
			
			memset(ADR(abEnableCylB), 0, SIZEOF(abEnableCylB));
		ELSE
			memset(ADR(abEnableCylA), 0, SIZEOF(abEnableCylA));
			memset(ADR(abEnableCylB), 0, SIZEOF(abEnableCylB));
		END_IF;
		
	ELSE
		// V-type engine
		
		IF strEngineSpec.usiNoOfCyl <> 0 THEN	
			FOR usiCnt := 0 TO MAX_CYL_NO-1 DO
				IF (usiCnt < strEngineSpec.usiNoOfCyl) THEN
					abEnableCylA[usiCnt] := TRUE;
					abEnableCylB[usiCnt] := TRUE;
				ELSE
					abEnableCylA[usiCnt] := FALSE;
					abEnableCylB[usiCnt] := FALSE;
				END_IF;
			END_FOR;
		ELSE
			memset(ADR(abEnableCylA), 0, SIZEOF(abEnableCylA));
			memset(ADR(abEnableCylB), 0, SIZEOF(abEnableCylB));
		END_IF;
		
	END_IF;
	
END_ACTION