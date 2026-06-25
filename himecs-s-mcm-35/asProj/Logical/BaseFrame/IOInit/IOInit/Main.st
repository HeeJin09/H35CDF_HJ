
PROGRAM _INIT
	bInitDone := FALSE;
	atInitEngSpec;
	atEnableFunction;
	
	atMcmAnalogIoInit;
	atAcmAnalogIoInit;
	atEsmAnalogIoInit;
	
	udiCpuScMcm;
END_PROGRAM

PROGRAM _CYCLIC
	atInitEngSpec;
	atEnableFunction;
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM

