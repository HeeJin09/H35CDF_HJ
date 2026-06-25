(********************************************************************
 * Task   : EsmMbusM
 * Action : _MbmPublishEsmMapping
 * Purpose: Publish validated ESM Modbus/iCN image to MCM IO mapping
 *          and monitoring interface.
 *
 * Direction:
 * - gstrEsmIoIcn      : legacy communication image updated from
 *                       Modbus input registers by _MbmUnpackInputRegisters
 * - gstrEsmIoMapping  : raw/physical IO mapping image consumed by
 *                       the MCM Adapter layer and IoHwStatus
 * - gstrEsmIoMon / gstrEsmIo:
 *                       monitoring interface used by MCM logic/HMI.
 *
 * Important:
 * - This action does not apply DI/DIWB NO/NC normalization.
 * - This action does not apply AI/RTD engineering scaling.
 * - ESM DO is treated as feedback/monitoring data on the MCM side.
 *   The MCM does not control ESM DO physical outputs.
 * - MCM AdapterPre remains the owner of DI/DIWB logical conversion
 *   and AI/RTD scaling.
 ********************************************************************)
ACTION _MbmPublishEsmMapping:

    (***************************************************************
     * ESM X20RT8001 DO feedback
     *
     * Concept:
     * - ESM owns the engine safety logic and the physical DO outputs.
     * - MCM only monitors the ESM DO feedback received over Modbus.
     * - Therefore DO feedback is published to both:
     *      1) gstrEsmIoMapping : raw monitoring image
     *      2) gstrEsmIoMon / gstrEsmIo : legacy monitoring interface
     *
     * No NO/NC conversion is applied here. The value from ESM is
     * treated as the already generated ESM DO feedback state.
     ***************************************************************)
    WorkWord := gstrEsmIoIcn.astrEsm_Do[0].abValue;
    BitMask := 1;
    FOR ChannelIndex := 0 TO MAX_ESM_DO_CHANNELS_MINUS1 DO
        gstrEsmIoMapping.astrEsm_Do[0].abValue[ChannelIndex] :=
            ((WorkWord / BitMask) MOD 2) <> 0;

        gstrEsmIoMon.astrEsm_Do[0].abValue[ChannelIndex] :=
            gstrEsmIoMapping.astrEsm_Do[0].abValue[ChannelIndex];

        gstrEsmIo.astrEsm_Do[0].abValue[ChannelIndex] :=
            gstrEsmIoMon.astrEsm_Do[0].abValue[ChannelIndex];

        BitMask := BitMask * 2;
    END_FOR;

    WorkWord := gstrEsmIoIcn.astrEsm_Do[0].abStatus;
    BitMask := 1;
    FOR ChannelIndex := 0 TO MAX_ESM_DO_CHANNELS_MINUS1 DO
        gstrEsmIoMapping.astrEsm_Do[0].abStatus[ChannelIndex] :=
            ((WorkWord / BitMask) MOD 2) <> 0;

        gstrEsmIoMon.astrEsm_Do[0].abStatus[ChannelIndex] :=
            gstrEsmIoMapping.astrEsm_Do[0].abStatus[ChannelIndex];

        gstrEsmIo.astrEsm_Do[0].abStatus[ChannelIndex] :=
            gstrEsmIoMon.astrEsm_Do[0].abStatus[ChannelIndex];

        BitMask := BitMask * 2;
    END_FOR;

    ModuleFail := (gstrEsmIoIcn.iEsm_Do_ModuleFail MOD 2) <> 0;

    gstrEsmIoMapping.astrEsm_Do[0].bModuleFail := ModuleFail;
    gstrEsmIoMon.astrEsm_Do[0].bModuleFail := ModuleFail;
    gstrEsmIo.astrEsm_Do[0].bModuleFail := gstrEsmIoMon.astrEsm_Do[0].bModuleFail;


    (***************************************************************
     * ESM X20RT8001 DI raw input
     * Raw physical bits only. MCM AdapterPre applies NO/NC.
     ***************************************************************)
    WorkWord := gstrEsmIoIcn.astrEsm_Di[0].abValue;
    BitMask := 1;
    FOR ChannelIndex := 0 TO MAX_ESM_DI_CHANNELS_MINUS1 DO
        gstrEsmIoMapping.astrEsm_Di[0].abValue[ChannelIndex] :=
            ((WorkWord / BitMask) MOD 2) <> 0;
        BitMask := BitMask * 2;
    END_FOR;

    gstrEsmIoMapping.astrEsm_Di[0].bModuleFail :=
        (gstrEsmIoIcn.iEsm_Di_ModuleFail MOD 2) <> 0;


    (***************************************************************
     * ESM X20DI4375 DIWB raw input and wire-break status
     * H35CDF uses two DIWB modules.
     ***************************************************************)
    FOR ModuleIndex := 0 TO MAX_ESM_DIWB_MODULE_MINUS1 DO

        WorkWord := gstrEsmIoIcn.astrEsm_DiWb[ModuleIndex].abValue;
        BitMask := 1;
        FOR ChannelIndex := 0 TO MAX_ESM_DIWB_CHANNELS_MINUS1 DO
            gstrEsmIoMapping.astrEsm_DiWb[ModuleIndex].abValue[ChannelIndex] :=
                ((WorkWord / BitMask) MOD 2) <> 0;
            BitMask := BitMask * 2;
        END_FOR;

        WorkWord := gstrEsmIoIcn.astrEsm_DiWb[ModuleIndex].abWireBreak;
        BitMask := 1;
        FOR ChannelIndex := 0 TO MAX_ESM_DIWB_CHANNELS_MINUS1 DO
            gstrEsmIoMapping.astrEsm_DiWb[ModuleIndex].abWireBreak[ChannelIndex] :=
                ((WorkWord / BitMask) MOD 2) <> 0;
            BitMask := BitMask * 2;
        END_FOR;

        BitMask := 1;
        IF ModuleIndex = 1 THEN
            BitMask := 2;
        END_IF;

        gstrEsmIoMapping.astrEsm_DiWb[ModuleIndex].bModuleFail :=
            ((gstrEsmIoIcn.iEsm_DiWb_ModuleFail / BitMask) MOD 2) <> 0;

    END_FOR;


    (***************************************************************
     * ESM X20AI2622 raw code and status
     * H35CDF uses two AI channels.
     ***************************************************************)
    FOR ChannelIndex := 0 TO MAX_ESM_AI_CHANNELS_MINUS1 DO
        gstrEsmIoMapping.astrEsm_Ai[0].aiCodeVal[ChannelIndex] :=
            gstrEsmIoIcn.astrEsm_Ai[0].aiCodeVal[ChannelIndex];
    END_FOR;

    gstrEsmIoMapping.astrEsm_Ai[0].usiStatusInput01 :=
        UINT_TO_USINT(gstrEsmIoIcn.astrEsm_Ai[0].usiStatusInput01);

    gstrEsmIoMapping.astrEsm_Ai[0].bModuleFail :=
        (gstrEsmIoIcn.iEsm_Ai_ModuleFail MOD 2) <> 0;


    (***************************************************************
     * ESM X20AT2222 RTD raw code and status
     * H35CDF uses two RTD channels.
     ***************************************************************)
    FOR ChannelIndex := 0 TO MAX_ESM_RTD_CHANNELS_MINUS1 DO
        gstrEsmIoMapping.astrEsm_Rtd[0].aiCodeVal[ChannelIndex] :=
            gstrEsmIoIcn.astrEsm_Rtd[0].aiCodeVal[ChannelIndex];
    END_FOR;

    gstrEsmIoMapping.astrEsm_Rtd[0].usiStatusInput01 :=
        UINT_TO_USINT(gstrEsmIoIcn.astrEsm_Rtd[0].usiStatusInput01);

    gstrEsmIoMapping.astrEsm_Rtd[0].bModuleFail :=
        (gstrEsmIoIcn.iEsm_Rtd_ModuleFail MOD 2) <> 0;

END_ACTION
