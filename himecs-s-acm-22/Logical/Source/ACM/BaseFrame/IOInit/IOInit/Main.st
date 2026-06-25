
PROGRAM _INIT
	atAcmAnalogIoInit;
END_PROGRAM

PROGRAM _CYCLIC
	// SW version
	stAcmVer1 := ' 1';
	stAcmVer2 := ' 1';
	stAcmVer3 := '10';
	stAcmVer4 := 'P5';
	
	memmove(ADR(iAcmVer[0]),ADR(stAcmVer1),16);
	memmove(ADR(iAcmVer[1]),ADR(stAcmVer2),16);
	memmove(ADR(iAcmVer[2]),ADR(stAcmVer3),16);
	memmove(ADR(iAcmVer[3]),ADR(stAcmVer4),16);
	
	iAcmCpuTemp;
	iAcmCoolingPlateTemp;
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM

