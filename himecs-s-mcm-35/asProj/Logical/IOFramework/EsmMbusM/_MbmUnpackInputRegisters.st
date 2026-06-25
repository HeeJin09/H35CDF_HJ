(********************************************************************
 * Task   : EsmMbusM
 * Action : _MbmUnpackInputRegisters
 * Purpose: Unpack Modbus input register buffer to MCM ESM images
 *
 * Direction:
 * - ESM input registers 3620..3685 -> EsmMbusInputReg[]
 * - EsmMbusInputReg[0..79] -> gstrEsmIoIcn + EsmMbusImage
 *
 * Important:
 * - gstrEsmIoIcn remains the legacy IO communication image used by
 *   the engine logic and by the MCM IoFramework AdapterPre.
 * - This action only unpacks the communication image. DI NO/NC and
 *   AI/RTD engineering scaling remain in the MCM AdapterPre layer.
 ********************************************************************)
ACTION _MbmUnpackInputRegisters:

    WorkWord := EsmMbusInputReg[ESM_IN_IDX_STATUS_BOOL_WORD];

    EsmMbusImage.EsmPwrLinkStatus1 :=
        (WorkWord MOD 2) <> 0;

    EsmMbusImage.EsmPwrLinkStatus2 :=
        ((WorkWord / 2) MOD 2) <> 0;

    EsmMbusImage.AlHtTempSf :=
        ((WorkWord / 4) MOD 2) <> 0;

    EsmMbusImage.AlLoEngPrSf :=
        ((WorkWord / 8) MOD 2) <> 0;

    EsmMbusImage.EsdSpeed :=
        ((WorkWord / 16) MOD 2) <> 0;

    EsmMbusImage.EsdOilMist :=
        ((WorkWord / 32) MOD 2) <> 0;

    EsmMbusImage.SdHtTemp :=
        ((WorkWord / 64) MOD 2) <> 0;

    EsmMbusImage.SdLoEngPr :=
        ((WorkWord / 128) MOD 2) <> 0;

    EsmMbusImage.EsmTimeUpdated :=
        ((WorkWord / 256) MOD 2) <> 0;


    (***************************************************************
     * ESM DO status image
     ***************************************************************)
    gstrEsmIoIcn.astrEsm_Do[0].abValue :=
        EsmMbusInputReg[ESM_IN_IDX_DO0_VALUE];

    gstrEsmIoIcn.astrEsm_Do[0].abStatus :=
        EsmMbusInputReg[ESM_IN_IDX_DO0_STATUS];

    gstrEsmIoIcn.iEsm_Do_ModuleFail :=
        EsmMbusInputReg[ESM_IN_IDX_DO_MODULE_FAIL];


    (***************************************************************
     * ESM DI raw image
     * These are raw physical bits. MCM AdapterPre applies NO/NC.
     ***************************************************************)
    gstrEsmIoIcn.astrEsm_Di[0].abValue :=
        EsmMbusInputReg[ESM_IN_IDX_DI0_VALUE];

    gstrEsmIoIcn.astrEsm_Di[1].abValue :=
        EsmMbusInputReg[ESM_IN_IDX_DI1_VALUE];

    gstrEsmIoIcn.astrEsm_Di[2].abValue :=
        EsmMbusInputReg[ESM_IN_IDX_DI2_VALUE];

    gstrEsmIoIcn.iEsm_Di_ModuleFail :=
        EsmMbusInputReg[ESM_IN_IDX_DI_MODULE_FAIL];


    (***************************************************************
     * ESM AI raw code and status image
     ***************************************************************)
    FOR ChannelIndex := 0 TO 7 DO
        gstrEsmIoIcn.astrEsm_Ai[0].aiCodeVal[ChannelIndex] :=
            UINT_TO_INT(EsmMbusInputReg[ESM_IN_IDX_AI0_CODE_CH0 + ChannelIndex]);
    END_FOR;

    gstrEsmIoIcn.astrEsm_Ai[0].usiStatusInput01 :=
        EsmMbusInputReg[ESM_IN_IDX_AI0_STATUS01];

    gstrEsmIoIcn.iEsm_Ai_ModuleFail :=
        EsmMbusInputReg[ESM_IN_IDX_AI_MODULE_FAIL];


    (***************************************************************
     * ESM RTD raw code and status image
     ***************************************************************)
    FOR ChannelIndex := 0 TO 3 DO
        gstrEsmIoIcn.astrEsm_Rtd[0].aiCodeVal[ChannelIndex] :=
            UINT_TO_INT(EsmMbusInputReg[ESM_IN_IDX_RTD0_CODE_CH0 + ChannelIndex]);
    END_FOR;

    gstrEsmIoIcn.astrEsm_Rtd[0].usiStatusInput01 :=
        EsmMbusInputReg[ESM_IN_IDX_RTD0_STATUS01];

    gstrEsmIoIcn.iEsm_Rtd_ModuleFail :=
        EsmMbusInputReg[ESM_IN_IDX_RTD_MODULE_FAIL];


    (***************************************************************
     * ESM speed and DIWB image
     ***************************************************************)
    brsmemcpy(
        ADR(EsmMbusImage.EsmSpeed),
        ADR(EsmMbusInputReg[ESM_IN_IDX_ESM_SPEED]),
        SIZEOF(REAL)
    );

    gstrEsmIoIcn.astrEsm_DiWb[0].abValue :=
        EsmMbusInputReg[ESM_IN_IDX_DIWB0_VALUE];

    gstrEsmIoIcn.astrEsm_DiWb[0].abWireBreak :=
        EsmMbusInputReg[ESM_IN_IDX_DIWB0_WB];

    gstrEsmIoIcn.astrEsm_DiWb[1].abValue :=
        EsmMbusInputReg[ESM_IN_IDX_DIWB1_VALUE];

    gstrEsmIoIcn.astrEsm_DiWb[1].abWireBreak :=
        EsmMbusInputReg[ESM_IN_IDX_DIWB1_WB];

    (* Legacy DIWB2 input registers are read but not used in H35CDF. *)

    gstrEsmIoIcn.iEsm_DiWb_ModuleFail :=
        EsmMbusInputReg[ESM_IN_IDX_DIWB_MODULE_FAIL];


    (***************************************************************
     * Extended ESM process/status values
     ***************************************************************)
    brsmemcpy(
        ADR(EsmMbusImage.PickupPulseCount),
        ADR(EsmMbusInputReg[ESM_IN_IDX_PICKUP_PULSE_COUNT]),
        SIZEOF(DINT)
    );

    brsmemcpy(
        ADR(EsmMbusImage.SpeedInst),
        ADR(EsmMbusInputReg[ESM_IN_IDX_SPEED_INST]),
        SIZEOF(REAL)
    );

    brsmemcpy(
        ADR(EsmMbusImage.SpeedAverage),
        ADR(EsmMbusInputReg[ESM_IN_IDX_SPEED_AVR]),
        SIZEOF(REAL)
    );

    brsmemcpy(
        ADR(EsmMbusImage.SpeedFaultUrl),
        ADR(EsmMbusInputReg[ESM_IN_IDX_SPEED_FLT_URL]),
        SIZEOF(DINT)
    );

    brsmemcpy(
        ADR(EsmMbusImage.SpeedFaultLrl),
        ADR(EsmMbusInputReg[ESM_IN_IDX_SPEED_FLT_LRL]),
        SIZEOF(DINT)
    );

    EsmMbusImage.EsmSwVer[0] := EsmMbusInputReg[ESM_IN_IDX_VER_MAJOR];
    EsmMbusImage.EsmSwVer[1] := EsmMbusInputReg[ESM_IN_IDX_VER_MINOR];
    EsmMbusImage.EsmSwVer[2] := EsmMbusInputReg[ESM_IN_IDX_VER_PATCH];
    EsmMbusImage.EsmSwVer[3] := EsmMbusInputReg[ESM_IN_IDX_VER_REVISION];

    brsmemcpy(
        ADR(EsmMbusImage.RefLutSdLo2),
        ADR(EsmMbusInputReg[ESM_IN_IDX_REF_LUT_SD_LO2]),
        SIZEOF(LREAL)
    );

    brsmemcpy(
        ADR(EsmMbusImage.RefSdHtCwTJout2),
        ADR(EsmMbusInputReg[ESM_IN_IDX_REF_SD_HT_CW]),
        SIZEOF(REAL)
    );

    brsmemcpy(
        ADR(EsmMbusImage.RefOverspdTestLim),
        ADR(EsmMbusInputReg[ESM_IN_IDX_REF_OVRSPD_TEST]),
        SIZEOF(REAL)
    );

    brsmemcpy(
        ADR(EsmMbusImage.OverspdLimit),
        ADR(EsmMbusInputReg[ESM_IN_IDX_OVRSPD_LIMIT]),
        SIZEOF(REAL)
    );

    brsmemcpy(
        ADR(EsmMbusImage.Flywheel),
        ADR(EsmMbusInputReg[ESM_IN_IDX_FLYWHEEL]),
        SIZEOF(UDINT)
    );

    brsmemcpy(
        ADR(EsmMbusImage.RefSpdLimPt622),
        ADR(EsmMbusInputReg[ESM_IN_IDX_REF_SPD_LIM_PT622]),
        SIZEOF(REAL)
    );

    EsmMbusImage.CpuTemp :=
        UINT_TO_INT(EsmMbusInputReg[ESM_IN_IDX_CPU_TEMP]);

    EsmMbusImage.CoolingPlateTemp :=
        UINT_TO_INT(EsmMbusInputReg[ESM_IN_IDX_COOLING_TEMP]);

    brsmemcpy(
        ADR(EsmMbusImage.SerialNumber),
        ADR(EsmMbusInputReg[ESM_IN_IDX_SERIAL_NUMBER]),
        SIZEOF(UDINT)
    );

    EsmMbusImage.ModuleNumber :=
        EsmMbusInputReg[ESM_IN_IDX_MODULE_NUMBER];

    (* Registers 3686..3699 are reserved for future expansion and are currently ignored. *)

END_ACTION
