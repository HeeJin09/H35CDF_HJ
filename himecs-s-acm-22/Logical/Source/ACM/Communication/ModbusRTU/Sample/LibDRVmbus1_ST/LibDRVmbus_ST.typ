(********************************************************************
 * COPYRIGHT -- Bernecker + Rainer
 ********************************************************************
 * File: Global.typ
 * Author: Bernecker + Rainer
 * Created: February 12, 2010
 ********************************************************************
 * Global data types of project Modbus
 ********************************************************************)

TYPE
	LibDRVmbus_typ : 	STRUCT 
		EventPV3 : BOOL; (*command to start reading*)
		EventPV4 : BOOL; (*command to start writing*)
		LocalPV3 : ARRAY[0..2] OF UINT; (*array to read the values from the slave*)
		LocalPV4 : ARRAY[0..2] OF UINT; (*array to write the values to the slave*)
	END_STRUCT;
END_TYPE
