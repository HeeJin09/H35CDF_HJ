
ACTION _LecmSystemInit: 
	
	(* ------------------------------------------------------------ *)
    (* 1. System Configuration                                      *)
    (* ------------------------------------------------------------ *)
	ConfigSystem.IsBusAEnabled := TRUE;    (* for now *)
	ConfigSystem.IsBusBEnabled := TRUE;    (* for now *)
	ConfigSystem.ActiveLecmCount := 3;

	ConfigSystem.IsLecmActive[0] := TRUE;   (* LECM#1 *)
	ConfigSystem.IsLecmActive[1] := TRUE;   (* LECM#2 *)
	ConfigSystem.IsLecmActive[2] := TRUE;   (* LECM#3 *)
	ConfigSystem.IsLecmActive[3] := FALSE;
	ConfigSystem.IsLecmActive[4] := FALSE;
	
	NodeBusMap[0] := CAN_BUS_A;   (* LECM#1 *)
	NodeBusMap[1] := CAN_BUS_A;   (* LECM#2 *)
	NodeBusMap[2] := CAN_BUS_B;   (* LECM#3 *)
	NodeBusMap[3] := CAN_BUS_RESERVED;   (* Reserved *)
	NodeBusMap[4] := CAN_BUS_RESERVED;   (* Reserved *)
	
	(* ------------------------------------------------------------ *)
	(* 2. Physical CAN Device Mapping                               *)
	(* ------------------------------------------------------------ *)
	
	CASE uiModId OF
		CPU_MODID_X20CP1686X:
			(* CAN BUS_A with X20CP1686X mapping *)
			LecmCanNet.BusA.Primary.DevName   := 'IF6.ST1.IF1';	(* Primary *)
			LecmCanNet.BusA.Secondary.DevName := 'IF6.ST2.IF1';	(* Secondary *)
		
		CPU_MODID_X20CP3687X:
		  	(* CAN BUS_A with X20CP3687X mapping *)
			LecmCanNet.BusA.Primary.DevName   := 'SS2.IF1';		(* Primary *)
			LecmCanNet.BusA.Secondary.DevName := 'SS3.IF1';		(* Secondary *)
			(* CAN BUS_B with X20CP3687X mapping *)
			LecmCanNet.BusB.Primary.DevName   := 'SS2.IF2';		(* Primary *)
			LecmCanNet.BusB.Secondary.DevName := 'SS3.IF2';		(* Secondary *)

		ELSE
			(* Default to CAN BUS_A with X20CP1686X mapping *)
			LecmCanNet.BusA.Primary.DevName   := 'IF6.ST1.IF1';	(* Primary *)
			LecmCanNet.BusA.Secondary.DevName := 'IF6.ST2.IF1';	(* Secondary *)
			LecmSystemInitDone := FALSE;
			RETURN;
	END_CASE;
	
	(* ------------------------------------------------------------ *)
	(* 3. Rx Driver Configuration                                   *)
	(* ------------------------------------------------------------ *)
	LecmCanNet.BusA.Rx.Driver.Enable := TRUE;
	LecmCanNet.BusA.Rx.Driver.DevNamePrimary	:= LecmCanNet.BusA.Primary.DevName;
	LecmCanNet.BusA.Rx.Driver.DevNameSecondary	:= LecmCanNet.BusA.Secondary.DevName;
	LecmCanNet.BusA.Rx.Driver.LecmActiveFlags	:= ConfigSystem.IsLecmActive;
	LecmCanNet.BusA.Rx.Driver.BudgetPerCall		:= 16;
	LecmCanNet.BusA.Rx.Driver.PrimaryAliveTimeoutLT := 50000;   (* tune *)
	
	LecmCanNet.BusB.Rx.Driver.Enable := TRUE;
	LecmCanNet.BusB.Rx.Driver.DevNamePrimary	:= LecmCanNet.BusB.Primary.DevName;
	LecmCanNet.BusB.Rx.Driver.DevNameSecondary	:= LecmCanNet.BusB.Secondary.DevName;
	LecmCanNet.BusB.Rx.Driver.LecmActiveFlags	:= ConfigSystem.IsLecmActive;
	LecmCanNet.BusB.Rx.Driver.BudgetPerCall		:= 16;
	LecmCanNet.BusB.Rx.Driver.PrimaryAliveTimeoutLT := 50000;   (* tune *)
	
	(* ------------------------------------------------------------ *)
	(* 4. Tx Driver Enable                                          *)
	(* ------------------------------------------------------------ *)
	LecmCanNet.BusA.Primary.Tx.Driver.Enable 	:= TRUE;
	LecmCanNet.BusA.Secondary.Tx.Driver.Enable 	:= TRUE;

	LecmCanNet.BusB.Primary.Tx.Driver.Enable 	:= TRUE;
	LecmCanNet.BusB.Secondary.Tx.Driver.Enable 	:= TRUE;
	
	(* ------------------------------------------------------------ *)
	(* 5. Init Done Flag                                            *)
	(* ------------------------------------------------------------ *)
	LecmSystemInitDone := TRUE;
	
END_ACTION

ACTION _CmmSystemInit:
	(* ------------------------------------------------------------ *)
	(* 1. Physical CAN Device Mapping                               *)
	(* ------------------------------------------------------------ *)
	CmmCanNet.Bus.Primary.DevName := CmmDevNamePrimary;
	CmmCanNet.Bus.Secondary.DevName := CmmDevNameSecondary;
	CmmRxActiveFlags := TRUE;
	
	(* ------------------------------------------------------------ *)
	(* 2. Rx Driver Configuration                                   *)
	(* ------------------------------------------------------------ *)
	CmmCanNet.Bus.Rx.Driver.Enable := TRUE;
	CmmCanNet.Bus.Rx.Driver.DevNamePrimary := CmmCanNet.Bus.Primary.DevName;
	CmmCanNet.Bus.Rx.Driver.DevNameSecondary := CmmCanNet.Bus.Secondary.DevName;
	CmmCanNet.Bus.Rx.Driver.CmmActiveFlag := CmmRxActiveFlags;
	CmmCanNet.Bus.Rx.Driver.BudgetPerCall := 16;
	CmmCanNet.Bus.Rx.Driver.PrimaryAliveTimeoutLT := 50000;

	(* ------------------------------------------------------------ *)
	(* 3. Tx Driver Enable                                          *)
	(* ------------------------------------------------------------ *)
	CmmCanNet.Bus.Primary.Tx.Driver.Enable := TRUE;
	CmmCanNet.Bus.Secondary.Tx.Driver.Enable := TRUE;

	(* ------------------------------------------------------------ *)
	(* 4. Init Done Flag                                            *)
	(* ------------------------------------------------------------ *)
	CmmSystemInitDone := TRUE;
END_ACTION
