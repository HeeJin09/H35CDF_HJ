
ACTION testVarAiInit: 
	testAi[0].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	testAi[0].ausiVauleType[0] := AI_RSVD;
	testAi[0].adValueMin[0] := 0;
	testAi[0].adValueMax[0] := 0;
	testAi[0].dDeadband[0] := 0.0;
	
	testAi[0].ausiAiConfig[1] := AI_CONF_CUR_4_20;
	testAi[0].ausiVauleType[1] := AI_BAR_10;
	testAi[0].adValueMin[1] := 0;
	testAi[0].adValueMax[1] := 0;
	testAi[0].dDeadband[1] := 0.0;
	
	testAi[0].ausiAiConfig[2] := AI_CONF_CUR_4_20;
	testAi[0].ausiVauleType[2] := AI_BAR_16;
	testAi[0].adValueMin[2] := 0;
	testAi[0].adValueMax[2] := 0;
	testAi[0].dDeadband[2] := 0.0;
	
	testAi[0].ausiAiConfig[3] := AI_CONF_CUR_4_20;
	testAi[0].ausiVauleType[3] := AI_BAR_40;
	testAi[0].adValueMin[3] := 0;
	testAi[0].adValueMax[3] := 0;
	testAi[0].dDeadband[3] := 0.0;
	
	testAi[0].ausiAiConfig[4] := AI_CONF_CUR_4_20;
	testAi[0].ausiVauleType[4] := AI_BAR_1600;
	testAi[0].adValueMin[4] := 0;
	testAi[0].adValueMax[4] := 0;
	testAi[0].dDeadband[4] := 0.0;
	
	testAi[0].ausiAiConfig[5] := AI_CONF_CUR_4_20;
	testAi[0].ausiVauleType[5] := AI_BAR_M30_P30;
	testAi[0].adValueMin[5] := 0;
	testAi[0].adValueMax[5] := 0;
	testAi[0].dDeadband[5] := 0.0;
	
	testAi[0].ausiAiConfig[6] := AI_CONF_CUR_4_20;
	testAi[0].ausiVauleType[6] := AI_MBAR_M100_P100;
	testAi[0].adValueMin[6] := 0;
	testAi[0].adValueMax[6] := 0;
	testAi[0].dDeadband[6] := 0.0;
	
	testAi[0].ausiAiConfig[7] := AI_CONF_CUR_4_20;
	testAi[0].ausiVauleType[7] := AI_PCNT_100;
	testAi[0].adValueMin[7] := 0;
	testAi[0].adValueMax[7] := 0;
	testAi[0].dDeadband[7] := 0.0;
	
	//
	testAi[1].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	testAi[1].ausiVauleType[0] := AI_PCNT_108;
	testAi[1].adValueMin[0] := 0;
	testAi[1].adValueMax[0] := 0;
	testAi[1].dDeadband[0] := 0.0;
	
	testAi[1].ausiAiConfig[1] := AI_CONF_CUR_4_20;
	testAi[1].ausiVauleType[1] := AI_PCNT_110;
	testAi[1].adValueMin[1] := 0;
	testAi[1].adValueMax[1] := 0;
	testAi[1].dDeadband[1] := 0.0;
	
	testAi[1].ausiAiConfig[2] := AI_CONF_CUR_4_20;
	testAi[1].ausiVauleType[2] := AI_FLOWMETER;
	testAi[1].adValueMin[2] := 0;
	testAi[1].adValueMax[2] := 0;
	testAi[1].dDeadband[2] := 0.05;
	
	testAi[1].ausiAiConfig[3] := AI_CONF_CUR_4_20;
	testAi[1].ausiVauleType[3] := AI_RPM_1000;
	testAi[1].adValueMin[3] := 0;
	testAi[1].adValueMax[3] := 0;
	testAi[1].dDeadband[3] := 0.0;
	
	testAi[1].ausiAiConfig[4] := AI_CONF_CUR_4_20;
	testAi[1].ausiVauleType[4] := AI_RPM_1200;
	testAi[1].adValueMin[4] := 0;
	testAi[1].adValueMax[4] := 0;
	testAi[1].dDeadband[4] := 0.0;
	
	testAi[1].ausiAiConfig[5] := AI_CONF_VLT_M10_P10;
	testAi[1].ausiVauleType[5] := AI_VOLT_M10_P10;
	testAi[1].adValueMin[5] := 0;
	testAi[1].adValueMax[5] := 0;
	testAi[1].dDeadband[5] := 0.0;
	
	testAi[1].ausiAiConfig[6] := AI_CONF_CUR_4_20;
	testAi[1].ausiVauleType[6] := AI_CUR_4_20;
	testAi[1].adValueMin[6] := 0;
	testAi[1].adValueMax[6] := 0;
	testAi[1].dDeadband[6] := 0.0;
	
	testAi[1].ausiAiConfig[7] := AI_CONF_CUR_0_20;
	testAi[1].ausiVauleType[7] := AI_CUR_0_20;
	testAi[1].adValueMin[7] := 0;
	testAi[1].adValueMax[7] := 0;
	testAi[1].dDeadband[7] := 0.0;
	
	//
	testAi[2].ausiAiConfig[0] := AI_CONF_CUR_4_20;
	testAi[2].ausiVauleType[0] := AI_CONFIGURABLE;
	testAi[2].adValueMin[0] := 0.0;
	testAi[2].adValueMax[0] := 5.0;
	testAi[2].dDeadband[0] := 0.0;
	
	testAi[2].ausiAiConfig[1] := AI_CONF_CUR_4_20;
	testAi[2].ausiVauleType[1] := AI_CDEG_0_200;
	testAi[2].adValueMin[1] := 0.0;
	testAi[2].adValueMax[1] := 0.0;
	testAi[2].dDeadband[1] := 0.0;
