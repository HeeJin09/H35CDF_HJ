(********************************************************************
 * Package : IOFramework
 * Task    : IcnAcmRx
 * File    : _IcnRxAcmDIWB.st
 * Purpose : Receive ACM DIWB value, wire-break and module-fail data.
 ********************************************************************)
ACTION _IcnRxAcmDIWB:

    FOR ModuleIndex := 0 TO MAX_ACM_DIWB_MODULE_MINUS1 DO

        (* Unpack DIWB input value. *)
        AcmDiWbValueUnpacker[ModuleIndex](
            uiData       := ADR(gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].abValue),
            usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].abValue),
            uiPackedData := gstrAcmIoIcn.astrAcm_DiWb[ModuleIndex].abValue
        );

        (* Unpack DIWB wire-break status. *)
        AcmDiWbWireBreakUnpacker[ModuleIndex](
            uiData       := ADR(gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].abWireBreak),
            usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].abWireBreak),
            uiPackedData := gstrAcmIoIcn.astrAcm_DiWb[ModuleIndex].abWireBreak
        );

        gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].bModuleFail :=
            UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_DiWb_ModuleFail, ModuleIndex) AND 16#01);

    END_FOR;

END_ACTION
