
ACTION atParamInit: 
	// Initialization
	uiAlCode	:= 0;
	uiPtCode	:= 0;
	uiGtCode	:= 0;
	uiSbCode	:= 0;
	uiSdCode	:= 0;
	uiEsdCode	:= 0;
	uiLlCode	:= 0;
	uiLrCode	:= 0;
	uiMsgCode	:= 0;
	
	memset(ADR(abMemAlCode), 0, SIZEOF(abMemAlCode));
	memset(ADR(abMemPtCode), 0, SIZEOF(abMemPtCode));
	memset(ADR(abMemGtCode), 0, SIZEOF(abMemGtCode));
	memset(ADR(abMemSbCode), 0, SIZEOF(abMemSbCode));
	memset(ADR(abMemSdCode), 0, SIZEOF(abMemSdCode));
	memset(ADR(abMemEsdCode), 0, SIZEOF(abMemEsdCode));
	memset(ADR(abMemLlCode), 0, SIZEOF(abMemLlCode));
	memset(ADR(abMemLrCode), 0, SIZEOF(abMemLrCode));
	memset(ADR(abMemMsgCode), 0, SIZEOF(abMemMsgCode));
	
	// activate always
	
	FOR uiActCnt := 0 TO uiNoOfForce-1 DO
		abSf_En[uiActCnt+uiStartInd] := TRUE;
		afSf_T[uiActCnt+uiStartInd] := afActDelay[uiActCnt];
	END_FOR;
	
	// Added / J.H. Kim. / 20.09.23.
	abSf_En[402] := TRUE;	// P_GT_EGT_CYLPR_BO_SF
	
	// Added / J.H. Kim. / 20.09.16.
	abSf_En[403] := TRUE;	// P_AL_GAS_ADMISS_H1
	
	abSf_En[408] := TRUE;	// P_PT_PILOT_IN_DETRI_ERR
	afSf_T[408] := 0.5;
	
	abSf_En[409] := TRUE;	// P_AL_INERT_LEAKTEST_FAIL1
	abSf_En[410] := TRUE;	// P_AL_INERT_LEAKTEST_FAIL2
	abSf_En[411] := TRUE;	// P_AL_INERT_LEAKTEST_FAIL3
	
	abSf_En[412] := TRUE;	// P_GT_LEAKAGE_TEST_FAIL
	abSf_En[413] := TRUE;	// P_AL_START_BLOCK_ACT
	abSf_En[414] := TRUE;	// P_AL_STOP_FAIL
	
	abSf_En[415] := TRUE;	// P_AL_LEAKAGE_TEST_FAIL_STEP_1
	abSf_En[416] := TRUE;	// P_AL_LEAKAGE_TEST_FAIL_STEP_2
	abSf_En[417] := TRUE;	// P_AL_LEAKAGE_TEST_FAIL_STEP_3
	
	abSf_En[418] := TRUE;	// P_AL_GT_OVERALL
	afSf_T[418] := 0.5;
	
	abSf_En[419] := TRUE;	// P_AL_PT_OVERALL
	afSf_T[419] := 0.5;
	
	abSf_En[420] := TRUE;	// P_AL_LO_ENG_PR_2_L2
	
	abSf_En[425] := TRUE;	// P_GT_GAS_ADMISS_SF
	afSf_T[425] := 0.5;
	
	abSf_En[430] := TRUE;	// P_GT_EX_TEMP_L1 // Pilot injection test failed during start
	afSf_T[430] := 1.0;
	
	abSf_En[431] := TRUE;	// Gas injection duration MAX reached / P_GT_GAS_ADMISS_H2
	afSf_T[431] := 0.5;		// should be checked
	
	abSf_En[246] := TRUE;	// P_ESD_ESD_SPEED_O
	afSf_T[246] := 0.0;
	
	// Limit for SV49 Wirebreak (P_AL_ESM_STOP_VALVE_WB) // voltage
	// Feb. 22, 2021. Commented out (to set this parameter using COSMO)
	//afRef[218] := 0.4;
	
	// Feb. 22, 2021. Added. J.H. Kim
	abSf_En[353] := TRUE;
	
END_ACTION

