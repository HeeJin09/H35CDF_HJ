(********************************************************************
 * Package : IOFramework
 * Task    : IcnAcmRx
 * File    : _IcnRxAcmDOStatus.st
 * Purpose : Receive ACM DO diagnostic status and module-fail data.
 *
 * DO command itself is transmitted by IcnAcmTx after AdapterPost.
 ********************************************************************)
ACTION _IcnRxAcmDOStatus:

    FOR ModuleIndex := 0 TO MAX_ACM_DO_MODULE_MINUS1 DO

        AcmDoStatusUnpacker[ModuleIndex](
            uiData       := ADR(gstrAcmIoMapping.astrAcm_Do[ModuleIndex].abStatus),
            usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Do[ModuleIndex].abStatus),
            uiPackedData := gstrAcmIoIcn.astrAcm_Do[ModuleIndex].abStatus
        );

        gstrAcmIoMapping.astrAcm_Do[ModuleIndex].bModuleFail :=
            UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_Do_ModuleFail, ModuleIndex) AND 16#01);

    END_FOR;

END_ACTION
