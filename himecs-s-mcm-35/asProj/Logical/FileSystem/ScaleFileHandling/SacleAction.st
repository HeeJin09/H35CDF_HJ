
ACTION _ModbusException: 
						
	
				(* 1:   8400 ~ 8432   (344 ~ 354)   offset : 7368            25 : 11400 ~ 11555    (181~ 232) offset :10857                        
					        8433 ~ 8435   (374)         offset : 7311                 11556 ~ 11561    (384 ~ 385) offset: 10404                       
					                                                                  11562 ~ 11564 (624) offset : 9690                                          
					   20 : 10000 ~ 10107   (0 ~ 35)    offset : 10000                11565 ~ 11567 (589) offset : 9798                                       
					        10111 ~ 10140   (36 ~ 45)   offset : 10003                                                                      
					        10141 - 10143   (446 )      offset : 8803
                            10114 ~ 10167 (591 ~ 598)   offset : 8371            26 : 11700 ~ 11846    (233 ~ 281)  offset :11001
	                                                                                : 11847 - 11855    (503 - 505) offset : 10338                                                  
					   21 : 10300 ~ 10410   (46 ~  82) 	 offset : 10162             : 11856 - 11864    (442 - 444) offset : 10530                       
					        10411 ~ 10413   (372)        offset : 9295              : 11865 - 11876    (447 - 450) offset : 10524                       
	     					10414    	    (373)        offset : 9293 			//  : 11877 - 11885    (500 ~ 502) offset : 10377					   
					       	10415 ~ 10423   (375 ~ 377)	  offset : 9290             : 11886 ~ 11888   (629) offset : 9999                				                                              
                            // 10560 ~ 10595                                        : 11889 ~ 11894   (477 ~ 478) offset : 10458
                                                                                    : 11895 ~ 11900   (618 ~ 619) offset : 10041
                       22 : 10600 ~ 10701   (83 ~ 116)  offset : 10351              : 11901 ~ 11903   (622) offset : 10035
                           10702 ~ 10707   (378 ~ 379) offset : 9568                : 11904 ~ 11909   (614 ~ 615) offset : 10062
                           10890 ~ 10895   (445) offset : 9373                      : 11910 ~ 11915   (620 ~ 621) offset : 10050
                           10711 ~ 10725	(506 - 510) offset : 9193               : 11916 ~ 11918   (623) offset : 10047
                           10726 ~ 10741 (627 ~ 628)   offset : 8845                : 11919 ~ 11924   (616 ~ 617) : 10071
                                                                                    : 11931 ~ 11933   (630) offset : 10041
                       23 : 10900 ~ 10914    (117 ~ 121)  offset : 10549
                           10918 ~ 10971    (122 ~ 139)   offset : 10552
                           10972 ~ 10974    (407)         offset : 9751 //       27 : 12000 ~ 12185    (282 ~ 343)  offset : 11154   
                           10972 ~ 10974     (371)    offset :  9859; //            12186 ~ 12197    (355 ~ 358)  offset : 11121  
                                                                                    12198 ~ 12206    (421 ~ 423)  offset :10935
                                                                                    12207 - 12215    (439 - 441) offset : 10890
                       24:  11100 ~ 11222    (140 ~ 180)  offset : 10680            12216 - 12218    (406) offset : 10998	
                            11223 ~ 11258    (359 ~ 370)  offset : 10146            12219 ~ 12224    (498 ~ 499) offset : 10725
                            11259 ~ 11270	(380 ~ 383)  offset : 10119

   
                        15 :                                                
                        16 :                                                
                        14:                                                 
                    
                    *)	
	
	
	
	
	SET_OFFSET := 0;		
					
	IF target_setting_page = 1 THEN
		IF (list_adr[internal_loop] >= 8400 AND list_adr[internal_loop] <= 8432) THEN
			SET_OFFSET := 7368;
		ELSIF (list_adr[internal_loop] >= 8433 AND list_adr[internal_loop] <= 8435) THEN
			SET_OFFSET := 7311;
		END_IF
		
	ELSIF target_setting_page = 20 THEN
		IF (list_adr[internal_loop] >= 10000 AND list_adr[internal_loop] <= 10107) THEN
			SET_OFFSET := 10000;
		ELSIF (list_adr[internal_loop] >= 10111 AND list_adr[internal_loop] <= 10140) THEN
			SET_OFFSET := 10003;
		ELSIF (list_adr[internal_loop] >= 10141 AND list_adr[internal_loop] <= 10143) THEN
			SET_OFFSET := 8803;
			
		ELSIF (list_adr[internal_loop] >= 10144 AND list_adr[internal_loop] <= 10167) THEN //khs 26.06.16
			SET_OFFSET := 8371;
		END_IF	
		
	ELSIF target_setting_page = 21 THEN
		IF (list_adr[internal_loop] >= 10300 AND list_adr[internal_loop] <= 10410) THEN
			SET_OFFSET := 10162;
		ELSIF (list_adr[internal_loop] >= 10411 AND list_adr[internal_loop] <= 10413) THEN
			SET_OFFSET := 9295; //9298
		ELSIF (list_adr[internal_loop] = 10414) THEN
			SET_OFFSET := 9293; //9298
		ELSIF (list_adr[internal_loop] >= 10415 AND list_adr[internal_loop] <= 10423) THEN
			SET_OFFSET := 9290;
		END_IF
	ELSIF target_setting_page = 22 THEN			
		IF (list_adr[internal_loop] >= 10600 AND list_adr[internal_loop] <= 10701) THEN
			SET_OFFSET := 10351;
		ELSIF (list_adr[internal_loop] >= 10702 AND list_adr[internal_loop] <= 10707) THEN
			SET_OFFSET := 9568;
		ELSIF (list_adr[internal_loop] >= 10708 AND list_adr[internal_loop] <= 10710) THEN
			SET_OFFSET := 9373;
		ELSIF (list_adr[internal_loop] >= 10711 AND list_adr[internal_loop] <= 10725) THEN  //SCR
			SET_OFFSET := 9193;
		ELSIF (list_adr[internal_loop] >= 10726 AND list_adr[internal_loop] <= 10731) THEN //khs 26.06.16
			SET_OFFSET := 8845;
	 		
		END_IF
					
	ELSIF target_setting_page = 23 THEN			
		//IF (list_adr[internal_loop] >= 10912 AND list_adr[internal_loop] <= 10914) THEN
		//SET_OFFSET := 10549;

		IF (list_adr[internal_loop] >= 10900 AND list_adr[internal_loop] <= 10914) THEN
			SET_OFFSET := 10549;
		ELSIF (list_adr[internal_loop] >= 10918 AND list_adr[internal_loop] <= 10971) THEN
			SET_OFFSET := 10552;				
		ELSIF (list_adr[internal_loop] >= 10972 AND list_adr[internal_loop] <= 10974) THEN
			SET_OFFSET := 9859; //9751;		
		END_IF
					
	ELSIF target_setting_page = 24 THEN			 
		IF (list_adr[internal_loop] >= 11100 AND list_adr[internal_loop] <= 11222) THEN
			SET_OFFSET := 10680; 
		ELSIF (list_adr[internal_loop] >= 11223 AND list_adr[internal_loop] <= 11258) THEN//11270) THEN  //370 11256 -> 11258
			SET_OFFSET := 10146;
		ELSIF (list_adr[internal_loop] >= 11259 AND list_adr[internal_loop] <= 11270) THEN
			SET_OFFSET := 10119;
		END_IF
		
	ELSIF target_setting_page = 25 THEN			
		IF (list_adr[internal_loop] >= 11400 AND list_adr[internal_loop] <= 11555) THEN
			SET_OFFSET := 10857;
		ELSIF (list_adr[internal_loop] >= 11556 AND list_adr[internal_loop] <= 11561) THEN  
			SET_OFFSET := 10404;				
		ELSIF (list_adr[internal_loop] >= 11562 AND list_adr[internal_loop] <= 11564) THEN //khs 26.06.16
			SET_OFFSET := 9690;
		ELSIF (list_adr[internal_loop] >= 11565 AND list_adr[internal_loop] <= 11567) THEN
			SET_OFFSET := 9798;

		END_IF
	ELSIF target_setting_page = 26 THEN			
		IF (list_adr[internal_loop] >= 11700 AND list_adr[internal_loop] <= 11846) THEN
			SET_OFFSET := 11001;
		ELSIF (list_adr[internal_loop] >= 11847 AND list_adr[internal_loop] <= 11855) THEN
			SET_OFFSET := 10338;			
		ELSIF (list_adr[internal_loop] >= 11856 AND list_adr[internal_loop] <= 11864) THEN
			SET_OFFSET := 10530;
		ELSIF (list_adr[internal_loop] >= 11865 AND list_adr[internal_loop] <= 11876) THEN
			SET_OFFSET := 10524;
						(*ELSIF (list_adr[internal_loop] >= 11877 AND list_adr[internal_loop] <= 11885) THEN
							SET_OFFSET := 10377;*)
		ELSIF (list_adr[internal_loop] >= 11886 AND list_adr[internal_loop] <= 11888) THEN //khs 26.06.16
			SET_OFFSET := 9999;
		ELSIF (list_adr[internal_loop] >= 11889 AND list_adr[internal_loop] <= 11894) THEN
			SET_OFFSET := 10458;
		ELSIF (list_adr[internal_loop] >= 11895 AND list_adr[internal_loop] <= 11900) THEN
			SET_OFFSET := 10041;
		ELSIF (list_adr[internal_loop] >= 11931 AND list_adr[internal_loop] <= 11933) THEN
			SET_OFFSET := 10041;
		ELSIF (list_adr[internal_loop] >= 11901 AND list_adr[internal_loop] <= 11903) THEN
			SET_OFFSET := 10035;
		ELSIF (list_adr[internal_loop] >= 11904 AND list_adr[internal_loop] <= 11909) THEN
			SET_OFFSET := 10062;
		ELSIF (list_adr[internal_loop] >= 11910 AND list_adr[internal_loop] <= 11915) THEN
			SET_OFFSET := 10050;
		ELSIF (list_adr[internal_loop] >= 11916 AND list_adr[internal_loop] <= 11918) THEN
			SET_OFFSET := 10047;
		ELSIF (list_adr[internal_loop] >= 11919 AND list_adr[internal_loop] <= 11924) THEN
			SET_OFFSET := 10071;
		END_IF
		
	ELSIF target_setting_page = 27 THEN			
		IF (list_adr[internal_loop] >= 12000 AND list_adr[internal_loop] <= 12185) THEN
			SET_OFFSET := 11154;
		ELSIF (list_adr[internal_loop] >= 12186 AND list_adr[internal_loop] <= 12197) THEN
			SET_OFFSET := 11121;				
		ELSIF (list_adr[internal_loop] >= 12198 AND list_adr[internal_loop] <= 12206) THEN
			SET_OFFSET := 10935;	
		ELSIF (list_adr[internal_loop] >= 12207 AND list_adr[internal_loop] <= 12215) THEN
			SET_OFFSET := 10890;	
		ELSIF (list_adr[internal_loop] >= 12216 AND list_adr[internal_loop] <= 12218) THEN
			SET_OFFSET := 10998;
		ELSIF (list_adr[internal_loop] >= 12219 AND list_adr[internal_loop] <= 12224) THEN
			SET_OFFSET := 10725;
	//	ELSIF (list_adr[internal_loop] >= 10711 AND list_adr[internal_loop] <= 10725) THEN  //SCR
	//		SET_OFFSET := 9193;
		ELSIF (list_adr[internal_loop] >= 12225 AND list_adr[internal_loop] <= 12242) THEN //
			SET_OFFSET := 10404;
		ELSIF (list_adr[internal_loop] >= 12279 AND list_adr[internal_loop] <= 12284) THEN
			SET_OFFSET := 10404;
		ELSIF (list_adr[internal_loop] >= 12243 AND list_adr[internal_loop] <= 12248) THEN
			SET_OFFSET := 10779;
		ELSIF (list_adr[internal_loop] >= 12249 AND list_adr[internal_loop] <= 12266) THEN
			SET_OFFSET := 10452;
		ELSIF (list_adr[internal_loop] >= 12267 AND list_adr[internal_loop] <= 12269) THEN
			SET_OFFSET := 10866;
		ELSIF (list_adr[internal_loop] >= 12270 AND list_adr[internal_loop] <= 12275) THEN
			SET_OFFSET := 10455;
		ELSIF (list_adr[internal_loop] >= 12276 AND list_adr[internal_loop] <= 12278) THEN
			SET_OFFSET := 10437;
					
		END_IF	
															
	END_IF	
					
	IF 	SET_OFFSET > 0 THEN
		idiv := (list_adr[internal_loop]  - SET_OFFSET)/3;
		imod := (list_adr[internal_loop]  - SET_OFFSET) MOD 3;
											
											
		IF imod = 0 THEN
			abSf_En[idiv] := pOpcUA_set_page[internal_loop + 1].0; 
		ELSIF imod = 1 AND (scale > 0)  THEN
			afRef[idiv]   := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF imod = 2 AND (scale > 0) THEN 
			afSf_T[idiv]  := INT_TO_REAL (pOpcUA_set_page[internal_loop + 1])/scale;
		END_IF
	END_IF
					
