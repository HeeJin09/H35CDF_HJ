(*
// Setting file handling state*)

TYPE
	ParFileState_enum : 
		(
		ST_PAR_FILE_INIT,
		ST_PAR_FILE_WAIT,
		ST_PAR_FILE_OPEN,
		ST_PAR_FILE_READ,
		ST_PAR_FILE_CLOSE
		);
END_TYPE
