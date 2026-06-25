(********************************************************************
 * COPYRIGHT -- Bernecker + Rainer
 ********************************************************************
 * Program: mbus_slav
 * File: mbus_slav.st
 * Author: Bernecker + Rainer
 * Created: February 17, 2010
 ********************************************************************
 * Implementation of program mbus_slav
 ********************************************************************)

PROGRAM _INIT
(* init program *)
	Slave.S1 := 0;

	MB4[0] := 0;
	MB4[1] := 0;
	MB4[2] := 0;
	
	Slave.MBSOpen_0.enable		:= TRUE;
	Slave.MBSOpen_0.pDevice 	:= ADR('IF6.ST1.IF1');  (* Device description string *)
	Slave.MBSOpen_0.pMode 		:= ADR('/PHY=RS485 /PA=E /DB=8 /SB=1 /BD=19200');  (* Mode description string *)
	Slave.MBSOpen_0.pCoilStat	:= 0;  (* Coil Status (Modbus simulation variable) *)
	Slave.MBSOpen_0.pInputStat	:= 0;  (* Input Status (Modbus simulation variable) *)
	Slave.MBSOpen_0.pInputReg	:= 0;  (* Input Register (Modbus simulation variable) *)
	Slave.MBSOpen_0.pHoldingReg	:= 0;  (* Holding Register (Modbus simulation variable) *)
	Slave.MBSOpen_0.own_ID		:= 1;  (* Own node number *)
	Slave.MBSOpen_0.timeout		:= 2000;  (* Timeout in milliseconds (the value must be a multiple of 10 and >250ms) *)
	Slave.MBSOpen_0();

	Slave.MBSlave_0.enable	:= TRUE;
	Slave.MBSlave_0.ident	:= Slave.MBSOpen_0.ident;
	
END_PROGRAM

PROGRAM _CYCLIC
(* cyclic program *)
	atDataCtrl;
	
	Slave.MBSlave_0();
	
	(*When the command S1 is TRUE, then the driver environment is closed*)
	IF (Slave.S1 = TRUE) THEN			
	    Slave.MBSClose_0.enable	:= TRUE;
	    Slave.MBSClose_0.ident	:= Slave.MBSOpen_0.ident;
	    Slave.MBSClose_0();
	END_IF
	
	
END_PROGRAM