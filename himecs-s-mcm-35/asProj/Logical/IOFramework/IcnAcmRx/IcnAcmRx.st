(********************************************************************
 * Package : IOFramework
 * Task    : IcnAcmRx
 * File    : IcnAcmRx.st
 * Purpose : Receive ACM iCN data and update ACM mapping structures.
 *
 * Recommended task order:
 *   1. IcnAcmRx
 *   2. AdapterPre
 *   3. ECU_Logic / Simulink
 *   4. AdapterPost
 *   5. IcnAcmTx
 *
 * ESM note:
 *   H35CDF ESM is not handled here. ESM uses the legacy iCN-like
 *   structure as a software data model, but the transport is RS485.
 ********************************************************************)

PROGRAM _INIT

    IcnAcmRxEnable := TRUE;
    IcnAcmRxReady  := FALSE;
    IcnAcmRxError  := FALSE;
    IcnAcmRxRun    := FALSE;

    RxCycleCounter := 0;
    RxSkipCounter  := 0;
    RxErrorCounter := 0;

END_PROGRAM


PROGRAM _CYCLIC

    IcnAcmRxReady := FALSE;
    IcnAcmRxError := FALSE;
    IcnAcmRxRun   := FALSE;

    IF IcnAcmRxEnable THEN
        IcnAcmRxRun := TRUE;
    ELSE
        RxSkipCounter := RxSkipCounter + 1;
    END_IF;

    IF IcnAcmRxRun THEN

        RxCycleCounter := RxCycleCounter + 1;

        _IcnRxAcmDI;
        _IcnRxAcmDIWB;
        _IcnRxAcmAI;
        _IcnRxAcmRTD;
        _IcnRxAcmDOStatus;
        _IcnRxAcmAOStatus;

        IcnAcmRxReady := TRUE;

    END_IF;

END_PROGRAM


PROGRAM _EXIT

    IcnAcmRxRun := FALSE;

END_PROGRAM
