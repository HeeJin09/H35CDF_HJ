
TYPE
	gMbCtrl_typ : 	STRUCT 
		Slave : gMbCtrl_Slave_typ;
		Master : gMbCtrl_Master_typ;
	END_STRUCT;
	gMbCtrl_Slave_typ : 	STRUCT 
		Buffer : gMbCtrl_Slave_Buffer_typ;
		Data : gMbCtrl_Slave_DATA_typ;
	END_STRUCT;
	gMbCtrl_Slave_Buffer_typ : 	STRUCT 
		RD40000 : UINT;
	END_STRUCT;
	gMbCtrl_Slave_DATA_typ : 	STRUCT 
		DATA40000 : UINT;
	END_STRUCT;
	gMbCtrl_Master_typ : 	STRUCT 
		Cmd : gMbCtrl_Master_Cmd_typ;
		Buffer : gMbCtrl_Master_Buffer_typ;
		Data : gMbCtrl_Master_Data_typ;
	END_STRUCT;
	gMbCtrl_Master_Cmd_typ : 	STRUCT 
		RD40000 : BOOL;
	END_STRUCT;
	gMbCtrl_Master_Buffer_typ : 	STRUCT 
		RD40000 : UINT;
	END_STRUCT;
	gMbCtrl_Master_Data_typ : 	STRUCT 
		DATA40000 : UINT;
	END_STRUCT;
END_TYPE
