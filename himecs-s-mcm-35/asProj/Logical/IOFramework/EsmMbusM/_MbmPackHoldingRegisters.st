(********************************************************************
 * Task   : EsmMbusM
 * Action : _MbmPackHoldingRegisters
 * Purpose: Pack MCM command values into Modbus holding registers
 *
 * Direction:
 * - MCM command values -> EsmMbusHoldingReg[]
 * - DataObj command 0 writes EsmMbusHoldingReg[0..19]
 *   to ESM holding registers 3600..3619.
 *
 * Current map:
 * - 3600      : bit-packed BOOL command word
 * - 3601..3602: ESM_BLACK_OUT_SET_TIME, REAL
 * - 3603      : SetPlcTime:uiMcmTimeZone, UINT
 * - 3604..3609: SetPlcTime:auiPlcDateTime[0..5]
 * - 3610..3619: reserved, cleared to zero
 ********************************************************************)
ACTION _MbmPackHoldingRegisters:

    brsmemset(ADR(EsmMbusHoldingReg), 0, SIZEOF(EsmMbusHoldingReg));

    (***************************************************************
     * Copy legacy/global command variables to the local monitoring
     * image first. If the final MCM project uses different variable
     * names, only this small section has to be adjusted.
     ***************************************************************)
    EsmMbusImage.CmdOverspeedSafetyTest := IF_OVERSPEED_SAFETY_TEST;
    EsmMbusImage.CmdBlackout            := bBlackout;
    EsmMbusImage.CmdMcmTimeUpdated      := bMcmTimeSetDone;

    EsmMbusImage.BlackoutSetTime        := ESM_BLACK_OUT_SET_TIME;
    EsmMbusImage.McmTimeZone            := uiMcmTimeZone;
    EsmMbusImage.PlcDateTime[0]         := auiPlcDateTime[0];
    EsmMbusImage.PlcDateTime[1]         := auiPlcDateTime[1];
    EsmMbusImage.PlcDateTime[2]         := auiPlcDateTime[2];
    EsmMbusImage.PlcDateTime[3]         := auiPlcDateTime[3];
    EsmMbusImage.PlcDateTime[4]         := auiPlcDateTime[4];
    EsmMbusImage.PlcDateTime[5]         := auiPlcDateTime[5];


    (***************************************************************
     * 3600: bit-packed command word.
     ***************************************************************)
    WorkWord := 0;

    IF EsmMbusImage.CmdOverspeedSafetyTest THEN
        WorkWord := WorkWord + ESM_HOLD_BIT_OVERSPEED_TEST;
    END_IF;

    IF EsmMbusImage.CmdBlackout THEN
        WorkWord := WorkWord + ESM_HOLD_BIT_BLACKOUT;
    END_IF;

    IF EsmMbusImage.CmdMcmTimeUpdated THEN
        WorkWord := WorkWord + ESM_HOLD_BIT_MCM_TIME_UPDATED;
    END_IF;

    EsmMbusHoldingReg[ESM_HOLD_IDX_BOOL_WORD] := WorkWord;


    (***************************************************************
     * 3601..3609: scalar command values.
     ***************************************************************)
    brsmemcpy(
        ADR(EsmMbusHoldingReg[ESM_HOLD_IDX_BLACKOUT_TIME]),
        ADR(EsmMbusImage.BlackoutSetTime),
        SIZEOF(REAL)
    );

    EsmMbusHoldingReg[ESM_HOLD_IDX_TIME_ZONE] :=
        EsmMbusImage.McmTimeZone;

    EsmMbusHoldingReg[ESM_HOLD_IDX_YEAR] :=
        EsmMbusImage.PlcDateTime[0];

    EsmMbusHoldingReg[ESM_HOLD_IDX_MONTH] :=
        EsmMbusImage.PlcDateTime[1];

    EsmMbusHoldingReg[ESM_HOLD_IDX_DAY] :=
        EsmMbusImage.PlcDateTime[2];

    EsmMbusHoldingReg[ESM_HOLD_IDX_HOUR] :=
        EsmMbusImage.PlcDateTime[3];

    EsmMbusHoldingReg[ESM_HOLD_IDX_MINUTE] :=
        EsmMbusImage.PlcDateTime[4];

    EsmMbusHoldingReg[ESM_HOLD_IDX_SECOND] :=
        EsmMbusImage.PlcDateTime[5];

END_ACTION
