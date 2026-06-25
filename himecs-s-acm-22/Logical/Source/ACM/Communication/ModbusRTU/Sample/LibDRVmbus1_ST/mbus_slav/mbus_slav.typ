(********************************************************************
 * COPYRIGHT -- Bernecker + Rainer
 ********************************************************************
 * Program: mbus_slav
 * File: mbus_slav.typ 
 * Author: Bernecker + Rainer
 * Created: February 17, 2010
 ********************************************************************
 * Local data types of program mbus_slav
 ********************************************************************)

TYPE
	Slave_typ : 	STRUCT 
		MBSOpen_0 : MBSOpen; (*The MBSOpen FUB configures the interface and initializes the internal structures that are required*)
		MBSlave_0 : MBSlave; (*This FBK operates the ModBus protocol in runtime
It responds to queries from the Modbus master (MBMaster() or MBMCmd() and operates (write / read) the simulated Modbus variables (MB0[x], MB1[x], MB3[x], MB4[x])*)
		MBSClose_0 : MBSClose; (*The FUB closes the driver environment to enable the MBSOpen FUB to be called again*)
		S1 : BOOL; (*command to start the MBMClose FUB*)
	END_STRUCT;
END_TYPE
