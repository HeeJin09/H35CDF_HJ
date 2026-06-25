(*
// Global structure for device link*)

TYPE
	gDevLinkCtrl_typ : 	STRUCT 
		Input : gDevLinkCtrl_Input_typ;
		Output : gDevLinkCtrl_Output_typ;
	END_STRUCT;
	gDevLinkCtrl_Input_typ : 	STRUCT 
		Cmd : gDevLinkCtrl_Input_Cmd_typ;
		Par : gDevLinkCtrl_Input_Par_typ;
	END_STRUCT;
	gDevLinkCtrl_Input_Cmd_typ : 	STRUCT 
		bGetLink : BOOL;
		bUsbCheck : BOOL;
	END_STRUCT;
	gDevLinkCtrl_Input_Par_typ : 	STRUCT 
		DeviceName : STRING[20];
		DevicePath : STRING[20];
	END_STRUCT;
	gDevLinkCtrl_Output_typ : 	STRUCT 
		Monitor : gDevLinkCtrl_Output_Monitor_typ;
		Status : gDevLinkCtrl_Output_Status_typ;
	END_STRUCT;
	gDevLinkCtrl_Output_Monitor_typ : 	STRUCT 
		DevLinkHandle : UDINT;
	END_STRUCT;
	gDevLinkCtrl_Output_Status_typ : 	STRUCT 
		DevLinkDone : BOOL;
		UsbCheckDone : BOOL;
	END_STRUCT;
END_TYPE
