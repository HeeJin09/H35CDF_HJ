(********************************************************************
 * Package : IOFramework
 * Task    : IcnAcmRx
 * File    : _IcnRxAcmAOStatus.st
 * Purpose : Receive ACM AO diagnostic status and module-fail data.
 *
 * AO command is transmitted as engineering value by IcnAcmTx.
 * This action only receives physical module diagnostics from ACM.
 ********************************************************************)
ACTION _IcnRxAcmAOStatus:

    FOR ModuleIndex := 0 TO MAX_ACM_AO_MODULE_MINUS1 DO

        AcmAoOpenLineUnpacker[ModuleIndex](
            uiData       := ADR(gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusOpenLine),
            usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusOpenLine),
            uiPackedData := gstrAcmIoIcn.astrAcm_Ao[ModuleIndex].abStatusOpenLine
        );

        AcmAoConvTempUnpacker[ModuleIndex](
            uiData       := ADR(gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusConvTempErr),
            usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusConvTempErr),
            uiPackedData := gstrAcmIoIcn.astrAcm_Ao[ModuleIndex].abStatusConvTempErr
        );

        AcmAoModPwrUnpacker[ModuleIndex](
            uiData       := ADR(gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusModPwrErr),
            usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusModPwrErr),
            uiPackedData := gstrAcmIoIcn.astrAcm_Ao[ModuleIndex].abStatusModPwrErr
        );

        gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].bModuleFail :=
            UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_Ao_ModuleFail, ModuleIndex) AND 16#01);

    END_FOR;

END_ACTION
