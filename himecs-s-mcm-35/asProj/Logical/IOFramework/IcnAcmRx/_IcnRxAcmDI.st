(********************************************************************
 * Package : IOFramework
 * Task    : IcnAcmRx
 * File    : _IcnRxAcmDI.st
 * Purpose : Receive ACM DI value and module-fail information.
 ********************************************************************)
ACTION _IcnRxAcmDI:

    FOR ModuleIndex := 0 TO MAX_ACM_DI_MODULE_MINUS1 DO

        (* Unpack ACM DI values received through Powerlink/iCN. *)
        AcmDiValueUnpacker[ModuleIndex](
            uiData       := ADR(gstrAcmIoMapping.astrAcm_Di[ModuleIndex].abValue),
            usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Di[ModuleIndex].abValue),
            uiPackedData := gstrAcmIoIcn.astrAcm_Di[ModuleIndex].abValue
        );

        (* Module fail bit is transferred as one packed UINT per family. *)
        gstrAcmIoMapping.astrAcm_Di[ModuleIndex].bModuleFail :=
            UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_Di_ModuleFail, ModuleIndex) AND 16#01);

    END_FOR;

END_ACTION