ACTION atCheckSafety:
	abEsmEsd;
	abEsmSd;
	abEsmSf;
	
	// AL
	uiAlCodeTmp := 0;
	FOR uiLoopCnt := 0 TO AL_NUM-1 DO
		uiAlCodeTmp := uiAlCodeTmp + abMemAlCode[uiLoopCnt];
	END_FOR;
	uiAlCode := uiAlCodeTmp;
	// Check AL flag
	IF uiAlCode > 0 THEN
		bAlCode := TRUE;
	ELSE
		bAlCode := FALSE;
	END_IF;
	
	// PT
	uiPtCodeTmp := 0;
	FOR uiLoopCnt := 0 TO PT_NUM-1 DO
		uiPtCodeTmp := uiPtCodeTmp + abMemPtCode[uiLoopCnt];
	END_FOR;
	uiPtCode := uiPtCodeTmp;
	// Check PT flag
	IF uiPtCode > 0 THEN
		bPtCode := TRUE;
	ELSE
		bPtCode := FALSE;
	END_IF;
	
	// GT
	uiGtCodeTmp := 0;
	FOR uiLoopCnt := 0 TO GT_NUM-1 DO
		uiGtCodeTmp := uiGtCodeTmp + abMemGtCode[uiLoopCnt];
	END_FOR;
	uiGtCode := uiGtCodeTmp;
	// Check GT flag
	IF uiGtCode > 0 THEN
		bGtCode := TRUE;
	ELSE
		bGtCode := FALSE;
	END_IF;
	
	// SB
	uiSbCodeTmp := 0;
	FOR uiLoopCnt := 0 TO SB_NUM-1 DO
		uiSbCodeTmp := uiSbCodeTmp + abMemSbCode[uiLoopCnt];
	END_FOR;
	uiSbCode := uiSbCodeTmp;
	// Check SB flag
	IF uiSbCode > 0 THEN
		bSbCode := TRUE;
	ELSE
		bSbCode := FALSE;
	END_IF;
	
	// SD
	uiSdCodeTmp := 0;
	FOR uiLoopCnt := 0 TO SD_NUM-1 DO
		uiSdCodeTmp := uiSdCodeTmp + abMemSdCode[uiLoopCnt];
	END_FOR;
	uiSdCode := uiSdCodeTmp;
	// Check SD flag
	IF uiSdCode > 0 THEN
		bSdCode := TRUE;
	ELSE
		bSdCode := FALSE;
	END_IF;
	
	// ESD
	uiEsdCodeTmp := 0;
	FOR uiLoopCnt := 0 TO ESD_NUM-1 DO
		uiEsdCodeTmp := uiEsdCodeTmp + abMemEsdCode[uiLoopCnt];
	END_FOR;
	uiEsdCode := uiEsdCodeTmp;
	// Check ESD flag
	IF uiEsdCode > 0 THEN
		bEsdCode := TRUE;
	ELSE
		bEsdCode := FALSE;
	END_IF;
	
	// LL
	uiLlCodeTmp := 0;
	FOR uiLoopCnt := 0 TO LL_NUM-1 DO
		uiLlCodeTmp := uiLlCodeTmp + abMemLlCode[uiLoopCnt];
	END_FOR;
	uiLlCode := uiLlCodeTmp;
	// Check LL flag
	IF uiLlCode > 0 THEN
		bLlCode := TRUE;
	ELSE
		bLlCode := FALSE;
	END_IF;
	
	
	// LR
	uiLrCodeTmp := 0;
	FOR uiLoopCnt := 0 TO LR_NUM-1 DO
		uiLrCodeTmp := uiLrCodeTmp + abMemLrCode[uiLoopCnt];
	END_FOR;
	uiLrCode := uiLrCodeTmp;
	// Check LR flag
	IF uiLrCode > 0 THEN
		bLrCode := TRUE;
	ELSE
		bLrCode := FALSE;
	END_IF;
	
	// MSG
	uiMsgCodeTmp := 0;
	FOR uiLoopCnt := 0 TO MSG_NUM-1 DO
		uiMsgCodeTmp := uiMsgCodeTmp + abMemMsgCode[uiLoopCnt];
	END_FOR;
	uiMsgCode := uiMsgCodeTmp;
	// Check MSG flag
	IF uiMsgCode > 0 THEN
		bMsgCode := TRUE;
	ELSE
		bMsgCode := FALSE;
	END_IF;
	
END_ACTION

ACTION atCheckPwmPreq:
	// read from service tool and load data to the ICM data structure
//	strLecmAMon_Tx.strPwmFreq[0] := IF_PARAMETER[1608];
//	strLecmAMon_Tx.strPwmFreq[1] := IF_PARAMETER[1609];
	strLecmA_Tx.strPwmFreq[0] := IF_PARAMETER[1608];
	strLecmA_Tx.strPwmFreq[1] := IF_PARAMETER[1609];
END_ACTION

ACTION atCheckParam:
	
	// Engine speed #1
	IF_SPEED[0] := LREAL_TO_REAL(strEngineSpeed1.dRpm);	// Pickup #1 speed (1pulse)
	IF_SPEED[1] := LREAL_TO_REAL(strEngineSpeed1.dAvrRpm);	// Pickup #1 speed (control)
	IF_SPEED[2] := DINT_TO_REAL(strEngineSpeed1.diPulseCounter);	// Pickup #1 pickup pulse count number
	IF_SPEED[3] := DINT_TO_REAL(strEngineSpeed1.diUrl);	// Pickup #1 long duration error count
	IF_SPEED[4] := DINT_TO_REAL(strEngineSpeed1.diLrl);	// Pickup #1 short duration error count
	
	// Engine speed #2
	IF_SPEED[5] := LREAL_TO_REAL(strEngineSpeed2.dRpm);	// Pickup #2 speed (1pulse)
	IF_SPEED[6] := LREAL_TO_REAL(strEngineSpeed2.dAvrRpm);	// Pickup #2 speed (control)
	IF_SPEED[7] := DINT_TO_REAL(strEngineSpeed2.diPulseCounter);	// Pickup #2 pickup pulse count number
	IF_SPEED[8] := DINT_TO_REAL(strEngineSpeed2.diUrl);	// Pickup #2 long duration error count
	IF_SPEED[9] := DINT_TO_REAL(strEngineSpeed2.diLrl);	// Pickup #2 short duration error count
	
	// Engine speed #3 (ESM)
	IF_SPEED[10] := fEsmInstSpeed;	// Pickup ESM speed (1pulse)
	IF_SPEED[11] := fEsmAvrSpeed;	// Pickup ESM speed (control)
	IF_SPEED[12] := strEngineSpeed3.diPulseCounter;	// Pickup ESM pickup pulse count number
	IF_SPEED[13] := strEngineSpeed3.diUrl;	// Pickup ESM long duration error count
	IF_SPEED[14] := strEngineSpeed3.diLrl;	// Pickup ESM short duration error count
	IF_SPEED[15] := DINT_TO_REAL(strEngineSpeed1.dFlywheel);	// Flywheel teech 2022-01-03
	
	IF Active_OTS THEN
		strEngineSpeed3.dRpm := (dEngineSpeed);
		strEngineSpeed3.dAvrRpm := (dEngineSpeed);
	ELSE
		strEngineSpeed3.dRpm := REAL_TO_LREAL(fEsmInstSpeed);
		strEngineSpeed3.dAvrRpm := REAL_TO_LREAL(fEsmAvrSpeed);
	END_IF;
	
END_ACTION

