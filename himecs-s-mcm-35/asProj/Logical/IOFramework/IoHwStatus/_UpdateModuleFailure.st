(********************************************************************
 * Task   : IoHwStatus
 * Action : _UpdateModuleFailure
 * Purpose: Update legacy module failure summary arrays from the
 *          module-level gstr IO structures.
 *
 * Note:
 * - _PublishModuleFailure must run before this action.
 * - H35CDF ACM AO[4] is the 5th ACM AO module, 1KA24 AO05,
 *   and is included even when all channels are reserved.
 * - abAcmModuleFailure keeps the existing [0..19] range.
 ********************************************************************)
ACTION _UpdateModuleFailure:

    (****************************************************************
     * MCM module failure summary
     ****************************************************************)
    abMcmModuleFailure[0]  := bCanModule1Fail;                       // MCP module failure - 2KA04 CS01
    abMcmModuleFailure[1]  := bCanModule2Fail;                       // MCP module failure - 2KA05 CS02
    abMcmModuleFailure[2]  := bPickupModule1Fail;                    // MCP module failure - 2KA06 SI01
    abMcmModuleFailure[3]  := bPickupModule2Fail;                    // MCP module failure - 2KA07 SI02
    abMcmModuleFailure[4]  := gstrMcmIo.astrMcm_Di[0].bModuleFail;   // MCP module failure - 2KA08 DI01
    abMcmModuleFailure[5]  := gstrMcmIo.astrMcm_Do[0].bModuleFail;   // MCP module failure - 2KA09 DO01
    abMcmModuleFailure[6]  := gstrMcmIo.astrMcm_Ai[0].bModuleFail;   // MCP module failure - 2KA10 AI01
    abMcmModuleFailure[7]  := gstrMcmIo.astrMcm_Ai[1].bModuleFail;   // MCP module failure - 2KA11 AI02
    abMcmModuleFailure[8]  := gstrMcmIo.astrMcm_Ao[0].bModuleFail;   // MCP module failure - 2KA12 AO01
    abMcmModuleFailure[9]  := gstrMcmIo.astrMcm_Ao[1].bModuleFail;   // MCP module failure - 2KA13 AO02
    abMcmModuleFailure[10] := gstrMcmIo.astrMcm_Rtd[0].bModuleFail;  // MCP module failure - 2KA14 RTD01
    abMcmModuleFailure[11] := gstrMcmIo.astrMcm_Rtd[1].bModuleFail;  // MCP module failure - 2KA15 RTD02
    abMcmModuleFailure[12] := gstrMcmIo.astrMcm_Rtd[2].bModuleFail;  // MCP module failure - 2KA16 RTD03
    abMcmModuleFailure[13] := gstrMcmIo.astrMcm_Rtd[3].bModuleFail;  // MCP module failure - 2KA17 RTD04
    abMcmModuleFailure[14] := gstrMcmIo.astrMcm_Rtd[4].bModuleFail;  // MCP module failure - 2KA18 RTD05
    abMcmModuleFailure[15] := gstrMcmIo.astrMcm_Ai[2].bModuleFail;   // IOP module failure - 3KA03 AI01
    abMcmModuleFailure[16] := gstrMcmIo.astrMcm_Ai[3].bModuleFail;   // IOP module failure - 3KA04 AI02
    abMcmModuleFailure[17] := gstrMcmIo.astrMcm_Rtd[5].bModuleFail;  // IOP module failure - 3KA05 RTD01
    abMcmModuleFailure[18] := gstrMcmIo.astrMcm_Rtd[6].bModuleFail;  // IOP module failure - 3KA06 RTD02
    abMcmModuleFailure[19] := gstrMcmIo.astrMcm_Di[1].bModuleFail;   // LOP module failure - 4KA03 DI01

    IF Active_OTS THEN
        abMcmModuleFailure[0] := TRUE;
        abMcmModuleFailure[1] := TRUE;
        abMcmModuleFailure[2] := TRUE;
        abMcmModuleFailure[3] := TRUE;
    ELSE
        abMcmModuleFailure[0] := bCanModule1Fail;
        abMcmModuleFailure[1] := bCanModule2Fail;
        abMcmModuleFailure[2] := bPickupModule1Fail;
        abMcmModuleFailure[3] := bPickupModule2Fail;
    END_IF;

    (****************************************************************
     * ACM module failure summary
     * H35CDF note:
     * - ACM AO[4] is the 5th ACM AO module, 1KA24 AO05.
     * - This reserved-only module is still included through IoHwStatus.
     * - abAcmModuleFailure keeps the existing [0..21] range.
     ****************************************************************)
    abAcmModuleFailure[0]  := bAcmCs1030St1ModFail;                  // ACP module failure - 1KA06 CS01
    abAcmModuleFailure[1]  := bAcmCs1030St2ModFail;                  // ACP module failure - 1KA07 CS02
	abAcmModuleFailure[2]  := gstrAcmIo.astrAcm_DiWb[0].bModuleFail; // ACP module failure - 1KA08 DIS01
	abAcmModuleFailure[3] := gstrAcmIo.astrAcm_Di[1].bModuleFail;	 // ACP module failure - 1KA09 DI01 //260619 35CDF IO Module Array Change 2->1
	abAcmModuleFailure[4] := gstrAcmIo.astrAcm_Di[2].bModuleFail;	 // ACP module failure - 1KA10 DI02 //260619 35CDF IO Module Array Change 3->2
	abAcmModuleFailure[5] := gstrAcmIo.astrAcm_Di[3].bModuleFail;	 // ACP module failure - 1KA11 DI03 //260619 35CDF IO Module Array Change 4->3
	abAcmModuleFailure[6] := gstrAcmIo.astrAcm_Di[4].bModuleFail;	 // ACP module failure - 1KA12 DI04 //260619 35CDF IO Module Array Change 5->4
	abAcmModuleFailure[7] := gstrAcmIo.astrAcm_Di[5].bModuleFail;	 // ACP module failure - 1KA13 DI05 //260619 35CDF IO Module Array Change 6->5
	abAcmModuleFailure[8]  := gstrAcmIo.astrAcm_Do[1].bModuleFail;   // ACP module failure - 1KA14 DO01
    abAcmModuleFailure[9]  := bAcmPs3300ModFail;                     // ACP module failure - 1KA15 PS01
    abAcmModuleFailure[10] := gstrAcmIo.astrAcm_Do[2].bModuleFail;   // ACP module failure - 1KA16 DO02
    abAcmModuleFailure[11] := gstrAcmIo.astrAcm_Do[3].bModuleFail;   // ACP module failure - 1KA17 DO03
	abAcmModuleFailure[12] := gstrAcmIo.astrAcm_Ai[0].bModuleFail;   // ACP module failure - 1KA18 AI01 //260622 35CDF IO Module Array Change 1->0
	abAcmModuleFailure[13] := gstrAcmIo.astrAcm_Ai[1].bModuleFail;   // ACP module failure - 1KA19 AI02 //260622 35CDF IO Module Array Change 2->1
    abAcmModuleFailure[14] := gstrAcmIo.astrAcm_Ao[0].bModuleFail;   // ACP module failure - 1KA20 AO01
    abAcmModuleFailure[15] := gstrAcmIo.astrAcm_Ao[1].bModuleFail;   // ACP module failure - 1KA21 AO02
    abAcmModuleFailure[16] := gstrAcmIo.astrAcm_Ao[2].bModuleFail;   // ACP module failure - 1KA22 AO03
    abAcmModuleFailure[17] := gstrAcmIo.astrAcm_Ao[3].bModuleFail;   // ACP module failure - 1KA23 AO04
    abAcmModuleFailure[18] := gstrAcmIo.astrAcm_Ao[4].bModuleFail;   // ACP module failure - 1KA24 AO05 
    abAcmModuleFailure[19] := gstrAcmIo.astrAcm_Rtd[0].bModuleFail;  // ACP module failure - 1KA25 RTD01
	abAcmModuleFailure[20] := gstrAcmIo.astrAcm_Di[0].bModuleFail;   // ACP module failure - 1KA04 X2 (X20DIF371)
	abAcmModuleFailure[21] := gstrAcmIo.astrAcm_Do[0].bModuleFail;   // ACP module failure - 1KA05 X3 (X20DOF322)

    IF Active_OTS THEN
        abAcmModuleFailure[0] := TRUE;
        abAcmModuleFailure[1] := TRUE;
    ELSE
        abAcmModuleFailure[0] := bAcmCs1030St1ModFail;
        abAcmModuleFailure[1] := bAcmCs1030St2ModFail;
    END_IF;

    (****************************************************************
     * ESM module failure summary, H35CDF RS485 / Modbus configuration
     ****************************************************************)
    abEsmModuleFailure[0] := gstrEsmIo.astrEsm_Ai[0].bModuleFail;    // Safety unit module failure - 5KA03 AI01
    abEsmModuleFailure[1] := gstrEsmIo.astrEsm_Di[0].bModuleFail;    // Safety unit module failure - 5KA04 RT8001 Pickup / DI
    abEsmModuleFailure[2] := gstrEsmIo.astrEsm_Do[0].bModuleFail;    // Safety unit module failure - 5KA05 RT8001 DO
    abEsmModuleFailure[3] := gstrEsmIo.astrEsm_DiWb[0].bModuleFail;  // Safety unit module failure - 5KA06 DIWB01
    abEsmModuleFailure[4] := gstrEsmIo.astrEsm_DiWb[1].bModuleFail;  // Safety unit module failure - 5KA07 DIWB02
    abEsmModuleFailure[5] := gstrEsmIo.astrEsm_Rtd[0].bModuleFail;   // Safety unit module failure - 5KA08 RTD01

END_ACTION
