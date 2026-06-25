(********************************************************************
 * Package : IOFramework
 * Task    : IcnAcmRx
 * File    : _IcnRxAcmAI.st
 * Purpose : Receive ACM AI raw code, status and module-fail data.
 *
 * Data flow:
 *   ACM physical AI -> ACM gstrAcmIoMon -> gstrAcmIoIcn
 *   MCM IcnAcmRx    -> gstrAcmIoMapping
 *   AdapterPre      -> IDInfo scaling -> gstrAcmIo / gstrAcmIoMon
 ********************************************************************)
ACTION _IcnRxAcmAI:

    FOR ModuleIndex := 0 TO MAX_ACM_AI_MODULE_MINUS1 DO

        FOR ChannelIndex := 0 TO MAX_ACM_AI_CHANNELS_MINUS1 DO

            gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex] :=
                gstrAcmIoIcn.astrAcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex];

        END_FOR;

        gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].usiStatusInput01 :=
            UINT_TO_USINT(gstrAcmIoIcn.astrAcm_Ai[ModuleIndex].usiStatusInput01);

        gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].usiStatusInput02 :=
            UINT_TO_USINT(gstrAcmIoIcn.astrAcm_Ai[ModuleIndex].usiStatusInput02);

        gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].bModuleFail :=
            UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_Ai_ModuleFail, ModuleIndex) AND 16#01);

    END_FOR;

END_ACTION
