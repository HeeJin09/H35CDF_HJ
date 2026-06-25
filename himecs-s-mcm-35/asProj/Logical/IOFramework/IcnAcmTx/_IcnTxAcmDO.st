(********************************************************************
 * Package : IOFramework
 * Task    : IcnAcmTx
 * File    : _IcnTxAcmDO.st
 * Purpose : Transmit ACM DO command after AdapterPost.
 *
 * Command source:
 * - gstrAcmIoMapping.astrAcm_Do[].abValue is written by AdapterPost
 *   when physical output is allowed.
 * - If physical output is inhibited, a safe zero command is sent.
 ********************************************************************)
ACTION _IcnTxAcmDO:

    FOR ModuleIndex := 0 TO MAX_ACM_DO_MODULE_MINUS1 DO

        IF IcnAcmTxPhysicalEnabled THEN

            AcmDoValuePacker[ModuleIndex](
                uiData       := ADR(gstrAcmIoMapping.astrAcm_Do[ModuleIndex].abValue),
                usiArraySize := SIZEOF(gstrAcmIoMapping.astrAcm_Do[ModuleIndex].abValue)
            );

            gstrAcmIoIcn.astrAcm_Do[ModuleIndex].abValue :=
                AcmDoValuePacker[ModuleIndex].uiPackedData;

        ELSE

            (* Do not keep the last physical command in simulation modes. *)
            gstrAcmIoIcn.astrAcm_Do[ModuleIndex].abValue := 0;
            TxInhibitCount := TxInhibitCount + 1;

        END_IF;

    END_FOR;

END_ACTION
