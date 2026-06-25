
(********************************************************************
 * Object  : DevEsmMbus
 * Purpose : ESM-specific device wrapper around MbusRtuMaster.
 ********************************************************************)
FUNCTION_BLOCK DevEsmMbus

    (***************************************************************
     * Pulse outputs are valid for one task cycle.
     ***************************************************************)
	Status.WriteDonePulse := FALSE;
	Status.ReadDonePulse  := FALSE;

    (***************************************************************
     * One-time initialization of the DataObj command polling list.
     ***************************************************************)
	IF NOT InitDone THEN

		brsmemset(ADR(PollCmdSel), 0, SIZEOF(PollCmdSel));

		PollCmdSel[ESM_MBM_CMD_WRITE_HOLDING] := TRUE;
		PollCmdSel[ESM_MBM_CMD_READ_INPUT]    := TRUE;

		InitDone := TRUE;
	END_IF;


    (***************************************************************
     * Copy project parameter structure to the generic RS485 Modbus
     * driver configuration structure used by MbusRtuMaster.
     ***************************************************************)
	brsmemset(ADR(DriverCfg), 0, SIZEOF(DriverCfg));
	brsstrcpy(ADR(DriverCfg.Device), ADR(Par.Device));
	brsstrcpy(ADR(DriverCfg.Mode), ADR(Par.Mode));
	brsstrcpy(ADR(DriverCfg.DataObject), ADR(Par.DataObject));
	DriverCfg.TimeoutMs := Par.TimeoutMs;
	DriverCfg.Ascii := Par.Ascii;


    (***************************************************************
     * Generic Modbus RTU master wrapper.
     * - AutoPoll creates periodic command requests.
     * - CmdReq[] is also used by the DRV_mbus DataObj event PVs.
     ***************************************************************)
	Driver(
		Enable       := Enable,
		Cfg          := DriverCfg,
		AutoPoll     := TRUE,
	PollPeriod   := Par.PollPeriod,
	CommWatchdog := Par.CommWatchdog,
	PollCmdSel   := PollCmdSel,
	ErrorReset   := ErrorReset,
	CmdReq       := CmdReq
	);


    (***************************************************************
     * Command completion handling.
     ***************************************************************)
	IF Driver.CmdDonePulse[ESM_MBM_CMD_WRITE_HOLDING] THEN
		Status.WriteDonePulse := TRUE;
		Status.WriteCounter := Status.WriteCounter + 1;
		Status.LastWriteCmd := ESM_MBM_CMD_WRITE_HOLDING;
		Status.UpdateCounter := Status.UpdateCounter + 1;
	END_IF;

	IF Driver.CmdDonePulse[ESM_MBM_CMD_READ_INPUT] THEN
		Status.ReadDonePulse := TRUE;
		Status.ReadCounter := Status.ReadCounter + 1;
		Status.LastReadCmd := ESM_MBM_CMD_READ_INPUT;
		Status.UpdateCounter := Status.UpdateCounter + 1;
	END_IF;


    (***************************************************************
     * Status mapping from generic driver.
     ***************************************************************)
	Status.Error             := Driver.Info.Error;
	Status.CommTimeout       := Driver.Info.CommTimeout;
	Status.LastError         := Driver.Info.LastError;
	Status.OpenStatus        := Driver.Info.OpenStatus;
	Status.MasterStatus      := Driver.Info.MasterStatus;
	Status.RecordNum         := Driver.Info.RecordNum;
	Status.LastSuccessRecord := Driver.Info.LastSuccessRecord;
	Status.ErrorCounter      := Driver.Info.ErrorCounter;

	IF Driver.Info.IsOpen AND NOT Driver.Info.CommTimeout THEN
		Status.Online := TRUE;
	ELSE
		Status.Online := FALSE;
	END_IF;

	Status.Valid := (Status.ReadCounter > 0) AND Status.Online;

END_FUNCTION_BLOCK

