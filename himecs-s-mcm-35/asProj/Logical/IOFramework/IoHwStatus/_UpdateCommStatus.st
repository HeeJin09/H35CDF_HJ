
ACTION _UpdateCommStatus:

(* abPowerLinkSt[0..9]  : POWERLINK / remote IO network status *)
(* abPowerLinkSt[10..11]: legacy ESM communication status slot *)
	
	// 2: ACM_X1, 3: ACM_X2
	IF Active_OTS THEN
		// 0: MCM_X1, 1: MCM_X2
		abPowerLinkSt[0] := 1;
		abPowerLinkSt[1] := 1;
		abPowerLinkSt[2] := 1;
		abPowerLinkSt[3] := 1;
		// 4: MCM_RM_MCP_IF1, 5: MCM_RM_MCP_IF2 (bus coupler in the MCP)
		abPowerLinkSt[4] := 1;
		abPowerLinkSt[5] := 1;
		// 6: MCM_RM_IOP_IF1, 7: MCM_RM_IOP_IF2
		abPowerLinkSt[6] := 1;
		abPowerLinkSt[7] := 1;
		// 8: MCM_RM_LOP_IF1, 9: MCM_RM_LOP_IF2
		abPowerLinkSt[8] := 1;
		abPowerLinkSt[9] := 1;
		// 10: ESM_X1, 11: ESM_X2
		abPowerLinkSt[10] := 1;
		abPowerLinkSt[11] := 1;
		
		//12 MCP Rotary switc
		//	abPowerLinkSt[12] := 1;
	ELSE	
		// 0: MCM_X1, 1: MCM_X2
		abPowerLinkSt[0] := bMcmPwrLink1;
		abPowerLinkSt[1] := bMcmPwrLink2;
		abPowerLinkSt[2] := bAcmPwrLink1;
		abPowerLinkSt[3] := bAcmPwrLink2;
		// 4: MCM_RM_MCP_IF1, 5: MCM_RM_MCP_IF2 (bus coupler in the MCP)
		abPowerLinkSt[4] := bMcmRm1PwrLink1;
		abPowerLinkSt[5] := bMcmRm1PwrLink2;
		// 6: MCM_RM_IOP_IF1, 7: MCM_RM_IOP_IF2
		abPowerLinkSt[6] := bMcmRm2PwrLink1;
		abPowerLinkSt[7] := bMcmRm2PwrLink2;
		// 8: MCM_RM_LOP_IF1, 9: MCM_RM_LOP_IF2
		abPowerLinkSt[8] := bMcmRm3PwrLink1;
		abPowerLinkSt[9] := bMcmRm3PwrLink2;
		// 10: ESM_X1, 11: ESM_X2
		abPowerLinkSt[10] := bEsmPwrLink1;
		abPowerLinkSt[11] := bEsmPwrLink2;
		
		//		IF usiMcmNode = 240 THEN
		//			abPowerLinkSt[12] := 1;
		//		ELSE
		//			abPowerLinkSt[12] := 0;
		//		END_IF223
			
	END_IF
	////////////////Configuarion /////////////////
	(*  0: MCM_X1, 1: MCM_X2
	abPowerLinkSt[0] := bMcmPwrLink1;
	abPowerLinkSt[1] := bMcmPwrLink2;
	// 2: ACM_X1, 3: ACM_X2
	abPowerLinkSt[2] := bAcmPwrLink1;
	abPowerLinkSt[3] := bAcmPwrLink2;
	// 4: MCM_RM_MCP_IF1, 5: MCM_RM_MCP_IF2 (bus coupler in the MCP)
	abPowerLinkSt[4] := bMcmRm1PwrLink1;
	abPowerLinkSt[5] := bMcmRm1PwrLink2;
	// 6: MCM_RM_IOP_IF1, 7: MCM_RM_IOP_IF2
	abPowerLinkSt[6] := bMcmRm2PwrLink1;
	abPowerLinkSt[7] := bMcmRm2PwrLink2;
	// 8: MCM_RM_LOP_IF1, 9: MCM_RM_LOP_IF2
	abPowerLinkSt[8] := bMcmRm3PwrLink1;
	abPowerLinkSt[9] := bMcmRm3PwrLink2;
	// 10: ESM_X1, 11: ESM_X2
	abPowerLinkSt[10] := bEsmPwrLink1;
	abPowerLinkSt[11] := bEsmPwrLink2;
	*)
	////////////////Configuarion /////////////////
	
END_ACTION
