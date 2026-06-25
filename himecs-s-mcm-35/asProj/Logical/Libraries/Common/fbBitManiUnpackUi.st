
(* UINT to BOOL array (unpacking) *)
FUNCTION_BLOCK fbBitManiUnpackUi
	
	FOR usiCnt := 0 TO usiArraySize-1 DO
		uiData[usiCnt] := INT_TO_BOOL(SHR(uiPackedData,usiCnt) AND 16#01);
	END_FOR;
	
END_FUNCTION_BLOCK