END_ACTION

ACTION testVarAoInit:
	//
	testAo[0].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	testAo[0].ausiVauleType[0] := AO_RSVD;
	testAo[0].adValueMin[0] := 0;
	testAo[0].adValueMax[0] := 0;
	
	testAo[0].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	testAo[0].ausiVauleType[1] := AO_PCNT_100;
	testAo[0].adValueMin[1] := 0;
	testAo[0].adValueMax[1] := 0;
	
	//
	testAo[1].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	testAo[1].ausiVauleType[0] := AO_PCNT_110;
	testAo[1].adValueMin[0] := 0;
	testAo[1].adValueMax[0] := 0;
	
	testAo[1].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	testAo[1].ausiVauleType[1] := AO_RPM_1000;
	testAo[1].adValueMin[1] := 0;
	testAo[1].adValueMax[1] := 0;
	
	//
	testAo[2].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	testAo[2].ausiVauleType[0] := AO_RPM_1200;
	testAo[2].adValueMin[0] := 0;
	testAo[2].adValueMax[0] := 0;
	
	testAo[2].ausiAoConfig[1] := AO_CONF_CUR_4_20;
	testAo[2].ausiVauleType[1] := AO_CUR_4_20;
	testAo[2].adValueMin[1] := 0;
	testAo[2].adValueMax[1] := 0;
	
	//
	testAo[3].ausiAoConfig[0] := AO_CONF_CUR_0_20_T1;
	testAo[3].ausiVauleType[0] := AO_CUR_0_20;
	testAo[3].adValueMin[0] := 0;
	testAo[3].adValueMax[0] := 0;
	
	testAo[3].ausiAoConfig[1] := AO_CONF_CUR_0_20_T2;
	testAo[3].ausiVauleType[1] := AO_CUR_0_20;
	testAo[3].adValueMin[1] := 0;
	testAo[3].adValueMax[1] := 0;
	
	//
	testAo[4].ausiAoConfig[0] := AO_CONF_CUR_0_20_T3;
	testAo[4].ausiVauleType[0] := AO_CUR_0_20;
	testAo[4].adValueMin[0] := 0;
	testAo[4].adValueMax[0] := 0;
	
	testAo[4].ausiAoConfig[1] := AO_CONF_CUR_0_20_T2;
	testAo[4].ausiVauleType[1] := AO_RPM_1200;
	testAo[4].adValueMin[1] := 0;
	testAo[4].adValueMax[1] := 0;
	
	//
	testAo[5].ausiAoConfig[0] := AO_CONF_CUR_4_20;
	testAo[5].ausiVauleType[0] := AO_CONFIGURABLE;
	testAo[5].adValueMin[0] := 0.0;
	testAo[5].adValueMax[0] := 50.0;

END_ACTION