ACTION atCheckModuleFail:
	// MCM
	abMcmModuleFailure[0] := bCanModule1Fail;						// MCP module failure - 2KA04 CS01
	abMcmModuleFailure[1] := bCanModule2Fail;						// MCP module failure - 2KA05 CS02
	abMcmModuleFailure[2] := bPickupModule1Fail;					// MCP module failure - 2KA06 SI01
	abMcmModuleFailure[3] := bPickupModule2Fail;					// MCP module failure - 2KA07 SI02
	abMcmModuleFailure[4] := gstrMcmIo.astrMcm_Di[0].bModuleFail;	// MCP module failure - 2KA08 DI01
	abMcmModuleFailure[5] := gstrMcmIo.astrMcm_Do[0].bModuleFail;	// MCP module failure - 2KA09 DO01
	abMcmModuleFailure[6] := gstrMcmIo.astrMcm_Ai[0].bModuleFail;	// MCP module failure - 2KA10 AI01
	abMcmModuleFailure[7] := gstrMcmIo.astrMcm_Ai[1].bModuleFail;	// MCP module failure - 2KA11 AI02
	abMcmModuleFailure[8] := gstrMcmIo.astrMcm_Ao[0].bModuleFail;	// MCP module failure - 2KA12 AO01
	abMcmModuleFailure[9] := gstrMcmIo.astrMcm_Ao[1].bModuleFail;	// MCP module failure - 2KA13 AO02
	abMcmModuleFailure[10] := gstrMcmIo.astrMcm_Rtd[0].bModuleFail;	// MCP module failure - 2KA14 RTD01
	abMcmModuleFailure[11] := gstrMcmIo.astrMcm_Rtd[1].bModuleFail;	// MCP module failure - 2KA15 RTD02
	abMcmModuleFailure[12] := gstrMcmIo.astrMcm_Rtd[2].bModuleFail;	// MCP module failure - 2KA16 RTD03
	abMcmModuleFailure[13] := gstrMcmIo.astrMcm_Rtd[3].bModuleFail;	// MCP module failure - 2KA17 RTD04
	abMcmModuleFailure[14] := gstrMcmIo.astrMcm_Rtd[4].bModuleFail;	// MCP module failure - 2KA18 RTD05
	abMcmModuleFailure[15] := gstrMcmIo.astrMcm_Ai[2].bModuleFail;	// IOP module failure- 3KA03 AI01
	abMcmModuleFailure[16] := gstrMcmIo.astrMcm_Ai[3].bModuleFail;	// IOP module failure - 3KA04 AI02
	abMcmModuleFailure[17] := gstrMcmIo.astrMcm_Rtd[5].bModuleFail;	// IOP module failure - 3KA05 RTD01
	abMcmModuleFailure[18] := gstrMcmIo.astrMcm_Rtd[6].bModuleFail;	// IOP module failure - 3KA06 RTD02
	abMcmModuleFailure[19] := gstrMcmIo.astrMcm_Di[1].bModuleFail;	// LOP module failure - 4KA03 DI01
	
	//added. 22.02.11 for OTS
	IF Active_OTS THEN
		abMcmModuleFailure[0] := 1;						// MCP module failure - 2KA04 CS01
		abMcmModuleFailure[1] := 1;						// MCP module failure - 2KA05 CS02
		abMcmModuleFailure[2] := 1;					// MCP module failure - 2KA06 SI01
		abMcmModuleFailure[3] := 1;					// MCP module failure - 2KA07 SI02
		
	ELSE
		abMcmModuleFailure[0] := bCanModule1Fail;						// MCP module failure - 2KA04 CS01
		abMcmModuleFailure[1] := bCanModule2Fail;						// MCP module failure - 2KA05 CS02
		abMcmModuleFailure[2] := bPickupModule1Fail;					// MCP module failure - 2KA06 SI01
		abMcmModuleFailure[3] := bPickupModule2Fail;					// MCP module failure - 2KA07 SI02
		
	END_IF;
	
	// ACM
	abAcmModuleFailure[0] := bAcmCs1030St1ModFail;					// ACP module failure -1KA06 CS01
	abAcmModuleFailure[1] := bAcmCs1030St2ModFail;					// ACP module failure -1KA07 CS02
	abAcmModuleFailure[2] := gstrAcmIo.astrAcm_DiWb[0].bModuleFail;	// ACP module failure -1KA08 DIS01
	abAcmModuleFailure[3] := gstrAcmIo.astrAcm_Di[1].bModuleFail;	// ACP module failure - 1KA09 DI01 //260619 35CDF IO Module Array Change 2->1
	abAcmModuleFailure[4] := gstrAcmIo.astrAcm_Di[2].bModuleFail;	// ACP module failure - 1KA10 DI02 //260619 35CDF IO Module Array Change 3->2
	abAcmModuleFailure[5] := gstrAcmIo.astrAcm_Di[3].bModuleFail;	// ACP module failure - 1KA11 DI03 //260619 35CDF IO Module Array Change 4->3
	abAcmModuleFailure[6] := gstrAcmIo.astrAcm_Di[4].bModuleFail;	// ACP module failure - 1KA12 DI04 //260619 35CDF IO Module Array Change 5->4
	abAcmModuleFailure[7] := gstrAcmIo.astrAcm_Di[5].bModuleFail;	// ACP module failure - 1KA13 DI05 //260619 35CDF IO Module Array Change 6->5
	abAcmModuleFailure[8] := gstrAcmIo.astrAcm_Do[1].bModuleFail;	// ACP module failure - 1KA14 DO01
	abAcmModuleFailure[9] := bAcmPs3300ModFail;						// ACP module failure - 1KA15 PS01
	abAcmModuleFailure[10] := gstrAcmIo.astrAcm_Do[2].bModuleFail;	// ACP module failure - 1KA16 DO02
	abAcmModuleFailure[11] := gstrAcmIo.astrAcm_Do[3].bModuleFail;	// ACP module failure - 1KA17 DO03
	abAcmModuleFailure[12] := gstrAcmIo.astrAcm_Ai[1].bModuleFail;	// ACP module failure - 1KA18 AI01
	abAcmModuleFailure[13] := gstrAcmIo.astrAcm_Ai[2].bModuleFail;	// ACP module failure - 1KA19 AI02
	abAcmModuleFailure[14] := gstrAcmIo.astrAcm_Ao[0].bModuleFail;	// ACP module failure - 1KA20 AO01
	abAcmModuleFailure[15] := gstrAcmIo.astrAcm_Ao[1].bModuleFail;	// ACP module failure - 1KA21 AO02
	abAcmModuleFailure[16] := gstrAcmIo.astrAcm_Ao[2].bModuleFail;	// ACP module failure - 1KA22 AO03
	abAcmModuleFailure[17] := gstrAcmIo.astrAcm_Ao[3].bModuleFail;	// ACP module failure - 1KA23 AO04
	abAcmModuleFailure[18] := gstrAcmIo.astrAcm_Ao[4].bModuleFail;	// ACP module failure - 1KA24 AO05
	abAcmModuleFailure[19] := gstrAcmIo.astrAcm_Rtd[0].bModuleFail;	// ACP module failure - 1KA25 RTD01
	
	//added. 22.02.11 for OTS
	IF Active_OTS THEN
		abAcmModuleFailure[0] := 1;					// ACP module failure -1KA06 CS01
		abAcmModuleFailure[1] := 1;					// ACP module failure -1KA07 CS02
		
	ELSE
		abAcmModuleFailure[0] := bAcmCs1030St1ModFail;					// ACP module failure -1KA06 CS01
		abAcmModuleFailure[1] := bAcmCs1030St2ModFail;					// ACP module failure -1KA07 CS02
		
	END_IF;
	// ESM
	abEsmModuleFailure[0] := gstrEsmIo.astrEsm_DiWb[0].bModuleFail;	// Safety unit module failure - 5KA06 DIS01
	abEsmModuleFailure[1] := gstrEsmIo.astrEsm_Rtd[0].bModuleFail;	// Safety unit module failure - 5KA07 RTD01
	
