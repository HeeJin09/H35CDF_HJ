
ACTION atReadDataHandling:
	
	FOR i:=0 TO MAX_FILE_DATA_SIZE_MINUS_ONE DO
		
		IF (gParFile.Input.Par.nReadBuffer[i] = ASCII_NULL) THEN
			gParFile.Output.Stauts.bDataSaveDone	:=	TRUE;
			EXIT;
		ELSE
			IF (gParFile.Input.Par.nReadBuffer[i] = ASCII_COLON) THEN
				nDataFindIndex	:=	nDataFindIndex + 1;
				nDataCurIndex	:=	i;
				nDataLength		:=	nDataCurIndex - nDataStartIndex;
				
				IF (nDataFindIndex = 1) THEN
					memmove(ADR(gParFile.Input.Par.ReadData.strNewIP_IF2),ADR(gParFile.Input.Par.nReadBuffer[nDataStartIndex]),nDataLength);
					gParFile.Output.Stauts.bIpSaveDone_IF2	:=	TRUE;
				ELSIF (nDataFindIndex = 2) THEN
					memmove(ADR(gParFile.Input.Par.ReadData.strNewIP_IF3),ADR(gParFile.Input.Par.nReadBuffer[nDataStartIndex]),nDataLength);
					gParFile.Output.Stauts.bIpSaveDone_IF3	:=	TRUE;
				ELSIF (nDataFindIndex > 2) THEN
					memmove(ADR(gParFile.Input.Par.ReadData.strtData[nDataFindIndex-2]),ADR(gParFile.Input.Par.nReadBuffer[nDataStartIndex]),nDataLength);
				END_IF;
				
				nDataStartIndex	:=	nDataCurIndex + 1;
			END_IF;
		END_IF;

	END_FOR;

END_ACTION
