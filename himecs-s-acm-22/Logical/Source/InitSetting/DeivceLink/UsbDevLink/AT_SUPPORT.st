
ACTION atUsbCheck:
	
	CASE nUsbCheckState OF
		ST_USB_CHECK_INIT:
			
			// Initiallization
			FB_UsbNodeListGet.enable	:=	FALSE;
			FB_UsbNodeGet.enable		:=	FALSE;
			// modified (J.H. Kim)
//			FB_UsbNodeListGet.enable	:=	TRUE;
//			FB_UsbNodeGet.enable		:=	TRUE;
			
//			udiPrevAttDetCnt := FB_UsbNodeListGet.attachDetachCount;
			// modified(end)
			
			nUsbCheckState	:=	ST_USB_CHECK_WAIT;
			
		ST_USB_CHECK_WAIT:
			
			// added (J.H. Kim)
//			IF udiPrevAttDetCnt <> FB_UsbNodeListGet.attachDetachCount THEN
//	 			gxDevUsbLink.Input.Cmd.bUsbCheck := TRUE;
//			END_IF;
			// added(end)
			
			IF (gxDevUsbLink.Input.Cmd.bUsbCheck) THEN
				gxDevUsbLink.Input.Cmd.bUsbCheck	:=	FALSE;
				nUsbCheckState	:=	ST_USB_CHECK_NODE_LIST_GET;
			END_IF;
		
		ST_USB_CHECK_NODE_LIST_GET:
			
			FB_UsbNodeListGet.enable					:=	TRUE;
			FB_UsbNodeListGet.pBuffer					:=	ADR(UsbDevLinkCtrl.Input.Par.nUsbNodeIdBuffer);
			FB_UsbNodeListGet.bufferSize				:=	SIZEOF(UsbDevLinkCtrl.Input.Par.nUsbNodeIdBuffer);
			FB_UsbNodeListGet.filterInterfaceClass		:=	asusb_CLASS_MASS_STORAGE;	// Check to only storage device
			FB_UsbNodeListGet.filterInterfaceSubClass	:=	0;
			
			IF (FB_UsbNodeListGet.status = ERR_FUB_BUSY) THEN
				// Just wait
			ELSIF (FB_UsbNodeListGet.status = ERR_OK) THEN
				FB_UsbNodeListGet.enable	:=	FALSE;
				nUsbCheckState	:=	ST_USB_CHECK_NODE_GET;
			ELSIF (FB_UsbNodeListGet.status = asusbERR_USB_NOTFOUND) THEN
				FB_UsbNodeListGet.enable	:=	FALSE;
				nUsbCheckState	:=	ST_USB_CHECK_INIT;
			END_IF;
		
		ST_USB_CHECK_NODE_GET:
			
			FB_UsbNodeGet.enable		:=	TRUE;
			FB_UsbNodeGet.nodeId		:=	UsbDevLinkCtrl.Input.Par.nUsbNodeIdBuffer;
			FB_UsbNodeGet.pBuffer		:=	ADR(UsbDevLinkCtrl.Input.Par.nUsbDataBuffer);
			FB_UsbNodeGet.bufferSize	:=	SIZEOF(UsbDevLinkCtrl.Input.Par.nUsbDataBuffer);
		
			IF (FB_UsbNodeGet.status = ERR_FUB_BUSY) THEN
				// Just wait
			ELSIF (FB_UsbNodeGet.status = ERR_OK) THEN
				FB_UsbNodeGet.enable	:=	FALSE;
				nUsbCheckState	:=	ST_USB_CHECK_DONE;
			ELSIF (FB_UsbNodeGet.status = asusbERR_USB_NOTFOUND) THEN
				FB_UsbNodeGet.enable	:=	FALSE;
				nUsbCheckState	:=	ST_USB_CHECK_INIT;
			END_IF;
			
		ST_USB_CHECK_DONE:
		
			gxDevUsbLink.Input.Cmd.bGetLink			:=	TRUE;
			gxDevUsbLink.Output.Status.UsbCheckDone	:=	TRUE;
		
			nUsbCheckState	:=	ST_USB_CHECK_INIT;
		
	END_CASE;

	// Function block call
	FB_UsbNodeListGet();
	FB_UsbNodeGet();
	
END_ACTION

ACTION AtUsbDevLink: 
	
	CASE nUsbDevLinkState OF
		
		ST_USB_DEVLINK_INIT:
				
			// Initiallization
			FB_DevLink.enable	:=	FALSE;
			
			nUsbDevLinkState	:=	ST_USB_DEVLINK_WAIT;
			
		ST_USB_DEVLINK_WAIT:
			
			IF (gxDevUsbLink.Input.Cmd.bGetLink) THEN
				gxDevUsbLink.Input.Cmd.bGetLink	:=	FALSE;
				
				nUsbDevLinkState	:=	ST_USB_DEVLINK_GET_DEVLINK;
			END_IF;
			
		ST_USB_DEVLINK_GET_DEVLINK : 
					
			FB_DevLink.enable		:= TRUE;
			FB_DevLink.pDevice		:= ADR(gxDevUsbLink.Input.Par.DeviceName);
			FB_DevLink.pParam		:= ADR(gxDevUsbLink.Input.Par.DevicePath);
		
			IF (FB_DevLink.status = ERR_FUB_BUSY) OR (FB_DevLink.status = ERR_FUB_ENABLE_FALSE) THEN
				// Just wait
			ELSIF (FB_DevLink.status = ERR_OK) THEN
				nUsbDevLinkState	:=	ST_USB_DEVLINK_DONE;
			ELSE
				nUsbDevLinkState	:=	ST_USB_DEVLINK_INIT;
			END_IF;

		ST_USB_DEVLINK_DONE:
			
			gxDevUsbLink.Output.Status.DevLinkDone	:=	TRUE;
			gParFile.Input.Cmd.bParSetFileStart		:=	TRUE;
			gParFile.Input.Par.srtDeviceName		:=	gxDevUsbLink.Input.Par.DeviceName;
			nUsbDevLinkState	:=	ST_USB_DEVLINK_INIT;
		
	END_CASE;
	
	// Function block call
	FB_DevLink();

END_ACTION

