END_ACTION



ACTION _ModbusException1: 
	IF target_setting_page = 14 THEN
		IF (list_adr[internal_loop] >= 5100 AND list_adr[internal_loop] <= 5113) THEN 
			IF list_adr[internal_loop] = 5105 OR list_adr[internal_loop] = 5106 THEN
				IF_ENGINE_TYPE[list_adr[internal_loop]-5100] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
			ELSE
				IF_ENGINE_TYPE[list_adr[internal_loop]-5100] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
			END_IF
		ELSIF (list_adr[internal_loop] >= 5114 AND list_adr[internal_loop] <= 5116) THEN    
			IF_ENGINE_VESSELNUM[list_adr[internal_loop]-5114] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1]);
		ELSIF (list_adr[internal_loop] = 5117) THEN    
			IF_CONFI_DI[0] := pOpcUA_set_page[internal_loop + 1];
		ELSIF (list_adr[internal_loop] = 5118) THEN    
			IF_CONFI_DI_DELAY[0] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5119) THEN    
			IF_CONFI_DI[1] := pOpcUA_set_page[internal_loop + 1];
		ELSIF (list_adr[internal_loop] = 5120) THEN    
			IF_CONFI_DI_DELAY[1] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5121) THEN    
			IF_CONFI_DI[2] := pOpcUA_set_page[internal_loop + 1];
		ELSIF (list_adr[internal_loop] = 5122) THEN    
			IF_CONFI_DI_DELAY[2] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5123) THEN    
			IF_CONFI_DI[3] := pOpcUA_set_page[internal_loop + 1];
		ELSIF (list_adr[internal_loop] = 5124) THEN    
			IF_CONFI_DI_DELAY[3] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5125) THEN    
			IF_CONF_DO[4] := pOpcUA_set_page[internal_loop + 1];
		ELSIF (list_adr[internal_loop] = 5126) THEN    
			IF_PT03_FILTERTIME := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5127) THEN
			usiMbusRtuSlaveId := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF (list_adr[internal_loop] = 5128) THEN    
			usiMbusRtuBaud 	:= INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF (list_adr[internal_loop] = 5129) THEN    
			usiMbusRtuDb := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF (list_adr[internal_loop] = 5130) THEN    
			usiMbusRtuSb := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF (list_adr[internal_loop] = 5131) THEN    
			usiMbusRtuParity := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF (list_adr[internal_loop] = 5132) THEN    
			usiSerialMode := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF (list_adr[internal_loop] = 5133) THEN    
			IF_CONF_DO[0] := pOpcUA_set_page[internal_loop + 1];
		ELSIF (list_adr[internal_loop] = 5134) THEN    
			IF_CONF_DO[1] := pOpcUA_set_page[internal_loop + 1];
		ELSIF (list_adr[internal_loop] = 5135) THEN    
			IF_CONF_DO[2] := pOpcUA_set_page[internal_loop + 1];
		ELSIF (list_adr[internal_loop] = 5136) THEN    
			IF_CONF_DO[3] := pOpcUA_set_page[internal_loop + 1];
		ELSIF (list_adr[internal_loop] = 5137) THEN    
			bEnableCpuTempFanCtrl := pOpcUA_set_page[internal_loop + 1].0;
		ELSIF (list_adr[internal_loop] = 5138) THEN    
			dMcmTempFanCtrlLim := INT_TO_LREAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5139) THEN    
			dMcmTempFanCtrlHyst := INT_TO_LREAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5140) THEN    
			dAcmTempFanCtrlLim := INT_TO_LREAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5141) THEN    
			dAcmTempFanCtrlHyst := INT_TO_LREAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5142) THEN        //not use
			bTdcoffInjTestEnable := pOpcUA_set_page[internal_loop + 1].0; 
		ELSIF (list_adr[internal_loop] = 5143) THEN	// Click Test by BJE 260528
			IF_ENABLE_ICM_CLICK_TEST_C[0] := INT_TO_BOOL(pOpcUA_set_page[internal_loop + 1]);
		ELSIF (list_adr[internal_loop] = 5144) THEN	// Click Test by BJE 260528
			IF_CYL_NUM_CLICK_TEST_C[0] := pOpcUA_set_page[internal_loop + 1];
		ELSIF (list_adr[internal_loop] = 5145) THEN
			IF_PARAMETER_TC_SPD[0] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5146) THEN
			IF_PARAMETER_TC_SPD[1] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5147) THEN
			bThrustBearingTempEnable := pOpcUA_set_page[internal_loop + 1].0;
		ELSIF (list_adr[internal_loop] = 5148) THEN
			IF_ENGINE_TYPE[14] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5149) THEN
			IF_ENGINE_TYPE[15] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5150) THEN
			IF_ENGINE_TYPE[16] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5151) THEN
			IF_ENGINE_TYPE[17] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5152) THEN
			IF_ENGINE_TYPE[18] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5153) THEN
			IF_ENGINE_TYPE[19] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
			//23.11.9
		ELSIF (list_adr[internal_loop] = 5154) THEN
			IF_ENGINE_TYPE[20] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5155) THEN
			IF_ENGINE_TYPE[21] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5156) THEN
			IF_ENGINE_TYPE[22] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] = 5157) THEN
			IF_ENGINE_TYPE[23] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1]);
		ELSIF (list_adr[internal_loop] = 5158) THEN
			IF_ENABLE_TDCOFFSET_RTCDC := INT_TO_BOOL(pOpcUA_set_page[internal_loop + 1]);
			//	ELSIF (list_adr[internal_loop] >= 5050 AND list_adr[internal_loop] <= 5075) THEN    
			//			Modbus_hold50_1[list_adr[internal_loop]-5000] := (pOpcUA_set_page[internal_loop + 1]);
				
			// Delete for Click Test by BJE 260528
			//strLecmA_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST; //45143**
			//strLecmA_Tx.strTdcInjTest.usiInjConTestMode		:=  INT_TO_USINT(IF_CYL_NUM_CLICK_TEST);	//45144**
			//strLecmA_Tx.strTdcInjTest.intPrimaryTDCoff 		:= 	REAL_TO_INT(IF_ENGINE_TYPE[5]*(1)); //45105
			//strLecmA_Tx.strTdcInjTest.intAlternateTDCoff 	:= 	REAL_TO_INT(IF_ENGINE_TYPE[6]*(1)); //45106
			
			//23.11.9
			bstrAuxTdcOffPPACycCntLocal								:=	IF_ENABLE_TDCOFFSET_RTCDC;
			
			IF 	bstrAuxTdcOffPPACycCntLocal = 0 THEN
				strLecmA_Tx.strAuxTdcOffPPACycCnt.PrimAuxTdcOff 	:= 	REAL_TO_INT(IF_ENGINE_TYPE[5]*(1)); //45105
				strLecmA_Tx.strAuxTdcOffPPACycCnt.AlterAuxTdcOff 	:= 	REAL_TO_INT(IF_ENGINE_TYPE[6]*(1)); //45106				
			ELSE
				strLecmA_Tx.strAuxTdcOffPPACycCnt.PrimAuxTdcOff 	:= 	REAL_TO_LREAL(IF_ENGINE_TYPE[21]*(1)); //45155
				strLecmA_Tx.strAuxTdcOffPPACycCnt.AlterAuxTdcOff 	:= 	REAL_TO_LREAL(IF_ENGINE_TYPE[22]*(1)); //45156				
			END_IF
			

			strLecmA_Tx.strAuxTdcOffPPACycCnt.PeakPresAverCycCnt 	:= 	REAL_TO_INT(IF_ENGINE_TYPE[23]); //45157
			
		// Click Test - Add Lecm B,C by BJE 260528
		ELSIF (list_adr[internal_loop] = 5160) THEN
			IF_ENABLE_ICM_CLICK_TEST_C[1] := INT_TO_BOOL(pOpcUA_set_page[internal_loop + 1]);
		ELSIF (list_adr[internal_loop] = 5161) THEN
			IF_CYL_NUM_CLICK_TEST_C[1] := pOpcUA_set_page[internal_loop + 1];
		ELSIF (list_adr[internal_loop] = 5162) THEN
			IF_ENABLE_ICM_CLICK_TEST_C[2] := INT_TO_BOOL(pOpcUA_set_page[internal_loop + 1]);
		ELSIF (list_adr[internal_loop] = 5163) THEN
			IF_CYL_NUM_CLICK_TEST_C[2] := pOpcUA_set_page[internal_loop + 1];
		
		END_IF
		
		
		ELSIF (scale > 0) AND target_setting_page = 15 THEN	
		IF(list_adr[internal_loop] = 8200)    THEN uiInTimeZone	:=	pOpcUA_set_page[internal_loop + 1];
		ELSIF(list_adr[internal_loop] = 8201) THEN uiInHour		:=	pOpcUA_set_page[internal_loop + 1];
		ELSIF(list_adr[internal_loop] = 8202) THEN uiInMin		:=	pOpcUA_set_page[internal_loop + 1];
		ELSIF(list_adr[internal_loop] = 8203) THEN uiInSec      :=	pOpcUA_set_page[internal_loop + 1];
		ELSIF(list_adr[internal_loop] = 8204) THEN uiInDate     :=	pOpcUA_set_page[internal_loop + 1];
		ELSIF(list_adr[internal_loop] = 8205) THEN uiInMonth    :=	pOpcUA_set_page[internal_loop + 1];
		ELSIF(list_adr[internal_loop] = 8206) THEN uiInYear     := 	pOpcUA_set_page[internal_loop + 1];
	
		END_IF
		
	ELSIF (scale > 0) AND target_setting_page = 16 THEN	
		IF(list_adr[internal_loop] = 8300)    THEN gstrRunHourBackup_In.uiHour10000		:=	(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8301) THEN gstrRunHourBackup_In.uiHour			:=	(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8302) THEN gstrRunHourBackup_In.uiMin			:=	INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8303) THEN gstrRunHourBackup_In.uiSec      := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8304) THEN gstrRunHourDiesel_In.uiHour10000 := (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8305) THEN gstrRunHourDiesel_In.uiHour     := (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8306) THEN gstrRunHourDiesel_In.uiMin      := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8307) THEN gstrRunHourDiesel_In.uiSec      := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8308) THEN gstrRunHourGas_In.uiHour10000 	:= (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8309) THEN gstrRunHourGas_In.uiHour     	:= (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8310) THEN gstrRunHourGas_In.uiMin      	:= INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8311) THEN gstrRunHourGas_In.uiSec      	:= INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8312) THEN gstrRunHourPwrOn_In.uiHour10000 := (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8313) THEN gstrRunHourPwrOn_In.uiHour     	:= (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8314) THEN gstrRunHourPwrOn_In.uiMin      	:= INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8315) THEN gstrRunHourPwrOn_In.uiSec      	:= INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8316) THEN gstrRunHourTotal_In.uiHour10000 := (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8317) THEN gstrRunHourTotal_In.uiHour     	:= (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8318) THEN gstrRunHourTotal_In.uiMin      	:= INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8319) THEN gstrRunHourTotal_In.uiSec      	:= INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8320) THEN guiStartCounter_In10000      	:= (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8321) THEN guiStartCounter_In      		:= (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8322) THEN gstrRunHourDiesel_HFO_In.uiHour10000 := (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8323) THEN gstrRunHourDiesel_HFO_In.uiHour     := (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8324) THEN gstrRunHourDiesel_HFO_In.uiMin      := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8325) THEN gstrRunHourDiesel_HFO_In.uiSec      := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8326) THEN gstrRunHourDiesel_MDO_In.uiHour10000 := (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8327) THEN gstrRunHourDiesel_MDO_In.uiHour     := (pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8328) THEN gstrRunHourDiesel_MDO_In.uiMin      := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);
		ELSIF(list_adr[internal_loop] = 8329) THEN gstrRunHourDiesel_MDO_In.uiSec      := INT_TO_USINT(pOpcUA_set_page[internal_loop + 1]);		
		END_IF
					
	ELSIF (scale > 0) AND target_setting_page = 21 THEN
		IF (list_adr[internal_loop] >= 10560 AND list_adr[internal_loop] <= 10564) THEN
			IF_LO_PR_ENG_IN_MIN_AL_REF[list_adr[internal_loop]-10560] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 10565 AND list_adr[internal_loop] <= 10569) THEN	
			IF_LO_PR_ENG_IN_MIN_AL_VAL[list_adr[internal_loop]-10565] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 10570 AND list_adr[internal_loop] <= 10574) THEN	
			IF_LO_PR_ENG_IN_MIN_LR_REF[list_adr[internal_loop]-10570] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 10575 AND list_adr[internal_loop] <= 10579) THEN	
			IF_LO_PR_ENG_IN_MIN_LR_VAL[list_adr[internal_loop]-10575] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 10580 AND list_adr[internal_loop] <= 10584) THEN	
			IF_LO_PR_ENG_IN_MIN_SD_REF[list_adr[internal_loop]-10580] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 10585 AND list_adr[internal_loop] <= 10589) THEN	
			IF_LO_PR_ENG_IN_MIN_SD_VAL[list_adr[internal_loop]-10585] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 10590 AND list_adr[internal_loop] <= 10594) THEN	
			IF_LO_PR_TC_IN_MIN_AL_REF[list_adr[internal_loop]-10590] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 10595 AND list_adr[internal_loop] <= 10599) THEN	
			IF_LO_PR_TC_IN_MIN_AL_VAL[list_adr[internal_loop]-10595] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		END_IF	
	ELSIF (scale > 0) AND target_setting_page = 22 THEN
		IF (list_adr[internal_loop] >= 10890 AND list_adr[internal_loop] <= 10894) THEN
			IF_EGT_DEV_MAX_AL_REF[list_adr[internal_loop]-10890] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 10895 AND list_adr[internal_loop] <= 10899) THEN	
			IF_EGT_DEV_MAX_AL_VAL[list_adr[internal_loop]-10895] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		END_IF
	ELSIF (scale > 0) AND target_setting_page = 23 THEN
		IF (list_adr[internal_loop] >= 11070 AND list_adr[internal_loop] <= 11074) THEN
			IF_HT_CW_PR_JACKET_IN_MIN_AL_REF[list_adr[internal_loop]-11070] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 11075 AND list_adr[internal_loop] <= 11079) THEN	
			IF_HT_CW_PR_JACKET_IN_MIN_AL_VAL[list_adr[internal_loop]-11075] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 11080 AND list_adr[internal_loop] <= 11084) THEN	
			IF_HT_CW_PR_JACKET_IN_MIN_LR_REF[list_adr[internal_loop]-11080] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 11085 AND list_adr[internal_loop] <= 11089) THEN	
			IF_HT_CW_PR_JACKET_IN_MIN_LR_VAL[list_adr[internal_loop]-11085] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 11090 AND list_adr[internal_loop] <= 11094) THEN	
			IF_LT_CW_PR_AC_IN_MIN_AL_REF[list_adr[internal_loop]-11090] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
		ELSIF (list_adr[internal_loop] >= 11095 AND list_adr[internal_loop] <= 11099) THEN	
			IF_LT_CW_PR_AC_IN_MIN_AL_VAL[list_adr[internal_loop]-11095] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;	
		END_IF

		
	END_IF		
							
	
