(********************************************************************
 * Task   : EsmMbusM
 * Action : _MbmReconnectControl
 * Purpose: Automatically reconnect the MCM <-> ESM Modbus RTU link
 *          after timeout/error by resetting only EsmMbus.Enable.
 *
 * Policy:
 * - The ESM must continuously communicate with the MCM.
 * - After ESM or MCM program download, the DRV_mbus wrapper can remain
 *   in timeout/error state until the master FB is re-enabled.
 * - It was verified that toggling the EsmMbus Enable input is enough
 *   to restart the communication. No PLC reboot is required.
 *
 * Sequence:
 * RUN
 *   - Normal polling, Enable = TRUE.
 *   - If timeout/error persists for ESM_MBM_RECONNECT_ERROR_LIMIT
 *     cycles, enter DISABLE.
 *
 * DISABLE
 *   - Enable = FALSE for ESM_MBM_RECONNECT_OFF_CYCLES.
 *   - CmdReq[] is cleared so no DataObj event remains latched.
 *
 * RESTART
 *   - Enable = TRUE again.
 *   - ErrorReset is pulsed for one cycle as a harmless cleanup pulse.
 ********************************************************************)
ACTION _MbmReconnectControl:

    ErrorReset := FALSE;
    EsmMbusReconnectDonePulse := FALSE;

    (***************************************************************
     * OTS mode bypasses physical communication monitoring, but the
     * Modbus task is still allowed to run. Clear only the recovery
     * state so that normal polling can continue without false retry.
     ***************************************************************)
    IF Active_OTS THEN

        EsmMbusPar.Enable := TRUE;
        EsmMbusReconnectState := ESM_MBM_RECONNECT_STATE_RUN;
        EsmMbusReconnectFaultCounter := 0;
        EsmMbusReconnectOffCounter := 0;
        EsmMbusReconnectActive := FALSE;

    ELSE

        CASE EsmMbusReconnectState OF

            ESM_MBM_RECONNECT_STATE_RUN:

                EsmMbusPar.Enable := TRUE;
                EsmMbusReconnectActive := FALSE;

                IF EsmMbusStat.CommTimeout OR EsmMbusStat.Error THEN
                    IF EsmMbusReconnectFaultCounter < ESM_MBM_RECONNECT_ERROR_LIMIT THEN
                        EsmMbusReconnectFaultCounter := EsmMbusReconnectFaultCounter + 1;
                    END_IF;
                ELSE
                    EsmMbusReconnectFaultCounter := 0;
				END_IF;
				
				IF EsmMbusReconnectFaultCounter < ESM_MBM_RECONNECT_ERROR_LIMIT THEN
					bEsmSerialLink		:=  TRUE;
				ELSE
					bEsmSerialLink		:=  FALSE;
				END_IF;	

				IF NOT(bEsmSerialLink) AND (strLecmA_Tx.strMainCtrl.bResetCommand) THEN
					EsmMbusReconnectState := ESM_MBM_RECONNECT_STATE_DISABLE;
                    EsmMbusReconnectOffCounter := 0;
                    EsmMbusReconnectActive := TRUE;
                    EsmMbusReconnectCounter := EsmMbusReconnectCounter + 1;
                    brsmemset(ADR(CmdReq), 0, SIZEOF(CmdReq));
                END_IF;


            ESM_MBM_RECONNECT_STATE_DISABLE:

                EsmMbusPar.Enable := FALSE;
                EsmMbusReconnectActive := TRUE;
                brsmemset(ADR(CmdReq), 0, SIZEOF(CmdReq));

                IF EsmMbusReconnectOffCounter < ESM_MBM_RECONNECT_OFF_CYCLES THEN
                    EsmMbusReconnectOffCounter := EsmMbusReconnectOffCounter + 1;
                ELSE
                    EsmMbusReconnectState := ESM_MBM_RECONNECT_STATE_RESTART;
                    EsmMbusReconnectOffCounter := 0;
                END_IF;


            ESM_MBM_RECONNECT_STATE_RESTART:

                EsmMbusPar.Enable := TRUE;
                ErrorReset := TRUE;
                EsmMbusReconnectActive := TRUE;
                EsmMbusReconnectDonePulse := TRUE;
                EsmMbusReconnectFaultCounter := 0;
                EsmMbusReconnectOffCounter := 0;
                EsmMbusReconnectState := ESM_MBM_RECONNECT_STATE_RUN;


            ELSE

                EsmMbusPar.Enable := TRUE;
                ErrorReset := FALSE;
                EsmMbusReconnectState := ESM_MBM_RECONNECT_STATE_RUN;
                EsmMbusReconnectFaultCounter := 0;
                EsmMbusReconnectOffCounter := 0;
                EsmMbusReconnectActive := FALSE;

        END_CASE;

    END_IF;

END_ACTION
