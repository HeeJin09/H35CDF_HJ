
(* TODO: Add your comment here *)
FUNCTION_BLOCK fbBitMani
	usiShiftedData := SHR(usiData,usiStartBitPos);
	IF ((usiStartBitPos + usiNoOfBits - 1) < 8) THEN
		usiTmpOut := 16#01 AND usiShiftedData;
		
		IF (usiNoOfBits > 1) THEN
			FOR usiCnt := 1 TO usiNoOfBits-1 BY 1 DO
				usiTmpOut := usiTmpOut OR SHL((SHR(usiShiftedData,usiCnt) AND 16#01),usiCnt);
			END_FOR;
		END_IF;
	ELSE
		usiTmpOut := 0;
	END_IF;
	usiOut := usiTmpOut;
END_FUNCTION_BLOCK