END_ACTION




ACTION _ModbusException2: 
	
	IF (list_adr[internal_loop]/100) = 57 THEN
		strcpy( ADR(Modbus_holdxx_pv_name_1), ADR('Modbus_hold571_1') );
	END_IF
					
	
END_ACTION

ACTION _ModbusException3: 
	
	IF (list_adr_Modbus_wholdxx[internal_loop2]/100) = 138 THEN
		strcpy( ADR(Modbus_holdxx_pv_name_1), ADR('Modbus_hold1381_2') );
	END_IF
					
	
END_ACTION

ACTION _ModbusException4: 
	
	IF (list_adr[internal_loop]/100) = 138 THEN
		strcpy( ADR(Modbus_holdxx_pv_name_1), ADR('Modbus_hold1381_2') );
	END_IF
					
	
END_ACTION
				

ACTION _ModbusExceptionForce:
	

	IF Protocol_ID.MemMap_Setting_Scale.Scale_Info.Size = 0 THEN
		(* Interlock: no MemMap_Setting_Scale_Info *)
	ELSIF Modbus_wholdxx_index = 0 THEN
		(* Interlock: no Modbus_wholdxx_index *)
	ELSE
		FOR loop:=0 TO Modbus_wholdxx_index -1 DO
						
			CASE list_adr_Modbus_wholdxx[loop] OF
				1502, 5025 ://1501..1502 :
					Case_add_adr := 1;
				5000..5001, 5003..5006, 5010..5011, 5014..5020, 5030..5036, 5050..5068, 5070..5075 :  	
					Case_add_adr := 2;
				13000..13380, 13500..13882: 																	
					Case_add_adr := 3;
				ELSE 
					Case_add_adr := 0;
			END_CASE;
		
			IF	 Case_add_adr = 1 THEN 
				add_adr := TRUE;
			ELSIF Case_add_adr = 2 AND bTestModeFinish = FALSE  THEN 
				add_adr := TRUE;
			ELSIF Case_add_adr = 3 AND bSigForceMode   = FALSE  THEN 
				add_adr := TRUE;
			ELSE  
				add_adr := FALSE;
			END_IF 
				
			IF add_adr THEN		
				IF (list_pv_adr_OpcUA_set_page[loop] = 0) OR (list_pv_adr_Modbus_wholdxx[loop] = 0) THEN
					(* interlock invalid address *)
				ELSE
					memcpy(	list_pv_adr_OpcUA_set_page[loop], list_pv_adr_Modbus_wholdxx[loop], SIZEOF(INT) );
				END_IF
			END_IF	
		END_FOR;
		
	END_IF
	
END_ACTION

