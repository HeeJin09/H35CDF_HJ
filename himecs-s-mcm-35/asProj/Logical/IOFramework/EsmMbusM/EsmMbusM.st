(********************************************************************
 * Package : MCM / IOFramework / EsmMbusM
 * File    : EsmMbusM.st
 * Purpose : Modbus RTU master task for H35CDF MCM <-> ESM
 *
 * Role:
 * - MCM is Modbus RTU master.
 * - ESM is Modbus RTU slave/server.
 * - MCM writes 20 holding registers: 3600..3619.
 * - MCM reads 80 input registers: 3620..3699.
 *
 * Implementation style:
 * - This task follows the PromF300 style.
 * - The task calls one device wrapper FB, DevEsmMbus.
 * - DevEsmMbus uses the reusable MbusRtuMaster library wrapper.
 * - The Modbus command list is held in a DataObject.dat file.
 * - DataObj event PVs are local variables using the syntax:
 *      EsmMbusM::CmdReq[0]
 *      EsmMbusM::CmdReq[1]
 * - DataObj data PVs are simple global register arrays:
 *      EsmMbusM::EsmMbusHoldingReg[]
 *      EsmMbusM::EsmMbusInputReg[]
 * - Deep legacy structures such as gstrEsmIoIcn are connected in
 *   local pack/unpack actions, not directly in the DataObject.
 ********************************************************************)

PROGRAM _INIT

    brsmemset(ADR(CmdReq), 0, SIZEOF(CmdReq));
    brsmemset(ADR(EsmMbusHoldingReg), 0, SIZEOF(EsmMbusHoldingReg));
    brsmemset(ADR(EsmMbusInputReg), 0, SIZEOF(EsmMbusInputReg));
    brsmemset(ADR(EsmMbusImage), 0, SIZEOF(EsmMbusImage));
    brsmemset(ADR(EsmMbusStat), 0, SIZEOF(EsmMbusStat));

    EsmMbusPar.Enable := TRUE;

    (* Adjust this device path to the actual MCM/LOP X20CS1030 serial interface. *)
    brsstrcpy(ADR(EsmMbusPar.Device), ADR('SS1.IF1.ST4.IF1.ST3.IF1'));
    brsstrcpy(ADR(EsmMbusPar.Mode), ADR('/PHY=RS485 /PA=E /DB=8 /SB=1 /BD=19200'));
    brsstrcpy(ADR(EsmMbusPar.DataObject), ADR('DObj_EsmMb'));

    EsmMbusPar.TimeoutMs := 2000;
    EsmMbusPar.Ascii := RTU;
    EsmMbusPar.PollPeriod := T#200ms;
    EsmMbusPar.CommWatchdog := T#3s;

    ErrorReset := FALSE;

    EsmMbusReconnectState := ESM_MBM_RECONNECT_STATE_RUN;
    EsmMbusReconnectFaultCounter := 0;
    EsmMbusReconnectOffCounter := 0;
    EsmMbusReconnectActive := FALSE;
    EsmMbusReconnectDonePulse := FALSE;
    EsmMbusReconnectCounter := 0;

END_PROGRAM


PROGRAM _CYCLIC

    (***************************************************************
     * Build the Holding Register image before the Modbus master
     * scheduler triggers the write command.
     ***************************************************************)
	_MbmPackHoldingRegisters;

    (***************************************************************
     * Reconnection control.
     * If the Modbus master remains in timeout/error state, only the
     * EsmMbus Enable input is reset for a short period. This has been
     * verified to reopen/reconnect the MCM <-> ESM Modbus RTU link
     * without requiring a PLC reboot after program download.
     ***************************************************************)
    _MbmReconnectControl;

    (***************************************************************
     * Device wrapper call. It opens the DRV_mbus master with the
     * DataObject command file and periodically polls both commands.
     ***************************************************************)
    EsmMbus(
        Enable     := EsmMbusPar.Enable,
        ErrorReset := ErrorReset,
        Par        := EsmMbusPar,
        CmdReq     := CmdReq
    );

    EsmMbusStat := EsmMbus.Status;

    (***************************************************************
     * Apply newly received Input Register data to the legacy ESM
     * communication image only after the read command is completed.
     ***************************************************************)
    IF EsmMbus.Status.ReadDonePulse THEN
        _MbmUnpackInputRegisters;
		_MbmPublishEsmMapping;
    END_IF;

    (***************************************************************
     * When the Modbus link is not valid, keep the last received
     * values but force module-level fail flags. IoHwStatus and the
     * Adapter layer then see the ESM image as invalid/stale.
     ***************************************************************)
    IF EsmMbus.Status.CommTimeout OR NOT EsmMbus.Status.Valid THEN
        _MbmSetEsmMappingFail;
    END_IF;

END_PROGRAM


PROGRAM _EXIT

    EsmMbusPar.Enable := FALSE;

END_PROGRAM