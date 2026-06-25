
PROGRAM _INIT
	bChkPowerLinkSynch;
	usiCheckSynchFault := usiSynchFaultLimit;
END_PROGRAM

PROGRAM _CYCLIC
	
	IF (bChkPowerLinkSynch = FALSE) THEN
		IF usiCheckSynchFault > 0 THEN
			usiCheckSynchFault := usiCheckSynchFault - 1;
		END_IF;
		
		IF usiCheckSynchFault = 0 THEN
			bAcmShutdown := TRUE;
		END_IF;
	ELSE
		usiCheckSynchFault := usiSynchFaultLimit;
		bAcmShutdown := FALSE;
	END_IF;
	
END_PROGRAM

PROGRAM _EXIT
	
END_PROGRAM

