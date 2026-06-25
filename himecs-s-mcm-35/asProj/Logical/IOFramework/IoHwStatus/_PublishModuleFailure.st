(********************************************************************
 * Task   : IoHwStatus
 * Action : _PublishModuleFailure
 * Purpose: Publish module-level bModuleFail from physical/remote
 *          mapping structures to legacy monitor and Stateflow
 *          interface structures.
 *
 * Important:
 * - This action is module-based, not IDInfo valid-point based.
 * - Reserved-only modules are therefore still covered.
 * - Channel-level diagnostics remain in AdapterPre/Post actions.
 ********************************************************************)
ACTION _PublishModuleFailure:

    (****************************************************************
     * MCM local / remote IO modules in MCM domain
     ****************************************************************)
    FOR ModuleIndex := 0 TO MAX_MCM_DI_MODULE_MINUS1 DO
        ModuleFail := gstrMcmIoMapping.astrMcm_Di[ModuleIndex].bModuleFail;
        gstrMcmIoMon.astrMcm_Di[ModuleIndex].bModuleFail := ModuleFail;
        gstrMcmIo.astrMcm_Di[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_MCM_DO_MODULE_MINUS1 DO
        ModuleFail := gstrMcmIoMapping.astrMcm_Do[ModuleIndex].bModuleFail;
        gstrMcmIoMon.astrMcm_Do[ModuleIndex].bModuleFail := ModuleFail;
        gstrMcmIo.astrMcm_Do[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_MCM_AI_MODULE_MINUS1 DO
        ModuleFail := gstrMcmIoMapping.astrMcm_Ai[ModuleIndex].bModuleFail;
        gstrMcmIoMon.astrMcm_Ai[ModuleIndex].bModuleFail := ModuleFail;
        gstrMcmIo.astrMcm_Ai[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_MCM_AO_MODULE_MINUS1 DO
        ModuleFail := gstrMcmIoMapping.astrMcm_Ao[ModuleIndex].bModuleFail;
        gstrMcmIoMon.astrMcm_Ao[ModuleIndex].bModuleFail := ModuleFail;
        gstrMcmIo.astrMcm_Ao[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_MCM_RTD_MODULE_MINUS1 DO
        ModuleFail := gstrMcmIoMapping.astrMcm_Rtd[ModuleIndex].bModuleFail;
        gstrMcmIoMon.astrMcm_Rtd[ModuleIndex].bModuleFail := ModuleFail;
        gstrMcmIo.astrMcm_Rtd[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    (****************************************************************
     * ACM remote IO modules received via iCN
     ****************************************************************)
    FOR ModuleIndex := 0 TO MAX_ACM_DI_MODULE_MINUS1 DO
        ModuleFail := gstrAcmIoMapping.astrAcm_Di[ModuleIndex].bModuleFail;
        gstrAcmIoMon.astrAcm_Di[ModuleIndex].bModuleFail := ModuleFail;
        gstrAcmIo.astrAcm_Di[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_ACM_DIWB_MODULE_MINUS1 DO
        ModuleFail := gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].bModuleFail;
        gstrAcmIoMon.astrAcm_DiWb[ModuleIndex].bModuleFail := ModuleFail;
        gstrAcmIo.astrAcm_DiWb[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_ACM_DO_MODULE_MINUS1 DO
        ModuleFail := gstrAcmIoMapping.astrAcm_Do[ModuleIndex].bModuleFail;
        gstrAcmIoMon.astrAcm_Do[ModuleIndex].bModuleFail := ModuleFail;
        gstrAcmIo.astrAcm_Do[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_ACM_AI_MODULE_MINUS1 DO
        ModuleFail := gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].bModuleFail;
        gstrAcmIoMon.astrAcm_Ai[ModuleIndex].bModuleFail := ModuleFail;
        gstrAcmIo.astrAcm_Ai[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_ACM_AO_MODULE_MINUS1 DO
        ModuleFail := gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].bModuleFail;
        gstrAcmIoMon.astrAcm_Ao[ModuleIndex].bModuleFail := ModuleFail;
        gstrAcmIo.astrAcm_Ao[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_ACM_RTD_MODULE_MINUS1 DO
        ModuleFail := gstrAcmIoMapping.astrAcm_Rtd[ModuleIndex].bModuleFail;
        gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].bModuleFail := ModuleFail;
        gstrAcmIo.astrAcm_Rtd[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    (****************************************************************
     * ESM remote IO modules received via Modbus / RS485
     ****************************************************************)
    FOR ModuleIndex := 0 TO MAX_ESM_DI_MODULE_MINUS1 DO
        ModuleFail := gstrEsmIoMapping.astrEsm_Di[ModuleIndex].bModuleFail;
        gstrEsmIoMon.astrEsm_Di[ModuleIndex].bModuleFail := ModuleFail;
        gstrEsmIo.astrEsm_Di[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_ESM_DIWB_MODULE_MINUS1 DO
        ModuleFail := gstrEsmIoMapping.astrEsm_DiWb[ModuleIndex].bModuleFail;
        gstrEsmIoMon.astrEsm_DiWb[ModuleIndex].bModuleFail := ModuleFail;
        gstrEsmIo.astrEsm_DiWb[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_ESM_DO_MODULE_MINUS1 DO
        ModuleFail := gstrEsmIoMapping.astrEsm_Do[ModuleIndex].bModuleFail;
        gstrEsmIoMon.astrEsm_Do[ModuleIndex].bModuleFail := ModuleFail;
        gstrEsmIo.astrEsm_Do[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_ESM_AI_MODULE_MINUS1 DO
        ModuleFail := gstrEsmIoMapping.astrEsm_Ai[ModuleIndex].bModuleFail;
        gstrEsmIoMon.astrEsm_Ai[ModuleIndex].bModuleFail := ModuleFail;
        gstrEsmIo.astrEsm_Ai[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

    FOR ModuleIndex := 0 TO MAX_ESM_RTD_MODULE_MINUS1 DO
        ModuleFail := gstrEsmIoMapping.astrEsm_Rtd[ModuleIndex].bModuleFail;
        gstrEsmIoMon.astrEsm_Rtd[ModuleIndex].bModuleFail := ModuleFail;
        gstrEsmIo.astrEsm_Rtd[ModuleIndex].bModuleFail := ModuleFail;
        IF ModuleFail THEN
            HwStatusModuleFailCount := HwStatusModuleFailCount + 1;
        END_IF;
    END_FOR;

END_ACTION
