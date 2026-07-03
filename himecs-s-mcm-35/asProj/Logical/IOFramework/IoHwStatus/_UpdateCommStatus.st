
ACTION _UpdateCommStatus:

(********************************************************************
 * Communication status update
 *
 * POWERLINK status:
 * - MCM, ACM and remote IO bus-coupler POWERLINK status remain in
 *   abPowerLinkSt[].
 * - ESM is no longer a POWERLINK/iCN communication partner in H35CDF.
 *   The legacy ESM POWERLINK slots abPowerLinkSt[10..11] are forced
 *   TRUE to avoid false POWERLINK alarms.
 *
 * Serial status:
 * - MCM <-> ESM is Modbus RTU over RS485.
 * - bEsmSerialLink and abSerialLinkSt[0] represent this link.
 * - bSerialLinkSt is the overall serial line status for future
 *   serial-link expansion.
 ********************************************************************)

	IF Active_OTS THEN
        (* OTS mode bypasses physical communication monitoring. *)
        abPowerLinkSt[0] := TRUE;
        abPowerLinkSt[1] := TRUE;
        abPowerLinkSt[2] := TRUE;
        abPowerLinkSt[3] := TRUE;
        abPowerLinkSt[4] := TRUE;
        abPowerLinkSt[5] := TRUE;
        abPowerLinkSt[6] := TRUE;
        abPowerLinkSt[7] := TRUE;
        abPowerLinkSt[8] := TRUE;
        abPowerLinkSt[9] := TRUE;
        abPowerLinkSt[10] := TRUE;
        abPowerLinkSt[11] := TRUE;

        abSerialLinkSt := TRUE;
    ELSE
        (* POWERLINK lines still used by MCM, ACM and remote IO. *)
		abPowerLinkSt[0] := bMcmPwrLink1;
		abPowerLinkSt[1] := bMcmPwrLink2;
		abPowerLinkSt[2] := bAcmPwrLink1;
		abPowerLinkSt[3] := bAcmPwrLink2;
		abPowerLinkSt[4] := bMcmRm1PwrLink1;
		abPowerLinkSt[5] := bMcmRm1PwrLink2;
		abPowerLinkSt[6] := bMcmRm2PwrLink1;
		abPowerLinkSt[7] := bMcmRm2PwrLink2;
		abPowerLinkSt[8] := bMcmRm3PwrLink1;
		abPowerLinkSt[9] := bMcmRm3PwrLink2;

        (* H35CDF ESM communication is RS485 Modbus, not POWERLINK. *)
        abPowerLinkSt[10] := TRUE;
		abPowerLinkSt[11] := TRUE;
		
		(* Serial line status publishing. *)
		abSerialLinkSt := bEsmSerialLink;
	END_IF;

END_ACTION
