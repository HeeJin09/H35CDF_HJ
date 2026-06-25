
PROGRAM _INIT
	
	// USB Device link initiallization
	gxDevUsbLink.Input.Par.DeviceName	:=	'USB';
	gxDevUsbLink.Input.Par.DevicePath	:=	'/DEVICE=/bd0';
	
	gxDevUsbLink.Input.Cmd.bUsbCheck	:=	TRUE;
	
END_PROGRAM

PROGRAM _CYCLIC
	(* only for test *)
//	IF NOT(bUsbCheckStart) THEN
//		RETURN;
//	END_IF;
	
	// USB connection check
	atUsbCheck;
	
	// USB device link
	AtUsbDevLink;
	
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM

