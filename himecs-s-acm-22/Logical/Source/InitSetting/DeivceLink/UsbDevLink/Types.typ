(*
// Usb device link state*)

TYPE
	UsbDevLinkState_enum : 
		(
		ST_USB_DEVLINK_INIT,
		ST_USB_DEVLINK_WAIT,
		ST_USB_DEVLINK_GET_DEVLINK,
		ST_USB_DEVLINK_DONE
		);
END_TYPE

(*
// USB install check state*)

TYPE
	UsbCheckState_enum : 
		(
		ST_USB_CHECK_INIT,
		ST_USB_CHECK_WAIT,
		ST_USB_CHECK_NODE_LIST_GET,
		ST_USB_CHECK_NODE_GET,
		ST_USB_CHECK_DONE
		);
END_TYPE

(*
// Local structure for USB device link*)

TYPE
	UsbDevLinkCtrl_typ : 	STRUCT 
		Input : UsbDevLinkCtrl_Input_typ;
		Output : UsbDevLink_Output_typ;
	END_STRUCT;
END_TYPE

(*
// Input*)

TYPE
	UsbDevLinkCtrl_Input_typ : 	STRUCT 
		Par : UsbDevLinkCtrl_Input_Par_typ;
	END_STRUCT;
	UsbDevLinkCtrl_Input_Par_typ : 	STRUCT 
		nUsbNodeIdBuffer : UDINT;
		nUsbDataBuffer : usbNode_typ;
	END_STRUCT;
END_TYPE

(*
// Output*)

TYPE
	UsbDevLink_Output_typ : 	STRUCT 
		Status : UsbDevLink_Output_Stauts_typ;
	END_STRUCT;
	UsbDevLink_Output_Stauts_typ : 	STRUCT 
		bUsbEnable : BOOL;
	END_STRUCT;
END_TYPE
