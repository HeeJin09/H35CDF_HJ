(********************************************************************
 * Package : IOFramework
 * Task    : IcnAcmRx
 * File    : _IcnRxAcmRTD.st
 * Purpose : Receive ACM RTD raw code, status and module-fail data.
 ********************************************************************)
ACTION _IcnRxAcmRTD:

    FOR ModuleIndex := 0 TO MAX_ACM_RTD_MODULE_MINUS1 DO

        FOR ChannelIndex := 0 TO MAX_ACM_RTD_CHANNELS_MINUS1 DO

            gstrAcmIoMapping.astrAcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex] :=
                gstrAcmIoIcn.astrAcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex];

        END_FOR;

        gstrAcmIoMapping.astrAcm_Rtd[ModuleIndex].usiStatusInput01 :=
            UINT_TO_USINT(gstrAcmIoIcn.astrAcm_Rtd[ModuleIndex].usiStatusInput01);

        gstrAcmIoMapping.astrAcm_Rtd[ModuleIndex].bModuleFail :=
            UINT_TO_BOOL(SHR(gstrAcmIoIcn.iAcm_Rtd_ModuleFail, ModuleIndex) AND 16#01);

    END_FOR;

END_ACTION
