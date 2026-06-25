
(* BOOL array to UINT (packing) *)
FUNCTION_BLOCK fbBitManiPackUi

	usiTmpOut := 0;
	
	FOR usiCnt := 0 TO usiArraySize-1 DO
		usiTmpOut := usiTmpOut OR SHL(BOOL_TO_UINT(uiData[usiCnt]),usiCnt);
	END_FOR;
	
	uiPackedData := usiTmpOut;

END_FUNCTION_BLOCK
