(********************************************************************
 * Package : IOFramework
 * Task    : IcnAcmTx
 * File    : _IcnTxAcmAO.st
 * Purpose : Transmit ACM AO command as engineering value after AdapterPost.
 *
 * Important change from legacy BaseFrame/IcnIntf:
 * - Legacy MCM IcnIntf clamped AO adValue by ausiVauleType.
 * - In the new IO Framework, AdapterPost already applies IDInfo-based
 *   engineering clamp and source switching.
 * - Therefore this action performs transport only and does not apply
 *   legacy AO scaling or legacy value type clamp.
 ********************************************************************)
ACTION _IcnTxAcmAO:

    FOR ModuleIndex := 0 TO MAX_ACM_AO_MODULE_MINUS1 DO
        FOR ChannelIndex := 0 TO MAX_ACM_AO_CHANNELS_MINUS1 DO

            IF IcnAcmTxPhysicalEnabled THEN

                (* Transmit final AdapterPost engineering command. *)
                gstrAcmIoIcn.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex] :=
                    gstrAcmIoMon.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex];

            ELSE

                (* Safe output command while physical output is inhibited. *)
                gstrAcmIoIcn.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex] := 0.0;
                TxInhibitCount := TxInhibitCount + 1;

            END_IF;

        END_FOR;
    END_FOR;

END_ACTION
