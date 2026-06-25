
(* TODO: Add your comment here *)
FUNCTION INC10000
	IF X >= N - 1 THEN
		INC10000 := 0;
	ELSE
		IF Y = 9999 THEN			
			INC10000 := X + 1;
		ELSE
			INC10000 := X;
		END_IF;
	END_IF;
END_FUNCTION