END_ACTION

ACTION atCheckPwrLinkStatus:

	// 2: ACM_X1, 3: ACM_X2
	IF Active_OTS THEN
		// 0: MCM_X1, 1: MCM_X2
		abPowerLinkSt[0] := 1;
		abPowerLinkSt[1] := 1;
		abPowerLinkSt[2] := 1;
		abPowerLinkSt[3] := 1;
		// 4: MCM_RM_MCP_IF1, 5: MCM_RM_MCP_IF2 (bus coupler in the MCP)
		abPowerLinkSt[4] := 1;
		abPowerLinkSt[5] := 1;
		// 6: MCM_RM_IOP_IF1, 7: MCM_RM_IOP_IF2
		abPowerLinkSt[6] := 1;
		abPowerLinkSt[7] := 1;
		// 8: MCM_RM_LOP_IF1, 9: MCM_RM_LOP_IF2
		abPowerLinkSt[8] := 1;
		abPowerLinkSt[9] := 1;
		// 10: ESM_X1, 11: ESM_X2
		abPowerLinkSt[10] := 1;
		abPowerLinkSt[11] := 1;
		
		//12 MCP Rotary switc
	//	abPowerLinkSt[12] := 1;
	ELSE	
		// 0: MCM_X1, 1: MCM_X2
		abPowerLinkSt[0] := bMcmPwrLink1;
		abPowerLinkSt[1] := bMcmPwrLink2;
		abPowerLinkSt[2] := bAcmPwrLink1;
		abPowerLinkSt[3] := bAcmPwrLink2;
		// 4: MCM_RM_MCP_IF1, 5: MCM_RM_MCP_IF2 (bus coupler in the MCP)
		abPowerLinkSt[4] := bMcmRm1PwrLink1;
		abPowerLinkSt[5] := bMcmRm1PwrLink2;
		// 6: MCM_RM_IOP_IF1, 7: MCM_RM_IOP_IF2
		abPowerLinkSt[6] := bMcmRm2PwrLink1;
		abPowerLinkSt[7] := bMcmRm2PwrLink2;
		// 8: MCM_RM_LOP_IF1, 9: MCM_RM_LOP_IF2
		abPowerLinkSt[8] := bMcmRm3PwrLink1;
		abPowerLinkSt[9] := bMcmRm3PwrLink2;
		// 10: ESM_X1, 11: ESM_X2
		abPowerLinkSt[10] := bEsmPwrLink1;
		abPowerLinkSt[11] := bEsmPwrLink2;
		
//		IF usiMcmNode = 240 THEN
//			abPowerLinkSt[12] := 1;
//		ELSE
//			abPowerLinkSt[12] := 0;
//		END_IF223
			
	END_IF
    ////////////////Configuarion /////////////////
	(*  0: MCM_X1, 1: MCM_X2
	abPowerLinkSt[0] := bMcmPwrLink1;
	abPowerLinkSt[1] := bMcmPwrLink2;
	// 2: ACM_X1, 3: ACM_X2
	abPowerLinkSt[2] := bAcmPwrLink1;
	abPowerLinkSt[3] := bAcmPwrLink2;
	// 4: MCM_RM_MCP_IF1, 5: MCM_RM_MCP_IF2 (bus coupler in the MCP)
	abPowerLinkSt[4] := bMcmRm1PwrLink1;
	abPowerLinkSt[5] := bMcmRm1PwrLink2;
	// 6: MCM_RM_IOP_IF1, 7: MCM_RM_IOP_IF2
	abPowerLinkSt[6] := bMcmRm2PwrLink1;
	abPowerLinkSt[7] := bMcmRm2PwrLink2;
	// 8: MCM_RM_LOP_IF1, 9: MCM_RM_LOP_IF2
	abPowerLinkSt[8] := bMcmRm3PwrLink1;
	abPowerLinkSt[9] := bMcmRm3PwrLink2;
	// 10: ESM_X1, 11: ESM_X2
	abPowerLinkSt[10] := bEsmPwrLink1;
	abPowerLinkSt[11] := bEsmPwrLink2;
	*)
	////////////////Configuarion /////////////////
	
END_ACTION

