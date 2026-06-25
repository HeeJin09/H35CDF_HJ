(* =================================================================================================
   File Name: CMM_Tx.typ
   -------------------------------------------------------------------------------------------------
   Description:
   Local data types for the CMM J1939 CAN Tx task.
================================================================================================= *)

TYPE
	CmmTxRawData_typ : STRUCT
		TdcOffsInjectorTest : ARRAY[0..7] OF USINT; (* PGN 0xFF00 payload buffer, DLC=5 *)
		Ic1 : ARRAY[0..7] OF USINT; (* PGN 0xFF01 payload buffer, DLC=8 *)
	END_STRUCT;
END_TYPE