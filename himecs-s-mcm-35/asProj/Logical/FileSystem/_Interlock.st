
ACTION _Interlock_CreateFile :
	(* --------------------------------------------------------------------
	 Interlock create files (Configuration, Trend, Setting)
	 -------------------------------------------------------------------- *)
	interlock_create_file := TRUE;
	
	IF NOT (start_data_record = TRUE) THEN		
		(* interlock; Start save trend and alarm data *)
		file_system_status := fiSTANDSTILL;
	ELSIF NOT is_link_device_ok THEN
		(* interlock; devlink for today should be created *)
		file_system_status := fiERR_DIR_NOT_EXIST;
	ELSIF NOT (Handling.Data.Step = WAIT_CMD) THEN
		(* interlock; file handling should be standstill *)
		file_system_status := fiBUSY;
	ELSE
		interlock_create_file := FALSE;
	END_IF;

END_ACTION


ACTION _Interlock_ReadFile :
	(*--------------------------------------------------------------------
	 Interlock read files
	 -------------------------------------------------------------------- *)
	interlock_read_file := TRUE;
	
	IF NOT(Handling.Functionblock.FileOpen_0.status = 0) THEN
		(* interlock; file handling should be standstill *)	
		file_system_status := fiERR_FILE_NOT_FOUND;
	ELSE
		interlock_read_file := FALSE;
	END_IF
	
	
END_ACTION