ACTION atCheckMsg:
	abMemMsgCode[1] := strLecmA_Rx.strEidStatus1_5.bGasOpenErrCyl1;
	abMemMsgCode[2] := strLecmA_Rx.strEidStatus1_5.bGasOpenErrCyl2;
	abMemMsgCode[3] := strLecmA_Rx.strEidStatus1_5.bGasOpenErrCyl3;
	abMemMsgCode[4] := strLecmA_Rx.strEidStatus1_5.bGasOpenErrCyl4;
	abMemMsgCode[5] := strLecmA_Rx.strEidStatus1_5.bGasOpenErrCyl5;
	abMemMsgCode[6] := strLecmA_Rx.strEidStatus6_10.bGasOpenErrCyl6;
	abMemMsgCode[7] := strLecmA_Rx.strEidStatus6_10.bGasOpenErrCyl7;
	abMemMsgCode[8] := strLecmA_Rx.strEidStatus6_10.bGasOpenErrCyl8;
	abMemMsgCode[9] := strLecmA_Rx.strEidStatus6_10.bGasOpenErrCyl9;
	abMemMsgCode[10] := strLecmA_Rx.strEidStatus6_10.bGasOpenErrCyl10;
	
	abMemMsgCode[20] := strLecmA_Rx.strEidStatus1_5.bGasShrtErrCyl1;
	abMemMsgCode[21] := strLecmA_Rx.strEidStatus1_5.bGasShrtErrCyl2;
	abMemMsgCode[22] := strLecmA_Rx.strEidStatus1_5.bGasShrtErrCyl3;
	abMemMsgCode[23] := strLecmA_Rx.strEidStatus1_5.bGasShrtErrCyl4;
	abMemMsgCode[24] := strLecmA_Rx.strEidStatus1_5.bGasShrtErrCyl5;
	abMemMsgCode[25] := strLecmA_Rx.strEidStatus6_10.bGasShrtErrCyl6;
	abMemMsgCode[26] := strLecmA_Rx.strEidStatus6_10.bGasShrtErrCyl7;
	abMemMsgCode[27] := strLecmA_Rx.strEidStatus6_10.bGasShrtErrCyl8;
	abMemMsgCode[28] := strLecmA_Rx.strEidStatus6_10.bGasShrtErrCyl9;
	abMemMsgCode[39] := strLecmA_Rx.strEidStatus6_10.bGasShrtErrCyl10;
	
	abMemMsgCode[40] := strLecmA_Rx.strEidStatus1_5.bPilotOpenErrCyl1;
	abMemMsgCode[41] := strLecmA_Rx.strEidStatus1_5.bPilotOpenErrCyl2;
	abMemMsgCode[42] := strLecmA_Rx.strEidStatus1_5.bPilotOpenErrCyl3;
	abMemMsgCode[43] := strLecmA_Rx.strEidStatus1_5.bPilotOpenErrCyl4;
	abMemMsgCode[44] := strLecmA_Rx.strEidStatus1_5.bPilotOpenErrCyl5;
	abMemMsgCode[45] := strLecmA_Rx.strEidStatus6_10.bPilotOpenErrCyl6;
	abMemMsgCode[46] := strLecmA_Rx.strEidStatus6_10.bPilotOpenErrCyl7;
	abMemMsgCode[47] := strLecmA_Rx.strEidStatus6_10.bPilotOpenErrCyl8;
	abMemMsgCode[48] := strLecmA_Rx.strEidStatus6_10.bPilotOpenErrCyl9;
	abMemMsgCode[49] := strLecmA_Rx.strEidStatus6_10.bPilotOpenErrCyl10;
	
	abMemMsgCode[60] := strLecmA_Rx.strEidStatus1_5.bPilotShrtErrCyl1;
	abMemMsgCode[61] := strLecmA_Rx.strEidStatus1_5.bPilotShrtErrCyl2;
	abMemMsgCode[62] := strLecmA_Rx.strEidStatus1_5.bPilotShrtErrCyl3;
	abMemMsgCode[63] := strLecmA_Rx.strEidStatus1_5.bPilotShrtErrCyl4;
	abMemMsgCode[64] := strLecmA_Rx.strEidStatus1_5.bPilotShrtErrCyl5;
	abMemMsgCode[65] := strLecmA_Rx.strEidStatus6_10.bPilotShrtErrCyl6;
	abMemMsgCode[66] := strLecmA_Rx.strEidStatus6_10.bPilotShrtErrCyl7;
	abMemMsgCode[67] := strLecmA_Rx.strEidStatus6_10.bPilotShrtErrCyl8;
	abMemMsgCode[68] := strLecmA_Rx.strEidStatus6_10.bPilotShrtErrCyl9;
	abMemMsgCode[69] := strLecmA_Rx.strEidStatus6_10.bPilotShrtErrCyl10;
	
	// Feb. 1, 2021. J.H. Kim. (Added)
	abMemMsgCode1[80] := abMemSbCode[11];	// SB_SPEED_HIGH_BEFORE_START
	
	abMemMsgCode[81] := strLecmA_Rx.strEidStatus1_5.bGasBstErrCyl1 OR strLecmA_Rx.strEidStatus1_5.bGasConfErrCyl1;
	abMemMsgCode[82] := strLecmA_Rx.strEidStatus1_5.bGasBstErrCyl2 OR strLecmA_Rx.strEidStatus1_5.bGasConfErrCyl2;
	abMemMsgCode[83] := strLecmA_Rx.strEidStatus1_5.bGasBstErrCyl3 OR strLecmA_Rx.strEidStatus1_5.bGasConfErrCyl3;
	abMemMsgCode[84] := strLecmA_Rx.strEidStatus1_5.bGasBstErrCyl4 OR strLecmA_Rx.strEidStatus1_5.bGasConfErrCyl4;
	abMemMsgCode[85] := strLecmA_Rx.strEidStatus1_5.bGasBstErrCyl5 OR strLecmA_Rx.strEidStatus1_5.bGasConfErrCyl5;
	abMemMsgCode[86] := strLecmA_Rx.strEidStatus6_10.bGasBstErrCyl6 OR strLecmA_Rx.strEidStatus6_10.bGasConfErrCyl6;
	abMemMsgCode[87] := strLecmA_Rx.strEidStatus6_10.bGasBstErrCyl7 OR strLecmA_Rx.strEidStatus6_10.bGasConfErrCyl7;
	abMemMsgCode[88] := strLecmA_Rx.strEidStatus6_10.bGasBstErrCyl8 OR strLecmA_Rx.strEidStatus6_10.bGasConfErrCyl8;
	abMemMsgCode[89] := strLecmA_Rx.strEidStatus6_10.bGasBstErrCyl9 OR strLecmA_Rx.strEidStatus6_10.bGasConfErrCyl9;
	abMemMsgCode[90] := strLecmA_Rx.strEidStatus6_10.bGasBstErrCyl10 OR strLecmA_Rx.strEidStatus6_10.bGasConfErrCyl10;
	
	abMemMsgCode[101] := strLecmA_Rx.strEidStatus1_5.bPilotBstErrCyl1 OR strLecmA_Rx.strEidStatus1_5.bPilotConfErrCyl1;
	abMemMsgCode[102] := strLecmA_Rx.strEidStatus1_5.bPilotBstErrCyl2 OR strLecmA_Rx.strEidStatus1_5.bPilotConfErrCyl2;
	abMemMsgCode[103] := strLecmA_Rx.strEidStatus1_5.bPilotBstErrCyl3 OR strLecmA_Rx.strEidStatus1_5.bPilotConfErrCyl3;
	abMemMsgCode[104] := strLecmA_Rx.strEidStatus1_5.bPilotBstErrCyl4 OR strLecmA_Rx.strEidStatus1_5.bPilotConfErrCyl4;
	abMemMsgCode[105] := strLecmA_Rx.strEidStatus1_5.bPilotBstErrCyl5 OR strLecmA_Rx.strEidStatus1_5.bPilotConfErrCyl5;
	abMemMsgCode[106] := strLecmA_Rx.strEidStatus6_10.bPilotBstErrCyl6 OR strLecmA_Rx.strEidStatus6_10.bPilotConfErrCyl6;
	abMemMsgCode[107] := strLecmA_Rx.strEidStatus6_10.bPilotBstErrCyl7 OR strLecmA_Rx.strEidStatus6_10.bPilotConfErrCyl7;
	abMemMsgCode[108] := strLecmA_Rx.strEidStatus6_10.bPilotBstErrCyl8 OR strLecmA_Rx.strEidStatus6_10.bPilotConfErrCyl8;
	abMemMsgCode[109] := strLecmA_Rx.strEidStatus6_10.bPilotBstErrCyl9 OR strLecmA_Rx.strEidStatus6_10.bPilotConfErrCyl9;
	abMemMsgCode[110] := strLecmA_Rx.strEidStatus6_10.bPilotBstErrCyl10 OR strLecmA_Rx.strEidStatus6_10.bPilotConfErrCyl10;
	
	// Added / 20.09.14. / J.H. Kim / Pilot injection test failed(MSG)
	bMsgMpCheckFailed := abMemGtCode[101] OR abMemGtCode[103] OR abMemGtCode[105] OR abMemGtCode[107] OR abMemGtCode[109]
	OR abMemGtCode[111] OR abMemGtCode[113] OR abMemGtCode[115] OR abMemGtCode[117] OR abMemGtCode[119]
	OR abMemGtCode[121] OR abMemGtCode[123] OR abMemGtCode[125] OR abMemGtCode[127] OR abMemGtCode[129]
	OR abMemGtCode[131] OR abMemGtCode[133] OR abMemGtCode[135] OR abMemGtCode[137] OR abMemGtCode[139];
	
	
	//khs / e-fip, iVVT, eVVT
	//hs start
    
	// intake VVT cable breakage
	abMemMsgCode[183] := strLecmB_Rx.strEidStatus1_5.bGasOpenErrCyl1;	
	abMemMsgCode[184] := strLecmB_Rx.strEidStatus1_5.bGasOpenErrCyl2;
	abMemMsgCode[185] := strLecmB_Rx.strEidStatus1_5.bGasOpenErrCyl3;
	abMemMsgCode[186] := strLecmB_Rx.strEidStatus1_5.bGasOpenErrCyl4;
	abMemMsgCode[187] := strLecmB_Rx.strEidStatus1_5.bGasOpenErrCyl5;
	abMemMsgCode[188] := strLecmB_Rx.strEidStatus6_10.bGasOpenErrCyl6;
	abMemMsgCode[189] := strLecmB_Rx.strEidStatus6_10.bGasOpenErrCyl7;
	abMemMsgCode[190] := strLecmB_Rx.strEidStatus6_10.bGasOpenErrCyl8;
	abMemMsgCode[191] := strLecmB_Rx.strEidStatus6_10.bGasOpenErrCyl9;
	abMemMsgCode[192] := strLecmB_Rx.strEidStatus6_10.bGasOpenErrCyl10;
	
	// intake VVT overcurrent
	abMemMsgCode[203] := strLecmB_Rx.strEidStatus1_5.bGasShrtErrCyl1;
	abMemMsgCode[204] := strLecmB_Rx.strEidStatus1_5.bGasShrtErrCyl2;
	abMemMsgCode[205] := strLecmB_Rx.strEidStatus1_5.bGasShrtErrCyl3;
	abMemMsgCode[206] := strLecmB_Rx.strEidStatus1_5.bGasShrtErrCyl4;
	abMemMsgCode[207] := strLecmB_Rx.strEidStatus1_5.bGasShrtErrCyl5;
	abMemMsgCode[208] := strLecmB_Rx.strEidStatus6_10.bGasShrtErrCyl6;
	abMemMsgCode[209] := strLecmB_Rx.strEidStatus6_10.bGasShrtErrCyl7;
	abMemMsgCode[210] := strLecmB_Rx.strEidStatus6_10.bGasShrtErrCyl8;
	abMemMsgCode[211] := strLecmB_Rx.strEidStatus6_10.bGasShrtErrCyl9;
	abMemMsgCode[212] := strLecmB_Rx.strEidStatus6_10.bGasShrtErrCyl10;
    
	// intake VVT boost, config err
	abMemMsgCode[223] := strLecmB_Rx.strEidStatus1_5.bGasBstErrCyl1 OR strLecmB_Rx.strEidStatus1_5.bGasConfErrCyl1;
	abMemMsgCode[224] := strLecmB_Rx.strEidStatus1_5.bGasBstErrCyl2 OR strLecmB_Rx.strEidStatus1_5.bGasConfErrCyl2;
	abMemMsgCode[225] := strLecmB_Rx.strEidStatus1_5.bGasBstErrCyl3 OR strLecmB_Rx.strEidStatus1_5.bGasConfErrCyl3;
	abMemMsgCode[226] := strLecmB_Rx.strEidStatus1_5.bGasBstErrCyl4 OR strLecmB_Rx.strEidStatus1_5.bGasConfErrCyl4;
	abMemMsgCode[227] := strLecmB_Rx.strEidStatus1_5.bGasBstErrCyl5 OR strLecmB_Rx.strEidStatus1_5.bGasConfErrCyl5;
	abMemMsgCode[228] := strLecmB_Rx.strEidStatus6_10.bGasBstErrCyl6 OR strLecmB_Rx.strEidStatus6_10.bGasConfErrCyl6;
	abMemMsgCode[229] := strLecmB_Rx.strEidStatus6_10.bGasBstErrCyl7 OR strLecmB_Rx.strEidStatus6_10.bGasConfErrCyl7;
	abMemMsgCode[230] := strLecmB_Rx.strEidStatus6_10.bGasBstErrCyl8 OR strLecmB_Rx.strEidStatus6_10.bGasConfErrCyl8;
	abMemMsgCode[231] := strLecmB_Rx.strEidStatus6_10.bGasBstErrCyl9 OR strLecmB_Rx.strEidStatus6_10.bGasConfErrCyl9;
	abMemMsgCode[232] := strLecmB_Rx.strEidStatus6_10.bGasBstErrCyl10 OR strLecmB_Rx.strEidStatus6_10.bGasConfErrCyl10;
    
    
    
	// e-FIP cable breakage
	abMemMsgCode[123] := strLecmB_Rx.strEidStatus1_5.bPilotOpenErrCyl1;
	abMemMsgCode[124] := strLecmB_Rx.strEidStatus1_5.bPilotOpenErrCyl2;
	abMemMsgCode[125] := strLecmB_Rx.strEidStatus1_5.bPilotOpenErrCyl3;
	abMemMsgCode[126] := strLecmB_Rx.strEidStatus1_5.bPilotOpenErrCyl4;
	abMemMsgCode[127] := strLecmB_Rx.strEidStatus1_5.bPilotOpenErrCyl5;
	abMemMsgCode[128] := strLecmB_Rx.strEidStatus6_10.bPilotOpenErrCyl6;
	abMemMsgCode[129] := strLecmB_Rx.strEidStatus6_10.bPilotOpenErrCyl7;
	abMemMsgCode[130] := strLecmB_Rx.strEidStatus6_10.bPilotOpenErrCyl8;
	abMemMsgCode[131] := strLecmB_Rx.strEidStatus6_10.bPilotOpenErrCyl9;
	abMemMsgCode[132] := strLecmB_Rx.strEidStatus6_10.bPilotOpenErrCyl10;
    
	// e-FIP overcurrent
	abMemMsgCode[143] := strLecmB_Rx.strEidStatus1_5.bPilotShrtErrCyl1;
	abMemMsgCode[144] := strLecmB_Rx.strEidStatus1_5.bPilotShrtErrCyl2;
	abMemMsgCode[145] := strLecmB_Rx.strEidStatus1_5.bPilotShrtErrCyl3;
	abMemMsgCode[146] := strLecmB_Rx.strEidStatus1_5.bPilotShrtErrCyl4;
	abMemMsgCode[147] := strLecmB_Rx.strEidStatus1_5.bPilotShrtErrCyl5;
	abMemMsgCode[148] := strLecmB_Rx.strEidStatus6_10.bPilotShrtErrCyl6;
	abMemMsgCode[149] := strLecmB_Rx.strEidStatus6_10.bPilotShrtErrCyl7;
	abMemMsgCode[150] := strLecmB_Rx.strEidStatus6_10.bPilotShrtErrCyl8;
	abMemMsgCode[151] := strLecmB_Rx.strEidStatus6_10.bPilotShrtErrCyl9;
	abMemMsgCode[152] := strLecmB_Rx.strEidStatus6_10.bPilotShrtErrCyl10;
    
	// e-FIP boost, config err
	abMemMsgCode[163] := strLecmB_Rx.strEidStatus1_5.bPilotBstErrCyl1 OR strLecmB_Rx.strEidStatus1_5.bPilotConfErrCyl1;
	abMemMsgCode[164] := strLecmB_Rx.strEidStatus1_5.bPilotBstErrCyl2 OR strLecmB_Rx.strEidStatus1_5.bPilotConfErrCyl2;
	abMemMsgCode[165] := strLecmB_Rx.strEidStatus1_5.bPilotBstErrCyl3 OR strLecmB_Rx.strEidStatus1_5.bPilotConfErrCyl3;
	abMemMsgCode[166] := strLecmB_Rx.strEidStatus1_5.bPilotBstErrCyl4 OR strLecmB_Rx.strEidStatus1_5.bPilotConfErrCyl4;
	abMemMsgCode[167] := strLecmB_Rx.strEidStatus1_5.bPilotBstErrCyl5 OR strLecmB_Rx.strEidStatus1_5.bPilotConfErrCyl5;
	abMemMsgCode[168] := strLecmB_Rx.strEidStatus6_10.bPilotBstErrCyl6 OR strLecmB_Rx.strEidStatus6_10.bPilotConfErrCyl6;
	abMemMsgCode[169] := strLecmB_Rx.strEidStatus6_10.bPilotBstErrCyl7 OR strLecmB_Rx.strEidStatus6_10.bPilotConfErrCyl7;
	abMemMsgCode[170] := strLecmB_Rx.strEidStatus6_10.bPilotBstErrCyl8 OR strLecmB_Rx.strEidStatus6_10.bPilotConfErrCyl8;
	abMemMsgCode[171] := strLecmB_Rx.strEidStatus6_10.bPilotBstErrCyl9 OR strLecmB_Rx.strEidStatus6_10.bPilotConfErrCyl9;
	abMemMsgCode[172] := strLecmB_Rx.strEidStatus6_10.bPilotBstErrCyl10 OR strLecmB_Rx.strEidStatus6_10.bPilotConfErrCyl10;
	
	
	
	// exhaust VVT cable breakage
	abMemMsgCode[243] := strLecmC_Rx.strEidStatus1_5.bGasOpenErrCyl1;
	abMemMsgCode[244] := strLecmC_Rx.strEidStatus1_5.bGasOpenErrCyl2;
	abMemMsgCode[245] := strLecmC_Rx.strEidStatus1_5.bGasOpenErrCyl3;
	abMemMsgCode[246] := strLecmC_Rx.strEidStatus1_5.bGasOpenErrCyl4;
	abMemMsgCode[247] := strLecmC_Rx.strEidStatus1_5.bGasOpenErrCyl5;
	abMemMsgCode[248] := strLecmC_Rx.strEidStatus6_10.bGasOpenErrCyl6;
	abMemMsgCode[249] := strLecmC_Rx.strEidStatus6_10.bGasOpenErrCyl7;
	abMemMsgCode[250] := strLecmC_Rx.strEidStatus6_10.bGasOpenErrCyl8;
	abMemMsgCode[251] := strLecmC_Rx.strEidStatus6_10.bGasOpenErrCyl9;
	abMemMsgCode[252] := strLecmC_Rx.strEidStatus6_10.bGasOpenErrCyl10;
	
	// exhaust VVT overcurrent
	abMemMsgCode[263] := strLecmC_Rx.strEidStatus1_5.bGasShrtErrCyl1;
	abMemMsgCode[264] := strLecmC_Rx.strEidStatus1_5.bGasShrtErrCyl2;
	abMemMsgCode[265] := strLecmC_Rx.strEidStatus1_5.bGasShrtErrCyl3;
	abMemMsgCode[266] := strLecmC_Rx.strEidStatus1_5.bGasShrtErrCyl4;
	abMemMsgCode[267] := strLecmC_Rx.strEidStatus1_5.bGasShrtErrCyl5;
	abMemMsgCode[268] := strLecmC_Rx.strEidStatus6_10.bGasShrtErrCyl6;
	abMemMsgCode[269] := strLecmC_Rx.strEidStatus6_10.bGasShrtErrCyl7;
	abMemMsgCode[270] := strLecmC_Rx.strEidStatus6_10.bGasShrtErrCyl8;
	abMemMsgCode[271] := strLecmC_Rx.strEidStatus6_10.bGasShrtErrCyl9;
	abMemMsgCode[272] := strLecmC_Rx.strEidStatus6_10.bGasShrtErrCyl10;
	
	// exhaust VVT boost, config err
	abMemMsgCode[283] := strLecmC_Rx.strEidStatus1_5.bGasBstErrCyl1 OR strLecmC_Rx.strEidStatus1_5.bGasConfErrCyl1;
	abMemMsgCode[284] := strLecmC_Rx.strEidStatus1_5.bGasBstErrCyl2 OR strLecmC_Rx.strEidStatus1_5.bGasConfErrCyl2;
	abMemMsgCode[285] := strLecmC_Rx.strEidStatus1_5.bGasBstErrCyl3 OR strLecmC_Rx.strEidStatus1_5.bGasConfErrCyl3;
	abMemMsgCode[286] := strLecmC_Rx.strEidStatus1_5.bGasBstErrCyl4 OR strLecmC_Rx.strEidStatus1_5.bGasConfErrCyl4;
	abMemMsgCode[287] := strLecmC_Rx.strEidStatus1_5.bGasBstErrCyl5 OR strLecmC_Rx.strEidStatus1_5.bGasConfErrCyl5;
	abMemMsgCode[288] := strLecmC_Rx.strEidStatus6_10.bGasBstErrCyl6 OR strLecmC_Rx.strEidStatus6_10.bGasConfErrCyl6;
	abMemMsgCode[289] := strLecmC_Rx.strEidStatus6_10.bGasBstErrCyl7 OR strLecmC_Rx.strEidStatus6_10.bGasConfErrCyl7;
	abMemMsgCode[290] := strLecmC_Rx.strEidStatus6_10.bGasBstErrCyl8 OR strLecmC_Rx.strEidStatus6_10.bGasConfErrCyl8;
	abMemMsgCode[291] := strLecmC_Rx.strEidStatus6_10.bGasBstErrCyl9 OR strLecmC_Rx.strEidStatus6_10.bGasConfErrCyl9;
	abMemMsgCode[292] := strLecmC_Rx.strEidStatus6_10.bGasBstErrCyl10 OR strLecmC_Rx.strEidStatus6_10.bGasConfErrCyl10;
	
	//hs end

	
END_ACTION

ACTION atCheckMainBearingIntf:
	// check number of cylinder of the engine
	
	// Modified 9.27,2001 added "Enable bearing temperature number +2 option" 
	//	usiNoOfMainBearing := REAL_TO_USINT(strEngineSpec.usiNoOfCyl) + 1;    //Before modification
	IF bThrustBearingTempEnable = FALSE THEN
		usiNoOfMainBearing := REAL_TO_USINT(strEngineSpec.usiNoOfCyl) + 1;
	ELSE
		usiNoOfMainBearing := REAL_TO_USINT(strEngineSpec.usiNoOfCyl) + 2;
	END_IF
	
	// set the bit of the array to enable associated safety function
	FOR usiCntBearing := 0 TO (NO_OF_BEARING_MAX - 1) DO
		IF usiCntBearing < usiNoOfMainBearing THEN
			abMainBearingEnable[usiCntBearing] := TRUE;
		ELSE
			abMainBearingEnable[usiCntBearing] := FALSE;
		END_IF;
	END_FOR;
END_ACTION