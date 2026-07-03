(********************************************************************
 * Package : IOFramework
 * Task    : IcnAcmTx
 * File    : IcnAcmTx.st
 * Purpose : Transmit final ACM output commands through Powerlink/iCN.
 *
 * Recommended task order:
 *   1. IcnAcmRx
 *   2. AdapterPre
 *   3. ECU_Logic / Simulink
 *   4. AdapterPost
 *   5. IcnAcmTx
 ********************************************************************)

PROGRAM _INIT

    IcnAcmTxEnable          := TRUE;
    IcnAcmTxReady           := FALSE;
    IcnAcmTxError           := FALSE;
    IcnAcmTxRun             := FALSE;
    IcnAcmTxPhysicalEnabled := FALSE;

    TxCycleCounter := 0;
    TxSkipCounter  := 0;
    TxInhibitCount := 0;

END_PROGRAM


PROGRAM _CYCLIC

    IcnAcmTxReady := FALSE;
    IcnAcmTxError := FALSE;
    IcnAcmTxRun   := FALSE;

    IcnAcmTxPhysicalEnabled :=
        IoAdapter.Cfg.AllowPhysicalOutput
        AND IoAdapter.Mode.PhysicalOutputPermit
        AND NOT IoAdapter.Mode.HilsEnable
        AND NOT IoAdapter.Mode.OtsEnable;

    IF IcnAcmTxEnable THEN
        IcnAcmTxRun := TRUE;
    ELSE
        TxSkipCounter := TxSkipCounter + 1;
    END_IF;

    IF IcnAcmTxRun THEN

        TxCycleCounter := TxCycleCounter + 1;

        _IcnTxAcmDO;
        _IcnTxAcmAoParameter;
        _IcnTxAcmAO;

        IcnAcmTxReady := TRUE;

    END_IF;

END_PROGRAM


PROGRAM _EXIT

    IcnAcmTxRun := FALSE;

END_PROGRAM
