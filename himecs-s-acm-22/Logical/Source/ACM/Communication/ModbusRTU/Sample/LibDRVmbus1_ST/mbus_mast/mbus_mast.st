(********************************************************************
 * COPYRIGHT -- Bernecker + Rainer
 ********************************************************************
 * Program: mbus_mast
 * File: mbus_mast.st
 * Author: Bernecker + Rainer
 * Created: February 17, 2010
 ********************************************************************
 * Implementation of program mbus_mast
 ********************************************************************)


PROGRAM _INIT
(* init program *)

	Master.S1			:= FALSE;
	Master.S2			:= TRUE;
	LibDRVmbus.EventPV3	:= FALSE;
	LibDRVmbus.EventPV4	:= FALSE;
	
	Master.MBMOpen_0.enable		:= TRUE;
	Master.MBMOpen_0.pDevice	:= ADR('IF6.ST2.IF1');  (* Device description string *)
	Master.MBMOpen_0.pMode		:= ADR('/PHY=RS485 /PA=E /DB=8 /SB=1 /BD=19200');  (* Mode description string *)
	Master.MBMOpen_0.pConfig	:= ADR('datamod');  (* Data object name *)
	Master.MBMOpen_0.timeout	:= 2000;  (* Timeout in milliseconds (the value must be a multiple of 10 and >250ms) *)
	Master.MBMOpen_0.ascii		:= 0;  (* 0 = RTU / 1 = ASCII *)
	Master.MBMOpen_0();
	
	LibDRVmbus.LocalPV4[0] := 0;
	LibDRVmbus.LocalPV4[1] := 0;
	LibDRVmbus.LocalPV4[2] := 0;
	LibDRVmbus.LocalPV3[0] := 0;
	LibDRVmbus.LocalPV3[1] := 0;
	LibDRVmbus.LocalPV3[2] := 0;
	
END_PROGRAM

PROGRAM _CYCLIC
(* cyclic program *)

	LibDRVmbus.EventPV3 := TRUE;		

	(*When the command S1 is false the MBMaster FUB is executed, otherwise the MCMCmd FUB is executed*)
	IF (Master.S1 = FALSE) THEN
		Master.MBMaster_0.enable	:= TRUE;
		Master.MBMaster_0.ident		:= Master.MBMOpen_0.ident;
		Master.MBMaster_0();
	ELSE
		Master.MBMCmd_0.enable	:= TRUE;
		Master.MBMCmd_0.ident	:= Master.MBMOpen_0.ident;
		Master.MBMCmd_0.mfc 	:= 16;  (* Modbus function call *)
		Master.MBMCmd_0.node	:= 1;  (* address of the slave station *)
		Master.MBMCmd_0.data	:= ADR(LibDRVmbus.LocalPV4[0]);  (* address of data area *)
		Master.MBMCmd_0.offset	:= 0;
		Master.MBMCmd_0.len		:= 3;					
		Master.MBMCmd_0();
	END_IF
	
	// Data mapping
	gMbCtrl.Master.Data.DATA40000	:=	LibDRVmbus.LocalPV3[0];

	(*When the command is S2 is false, then the driver environment is closed*)
	IF (Master.S2 = FALSE) THEN
		Master.MBMClose_0.enable	:= TRUE;
		Master.MBMClose_0.ident		:= Master.MBMOpen_0.ident;
		Master.MBMClose_0();
	END_IF
	
END_PROGRAM