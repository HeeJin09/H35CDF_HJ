
ACTION _FileHandlingSequence: 
	(* --------------------------------------------------------------------
	Sequence of file handling
	-------------------------------------------------------------------- *)
	CASE Handling.Data.Step OF		
		
		WAIT_CMD:  (* Wait and comannd step *)
			IF Handling.Command.bDevLink = 1 THEN
				(* Create a new file with the name from the variable "Handling.Data.FileName" *)
				Handling.Data.Step := DEVLINK;  (* next Step*)  	
				
			ELSIF Handling.Command.bCreateFile = 1 THEN
				(* Create a new file with the name from the variable "Handling.Data.FileName" *)
				Handling.Data.Step := FILE_CREATE;  (* next Step*)  	
		
			ELSIF Handling.Command.bWriteFile = 1 THEN
				(* writes the data from variable "Handling.Data.WriteData" 
				   in the file with the name from the variable "Handling.Data.FileName" *)
				Handling.Data.Step := FILE_OPEN_TO_WRITE;  (* next Step*)  
				
			ELSIF Handling.Command.bReadFile = 1 THEN
				(* read data to variable "Handling.Data.ReadData" 
				   from the file with the name of the variable "Handling.Data.FileName" *)
				Handling.Data.Step := FILE_OPEN_TO_READ;  (* next Step*)  
				
			ELSIF Handling.Command.bReadExFile = 1 THEN
				(* read data to variable "Handling.Data.ReadData" 
				   from the file with the name of the variable "Handling.Data.FileName" *)
				Handling.Data.Step := FILE_OPEN_TO_READ_EX;  (* next Step*)  	

			ELSIF Handling.Command.bCopyFile = 1 THEN
				(* creates a copy with the name from the variable "Handling.Data.NewFileName"
				   from the file with the name from the variable "Handling.Data.FileName" *)
				Handling.Data.Step := FILE_COPY;  (* next Step*)  	

			ELSIF Handling.Command.bRenameFile = 1 THEN
				(* renames the the file with the name from the variable "Handling.Data.FileName"
				   to the name from the variable "Handling.Data.NewFileName" *)
				Handling.Data.Step := FILE_RENAME;  (* next Step*)  
															
			ELSIF Handling.Command.bDeleteFile = 1 THEN
				(* deletes the file with the name from the variable "Handling.Data.FileName" *)
				Handling.Data.Step := FILE_DELETE;  (* next Step*)  
				
			ELSIF Handling.Command.bDirRead = 1 THEN
				(* reads individual filenames or subdirectories from the variable "Handling.Data.FileName" *)
				Handling.Data.Step := DIR_OPEN;  (* next Step*)  
				
			ELSIF Handling.Command.bDevUnlink = 1 THEN
				(* deletes the file with the name from the variable "Handling.Data.FileName" *)
				Handling.Data.Step := DEVUNLINK;  (* next Step*)  
			
			END_IF
		
			(***********************************************************************************************)	
		DEVLINK:  (* link (create) a file device *)
			Handling.Functionblock.DevLink_0.enable := 1;
			Handling.Functionblock.DevLink_0.pDevice := ADR(Handling.Data.Device);  (* name of the device, which is needed for other functionblocks *)
			Handling.Functionblock.DevLink_0.pParam := ADR(Handling.Data.Parameter);  (* devicepath *)
			Handling.Functionblock.DevLink_0;  (* call the function*)
			
			IF Handling.Functionblock.DevLink_0.status = 0 OR
				Handling.Functionblock.DevLink_0.status = fiERR_DEVICE_ALREADY_EXIST THEN  (* DevLink successful *)
				Handling.Command.bDevLink := 0;
				Handling.Data.Step := WAIT_CMD;  (* next Step*)
			ELSIF Handling.Functionblock.DevLink_0.status = ERR_FUB_BUSY THEN  (* DevLink not finished -> redo *)			
				(* Busy *)	
			ELSIF Handling.Functionblock.DevLink_0.status = fiERR_SYSTEM THEN  (* DevLink error = fiERR_SYSTEM -> detailed info with function "FileIoGetSysError" *)			
				(* get detail errorinformation *)
				Error := FileIoGetSysError();	
				(* Goto Error Step *)
				Handling.Data.Step := ERROR;			
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	
			
			(***********************************************************************************************)		
		FILE_CREATE:  (* create a new File with the selected name  *)
			Handling.Functionblock.FileCreate_0.enable := 1;
			Handling.Functionblock.FileCreate_0.pDevice := ADR(Handling.Data.Device);  (* name of the linked device *)
			Handling.Functionblock.FileCreate_0.pFile := ADR(Handling.Data.FileName);  (* name of the file *)
			Handling.Functionblock.FileCreate_0;  (* call the function*)
			
			IF Handling.Functionblock.FileCreate_0.status = 0 THEN  (* FileCreate successful *)
				Handling.Data.Step := FILE_CLOSE_AFTER_CREATE;  (* next Step*)
			ELSIF Handling.Functionblock.FileCreate_0.status = ERR_FUB_BUSY THEN  (* FileCreate not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	
			
		FILE_CLOSE_AFTER_CREATE:	 (* close file, because of limited number of available file handles on the system *)
			Handling.Functionblock.FileClose_0.enable := 1;
			Handling.Functionblock.FileClose_0.ident := Handling.Functionblock.FileCreate_0.ident; (* ident for FileCreate-functionblock*)
			Handling.Functionblock.FileClose_0;  (* call the function*)
			
			IF Handling.Functionblock.FileClose_0.status = 0 THEN  (* FileClose successful *)
				create_new_cfg_file := FALSE;
				Handling.Data.Step := WAIT_CMD;  (* next Step*)
				Handling.Command.bCreateFile := 0;  (* clear command *)
				Handling.Command.bWriteFile := 1;
			ELSIF Handling.Functionblock.FileClose_0.status = ERR_FUB_BUSY THEN  (* FileClose not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	

			(***********************************************************************************************)	
		FILE_OPEN_TO_WRITE:	(* open file for write access *)
			Handling.Functionblock.FileOpen_0.enable := 1;
			Handling.Functionblock.FileOpen_0.pDevice := ADR(Handling.Data.Device);  (* name of the linked device *)
			Handling.Functionblock.FileOpen_0.pFile :=  ADR(Handling.Data.FileName);  (* name of the file *)
			Handling.Functionblock.FileOpen_0.mode := fiWRITE_ONLY; (* write access *)
			Handling.Functionblock.FileOpen_0;  (* call the function*)

			IF Handling.Functionblock.FileOpen_0.status = 0 THEN  (* FileOpen successful *)
				Handling.Data.Step := FILE_WRITE;  (* next Step*)
			ELSIF Handling.Functionblock.FileOpen_0.status = ERR_FUB_BUSY THEN  (* FileOpen not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := 255;
			END_IF	

		FILE_WRITE: (* write data into file *)
			Handling.Functionblock.FileWrite_0.enable := 1;
			Handling.Functionblock.FileWrite_0.ident := Handling.Functionblock.FileOpen_0.ident;
			IF Handling.Functionblock.FileOpen_0.filelen = 0 THEN
				Handling.Functionblock.FileWrite_0.offset := 0;   (* start at the beginning of the file *)
			ELSE
				Handling.Functionblock.FileWrite_0.offset := Handling.Functionblock.FileOpen_0.filelen;
			END_IF
			
			Handling.Functionblock.FileWrite_0.pSrc := ADR(Handling.Data.WriteData);
			Handling.Functionblock.FileWrite_0.len := Handling.Data.DataLength; //SIZEOF(Handling.Data.WriteData); //not exact
			Handling.Functionblock.FileWrite_0;  (* call the function*)

			IF Handling.Functionblock.FileWrite_0.status = 0 THEN  (* FileWrite successful *)
				Handling.Data.Step := FILE_CLOSE_AFTER_WRITE;  (* next Step*)
			ELSIF Handling.Functionblock.FileWrite_0.status = ERR_FUB_BUSY THEN  (* FileWrite not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	

		FILE_CLOSE_AFTER_WRITE:	 (* close file, because of limited number of available file handles on the system *)
			Handling.Functionblock.FileClose_0.enable := 1;
			Handling.Functionblock.FileClose_0.ident := Handling.Functionblock.FileOpen_0.ident; (* ident for FileCreate-functionblock*)
			Handling.Functionblock.FileClose_0;  (* call the function*)
			
			IF Handling.Functionblock.FileClose_0.status = 0 THEN  (* FileClose successful *)
				Handling.Data.Step := WAIT_CMD;  (* next Step*)
				Handling.Command.bWriteFile := 0;  (* clear command *)
			ELSIF Handling.Functionblock.FileClose_0.status = ERR_FUB_BUSY THEN  (* FileClose not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	
			
			(***********************************************************************************************)	
		FILE_OPEN_TO_READ:	(* open file for read access *)
			Handling.Functionblock.FileOpen_0.enable := 1;
			Handling.Functionblock.FileOpen_0.pDevice := ADR(Handling.Data.Device);  (* name of the linked device *)
			Handling.Functionblock.FileOpen_0.pFile :=  ADR(Handling.Data.FileName);  (* name of the file *)
			Handling.Functionblock.FileOpen_0.mode := fiREAD_ONLY;  (* read access *)
			Handling.Functionblock.FileOpen_0;  (* call the function*)

			IF Handling.Functionblock.FileOpen_0.status = 0 THEN  (* FileOpen successful *)
				Handling.Data.Step := FILE_READ;  (* next Step*)
			ELSIF Handling.Functionblock.FileOpen_0.status = ERR_FUB_BUSY THEN  (* FileOpen not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	

		FILE_READ: (* read data from file *)
			Handling.Functionblock.FileRead_0.enable := 1;
			Handling.Functionblock.FileRead_0.ident := Handling.Functionblock.FileOpen_0.ident;  (* ident of the previous "FileOpen" *)
			Handling.Functionblock.FileRead_0.offset := 0;  (* start at the beginning of the file *)
			Handling.Functionblock.FileRead_0.pDest := ADR(Handling.Data.ReadData );  (* adress of the destination of reaaded datas *)
			Handling.Functionblock.FileRead_0.len := SIZEOF( Handling.Data.ReadData );  (* lenght of data, which should be readed *)			
			Handling.Functionblock.FileRead_0;  (* call the function*)

			IF Handling.Functionblock.FileRead_0.status = 0 THEN  (* FileRead successful *)
				Handling.Data.Step := FILE_CLOSE_AFTER_READ;  (* next Step*)
			ELSIF Handling.Functionblock.FileRead_0.status = ERR_FUB_BUSY THEN  (* FileRead not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	

		FILE_CLOSE_AFTER_READ:	 (* close file, because of limited number of available file handles on the system *)
			Handling.Functionblock.FileClose_0.enable := 1;
			Handling.Functionblock.FileClose_0.ident := Handling.Functionblock.FileOpen_0.ident; (* ident for FileCreate-functionblock*)
			Handling.Functionblock.FileClose_0;  (* call the function*)
			
			IF Handling.Functionblock.FileClose_0.status = 0 THEN  (* FileClose successful *)
				Handling.Data.Step := WAIT_CMD;  (* next Step*)
				Handling.Command.bReadFile := 0;  (* clear command *)
			ELSIF Handling.Functionblock.FileClose_0.status = ERR_FUB_BUSY THEN  (* FileClose not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	

			(***********************************************************************************************)	
		FILE_OPEN_TO_READ_EX:	(* open file for read access *)
			Handling.Functionblock.FileOpen_0.enable := 1;
			Handling.Functionblock.FileOpen_0.pDevice := ADR(Handling.Data.Device);  (* name of the linked device *)
			Handling.Functionblock.FileOpen_0.pFile :=  ADR(Handling.Data.FileName);  (* name of the file *)
			Handling.Functionblock.FileOpen_0.mode := fiREAD_ONLY;  (* read access *)
			Handling.Functionblock.FileOpen_0;  (* call the function*)

			IF Handling.Functionblock.FileOpen_0.status = 0 THEN  (* FileOpen successful *)
				Handling.Data.Step := FILE_READ_EX;  (* next Step*)
			ELSIF Handling.Functionblock.FileOpen_0.status = ERR_FUB_BUSY THEN  (* FileOpen not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	

		FILE_READ_EX: (* read data from file *)
			Handling.Functionblock.FileReadEx_0.enable := 1;
			Handling.Functionblock.FileReadEx_0.ident := Handling.Functionblock.FileOpen_0.ident;  (* ident of the previous "FileOpen" *)
			Handling.Functionblock.FileReadEx_0.offset := 0;  (* start at the beginning of the file *)
			Handling.Functionblock.FileReadEx_0.pDest := ADR(Handling.Data.ReadData);  (* adress of the destination of reaaded datas *)
			Handling.Functionblock.FileReadEx_0.len := SIZEOF( Handling.Data.ReadData );  (* lenght of data, which should be readed *)			
			Handling.Functionblock.FileReadEx_0;  (* call the function*)

			IF Handling.Functionblock.FileReadEx_0.status = 0 THEN  (* FileReadEx successful *)
				(* Handling.Functionblock.FileReadEx_0.bytesread includes the lenght of the readed data *)
				Handling.Data.Step := FILE_CLOSE_AFTER_READ_EX;  (* next Step*)
			ELSIF Handling.Functionblock.FileReadEx_0.status = ERR_FUB_BUSY THEN  (* FileReadEx not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	

		FILE_CLOSE_AFTER_READ_EX:	 (* close file, because of limited number of available file handles on the system *)
			Handling.Functionblock.FileClose_0.enable := 1;
			Handling.Functionblock.FileClose_0.ident := Handling.Functionblock.FileOpen_0.ident; (* ident for FileCreate-functionblock*)
			Handling.Functionblock.FileClose_0;  (* call the function*)
			
			IF Handling.Functionblock.FileClose_0.status = 0 THEN  (* FileClose successful *)
				Handling.Data.Step := WAIT_CMD;  (* next Step*)
				Handling.Command.bReadExFile := 0;  (* clear command *)
			ELSIF Handling.Functionblock.FileClose_0.status = ERR_FUB_BUSY THEN  (* FileClose not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	
			
			(***********************************************************************************************)	
		FILE_COPY: (* copy a file *)
		
			Handling.Functionblock.FileCopy_0.enable := 1;
			Handling.Functionblock.FileCopy_0.option := fiOVERWRITE;  (* overwrite existing file *)
			Handling.Functionblock.FileCopy_0.pSrcDev := ADR(Handling.Data.Device);  (* name of a linked device *)
			Handling.Functionblock.FileCopy_0.pSrc := ADR(Handling.Data.FileName);  (* name of the source file *)
			Handling.Functionblock.FileCopy_0.pDestDev := ADR(Handling.Data.DestDevice);  (* name of a linked device *)
			Handling.Functionblock.FileCopy_0.pDest := ADR(Handling.Data.NewFileName);  (* name of the new file*)
			Handling.Functionblock.FileCopy_0;  (* call the function*)
			
			IF Handling.Functionblock.FileCopy_0.status = 0 THEN  (* FileCopy successful *)
				Handling.Data.Step := WAIT_CMD;  (* next Step*)
				Handling.Command.bCopyFile := 0;  (* clear command *)
			ELSIF Handling.Functionblock.FileCopy_0.status = ERR_FUB_BUSY THEN  (* FileCopy not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF

			(***********************************************************************************************)	
		FILE_RENAME: (* rename a file *)
		
			Handling.Functionblock.FileRename_0.enable := 1;
			Handling.Functionblock.FileRename_0.pDevice := ADR(Handling.Data.Device);  (* name of the linked device *)
			Handling.Functionblock.FileRename_0.pName := ADR(Handling.Data.FileName);  (* actual file name *)
			Handling.Functionblock.FileRename_0.pNewName := ADR(Handling.Data.NewFileName);  (* new file name *)
			Handling.Functionblock.FileRename_0;  (* call the function*)
			
			IF Handling.Functionblock.FileRename_0.status = 0 THEN  (* FileRename successful *)
				Handling.Data.Step := WAIT_CMD;  (* next Step*)
				Handling.Command.bRenameFile := 0;  (* clear command *)
			ELSIF Handling.Functionblock.FileRename_0.status = ERR_FUB_BUSY THEN  (* FileRename not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF

			(***********************************************************************************************)	
		FILE_DELETE: (* delete a file *)
		
			Handling.Functionblock.FileDelete_0.enable := 1;
			Handling.Functionblock.FileDelete_0.pDevice := ADR(Handling.Data.Device);  (* name of a linked device *)
			Handling.Functionblock.FileDelete_0.pName := ADR(Handling.Data.FileName);  (* name of the source file *)
			Handling.Functionblock.FileDelete_0;  (* call the function*)
			
			IF Handling.Functionblock.FileDelete_0.status = 0 THEN  (* FileRename successful *)
				Handling.Data.Step := WAIT_CMD;  (* next Step*)
				Handling.Command.bDeleteFile := 0;  (* clear command *)
			ELSIF Handling.Functionblock.FileDelete_0.status = ERR_FUB_BUSY THEN  (* FileRename not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF
			
			(***********************************************************************************************)	
		DIR_OPEN: (* read information about files and folders *)	
			Handling.Functionblock.DirOpen_0.enable := 1;
			Handling.Functionblock.DirOpen_0.pDevice := ADR(Handling.Data.Device);  (* name of the device *)
			Handling.Functionblock.DirOpen_0.pName := 0;
			Handling.Functionblock.DirOpen_0;  (* call the function*)
			
			IF Handling.Functionblock.DirOpen_0.status = 0 THEN  (* DirOpen successful *)
				Counter := 0;  (* reset counter *)
				memset( ADR(Handling.Data.FileList[0]), 0, SIZEOF(Handling.Data.FileList) );  (* clear list*)
				Handling.Data.Step := DIR_READ;  (* next step*)
			ELSIF Handling.Functionblock.DirOpen_0.status = ERR_FUB_BUSY THEN  (* DirOpen not finished -> redo *)			
				(* Busy *)		
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF			
			
		DIR_READ: (* read information about files and folders *)
			Handling.Functionblock.DirReadEx_0.enable := 1;
			Handling.Functionblock.DirReadEx_0.ident := Handling.Functionblock.DirOpen_0.ident;  (* Directory identification *)
			Handling.Functionblock.DirReadEx_0.pData := ADR(ReadData);
			Handling.Functionblock.DirReadEx_0.data_len := SIZEOF(ReadData);
			Handling.Functionblock.DirReadEx_0;  (* call the function*)
			
			IF Handling.Functionblock.DirReadEx_0.status = 0 THEN  (* DirRead successful *)
				(* copy found name into string-array *)
				strcpy( ADR(Handling.Data.FileList[Counter]), ADR(ReadData.Filename[0]) );
				(* increase counter *)
				Counter := Counter + 1;
			ELSIF Handling.Functionblock.DirReadEx_0.status = fiERR_NO_MORE_ENTRIES  THEN  (* DirRead successful *)
				Handling.Data.EntryNum := Counter;
				Handling.Data.Step := DIR_CLOSE;  (* next step *)
			ELSIF Handling.Functionblock.DirReadEx_0.status = ERR_FUB_BUSY THEN  (* DirRead not finished -> redo *)			
				(* Busy *)
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF
			
		DIR_CLOSE: (* read information about files and folders *)	
			Handling.Functionblock.DirClose_0.enable := 1;
			Handling.Functionblock.DirClose_0.ident := Handling.Functionblock.DirOpen_0.ident;  (* Directory identification *)
			Handling.Functionblock.DirClose_0;  (* call the function*)
			
			IF Handling.Functionblock.DirClose_0.status = 0 THEN  (* DirInfo successful *)
				Handling.Data.Step := WAIT_CMD;  (* next step*)
				Handling.Command.bDirRead := 0; (* reset command *)
			ELSIF Handling.Functionblock.DirClose_0.status = ERR_FUB_BUSY THEN  (* DirClose not finished -> redo *)			
				(* Busy *)		
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	
				
			(***********************************************************************************************)
		DEVUNLINK:  (* Unlink (Destory) a file device *)
			Handling.Functionblock.DevUnlink_0.enable := 1;
			Handling.Functionblock.DevUnlink_0.handle := Handling.Functionblock.DevLink_0.handle;
			Handling.Functionblock.DevUnlink_0;  (* call the function*)
	
			IF Handling.Functionblock.DevUnlink_0.status = 0 THEN  (* DevLink successful *)
				Handling.Data.Step := WAIT_CMD;  (* next Step*)
				Handling.Command.bDevUnlink := 0; (* reset command *)		
			ELSIF Handling.Functionblock.DevUnlink_0.status = ERR_FUB_BUSY THEN  (* DevLink not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	
					
			(***********************************************************************************************)	
		ERROR:  (* Here some error Handling has to be implemented *)
			file_system_status := fiERR_FILE_SYSTEM;
			memsetstatus := memset(ADR(Handling.Command), 0, SIZEOF(Handling.Command));
			Handling.Data.Step := WAIT_CMD;
		
	END_CASE

END_ACTION

ACTION _FolderHandlingSequence :
	
	CASE Handling.Data.Step OF		

		WAIT_CMD:  (* Wait and comannd step *)
			IF Handling.Command.bDevLink = 1 THEN
				(* read all names of files and folders into the string-array "Handling.Data.FileList" *)
				Handling.Data.Step := DEVLINK;  (* next Step*)  
			
			ELSIF Handling.Command.bDirDelete = 1 THEN
				(* delete the directory with the name on the variable "Handling.Data.DirName" *)
				Handling.Data.Step := DIR_DELETE;  (* next Step*)  	
	
			ELSIF Handling.Command.bDirCreate = 1 THEN
				(* creates a new directory with the name on the variable "Handling.Data.DirName" *)
				Handling.Data.Step := DIR_CREATE;  (* next Step*)  

			ELSIF Handling.Command.bDirRead = 1 THEN
				(* read all names of files and folders into the string-array "Handling.Data.FileList" *)
				Handling.Data.Step := DIR_OPEN;  (* next Step*)  
								
			ELSIF Handling.Command.bDevMemInfo = 1 THEN
				(* read information about your device *)
				Handling.Data.Step := DIR_MEM_INFO;  (* next Step*)  
			
			ELSIF Handling.Command.bDevUnlink = 1 THEN
				(* set device settings*)
				Handling.Data.Step := DEVUNLINK;  (* next Step*)  
					
			END_IF
					
			(***********************************************************************************************)	
		DEVLINK:  (* link (create) a file device *)
			Handling.Functionblock.DevLink_0.enable := 1;
			Handling.Functionblock.DevLink_0.pDevice := ADR(Handling.Data.Device);  (* name of the device, which is needed for other functionblocks *)
			Handling.Functionblock.DevLink_0.pParam := ADR(Handling.Data.Parameter);  (* devicepath *)
			Handling.Functionblock.DevLink_0;  (* call the function*)
			
			IF Handling.Functionblock.DevLink_0.status = 0 THEN  (* DevLink successful *)
				Handling.Data.Step := WAIT_CMD;  (* next Step*)
				Handling.Command.bDevLink := 0;  (* reset command *)
				is_link_device_ok := TRUE;
			ELSIF Handling.Functionblock.DevLink_0.status = ERR_FUB_BUSY THEN  (* DevLink not finished -> redo *)			
				(* Busy *)	
			ELSIF Handling.Functionblock.DevLink_0.status = fiERR_SYSTEM THEN  (* DevLink error = fiERR_SYSTEM -> detailed info with function "FileIoGetSysError" *)			
				(* get detail errorinformation *)
				Error := FileIoGetSysError();	
				(* Goto Error Step *)
				Handling.Data.Step := ERROR;			
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF
			
			(***********************************************************************************************)	
		DIR_OPEN: (* read information about files and folders *)	
			Handling.Functionblock.DirOpen_0.enable := 1;
			Handling.Functionblock.DirOpen_0.pDevice := ADR(Handling.Data.Device);  (* name of the device *)
			Handling.Functionblock.DirOpen_0.pName := 0;
			Handling.Functionblock.DirOpen_0;  (* call the function*)
			
			IF Handling.Functionblock.DirOpen_0.status = 0 THEN  (* DirOpen successful *)
				Counter := 0;  (* reset counter *)
				memset( ADR(Handling.Data.FileList[0]), 0, SIZEOF(Handling.Data.FileList) );  (* clear list*)
				Handling.Data.Step := DIR_READ;  (* next step*)
			ELSIF Handling.Functionblock.DirOpen_0.status = ERR_FUB_BUSY THEN  (* DirOpen not finished -> redo *)			
				(* Busy *)		
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF			
			
		DIR_READ: (* read information about files and folders *)
			Handling.Functionblock.DirReadEx_0.enable := 1;
			Handling.Functionblock.DirReadEx_0.ident := Handling.Functionblock.DirOpen_0.ident;  (* Directory identification *)
			Handling.Functionblock.DirReadEx_0.pData := ADR(ReadData);
			Handling.Functionblock.DirReadEx_0.data_len := SIZEOF(ReadData);
			Handling.Functionblock.DirReadEx_0;  (* call the function*)
			
			IF Handling.Functionblock.DirReadEx_0.status = 0 THEN  (* DirRead successful *)
				(* copy found name into string-array *)
				strcpy( ADR(Handling.Data.FileList[Counter]), ADR(ReadData.Filename[0]) );
				(* increase counter *)
				Counter := Counter + 1;
			ELSIF Handling.Functionblock.DirReadEx_0.status = fiERR_NO_MORE_ENTRIES  THEN  (* DirRead successful *)
				Handling.Data.EntryNum := Counter;
				Handling.Data.Step := DIR_CLOSE;  (* next step *)
			ELSIF Handling.Functionblock.DirReadEx_0.status = ERR_FUB_BUSY THEN  (* DirRead not finished -> redo *)			
				(* Busy *)
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF
			
		DIR_CLOSE: (* read information about files and folders *)	
			Handling.Functionblock.DirClose_0.enable := 1;
			Handling.Functionblock.DirClose_0.ident := Handling.Functionblock.DirOpen_0.ident;  (* Directory identification *)
			Handling.Functionblock.DirClose_0;  (* call the function*)
			
			IF Handling.Functionblock.DirClose_0.status = 0 THEN  (* DirInfo successful *)
				Handling.Data.Step := WAIT_CMD;  (* next step*)
				Handling.Command.bDirRead := 0; (* reset command *)
			ELSIF Handling.Functionblock.DirClose_0.status = ERR_FUB_BUSY THEN  (* DirClose not finished -> redo *)			
				(* Busy *)		
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF
		
			(***********************************************************************************************)	
		DIR_CREATE: (* create a new folder *)
			Handling.Functionblock.DirCreate_0.enable := 1;
			Handling.Functionblock.DirCreate_0.pDevice := ADR(Handling.Data.Device);  (* name of the device *)
			Handling.Functionblock.DirCreate_0.pName := ADR(Handling.Data.DirName);
			Handling.Functionblock.DirCreate_0;  (* call the function*)
			
			IF Handling.Functionblock.DirCreate_0.status = 0 THEN   (* DirCreate successful *)
				Handling.Data.Step := WAIT_CMD;  (* next step *)
				Handling.Command.bDirCreate := 0; (* reset command *)
			ELSIF Handling.Functionblock.DirCreate_0.status = fiERR_DIR_ALREADY_EXIST THEN
				Handling.Data.Step := DIR_DELETE;  (* next step *)
				Handling.Command.bDirDelete := 1; (* Delete command *)
			ELSIF Handling.Functionblock.DirCreate_0.status = ERR_FUB_BUSY THEN  (* DirCreate not finished -> redo *)			
				(* Busy *)		
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	  
	
			(***********************************************************************************************)	
		DIR_DELETE: (* delete a folder *)
			Handling.Functionblock.DirDeleteEx_0.enable := 1;
			Handling.Functionblock.DirDeleteEx_0.pDevice := ADR(Handling.Data.Device);  (* name of the device *)
			Handling.Functionblock.DirDeleteEx_0.pName:= ADR(Handling.Data.DirName);  (* name of the folder *)
			Handling.Functionblock.DirDeleteEx_0;  (* call the function*)
	
			IF Handling.Functionblock.DirDeleteEx_0.status = 0 THEN  (* DirDelete successful *)
				Handling.Data.Step := WAIT_CMD;  (* next step *)
				Handling.Command.bDirDelete := 0; (* reset command *)		
			ELSIF Handling.Functionblock.DirDeleteEx_0.status = ERR_FUB_BUSY THEN  (* DirDelete not finished -> redo *)			
				(* Busy *)		
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF			
	
			(***********************************************************************************************)	
		DIR_MEM_INFO: (* read information about your device *)
			Handling.Functionblock.DevMemInfo_0.enable := 1;
			Handling.Functionblock.DevMemInfo_0.pDevice := ADR(Handling.Data.Device);  (* name of the device *)
			Handling.Functionblock.DevMemInfo_0;  (* call the function*)
			
			IF Handling.Functionblock.DevMemInfo_0.status = 0 THEN  (* DevMemInfo successful *)
				(* Handling.Functionblock.DevMemInfo_0.memsize contains the memsize of your device *)
				(* Handling.Functionblock.DevMemInfo_0.freemem contains the free memsize of your device*)
				Handling.Data.Step := WAIT_CMD;  (* next step *)
				Handling.Command.bDevMemInfo := 0; (* reset command *)		
			ELSIF Handling.Functionblock.DevMemInfo_0.status = ERR_FUB_BUSY THEN  (* DevMemInfo not finished -> redo *)			
				(* Busy *)		
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	
	
			(***********************************************************************************************)
		DEVUNLINK:  (* Unlink (Destory) a file device *)
			Handling.Functionblock.DevUnlink_0.enable := 1;
			Handling.Functionblock.DevUnlink_0.handle := Handling.Functionblock.DevLink_0.handle;
			Handling.Functionblock.DevUnlink_0;  (* call the function*)
			
			IF Handling.Functionblock.DevUnlink_0.status = 0 THEN  (* DevLink successful *)
				Handling.Data.Step := WAIT_CMD;  (* next Step*)
				Handling.Command.bDevUnlink := 0; (* reset command *)		
			ELSIF Handling.Functionblock.DevUnlink_0.status = ERR_FUB_BUSY THEN  (* DevLink not finished -> redo *)			
				(* Busy *)	
			ELSE  (* Goto Error Step *)
				Handling.Data.Step := ERROR;
			END_IF	
		
		
		ERROR:  (* Here some error Handling has to be implemented *)
			file_system_status := fiERR_DIR_SYSTEM;
			memsetstatus := memset(ADR(Handling.Command), 0, SIZEOF(Handling.Command));
			Handling.Data.Step := WAIT_CMD;
		
	END_CASE
	
END_ACTION
