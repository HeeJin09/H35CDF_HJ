(*conv. address :: string -> array*) 
FUNCTION ConvNetAddressStrToArr
		
		//get data
		memset(ADR(arrAddress),0,SIZEOF(arrAddress));	
		memmove(ADR(arrAddress),ADR(strAddress),SIZEOF(strAddress));
	 	nLength	:=	INT_TO_USINT(LEN(strAddress));
		
		//data conversion
		IF( (0 < nLength) AND (nLength <= 15) AND (FIND(strAddress,'.') > 0) AND (dAdr <> 0) )THEN
			pArray	ACCESS	dAdr;
			memset(ADR(arrAddressValue),0,SIZEOF(arrAddressValue));
			j	:=	k	:=	0;
			FOR i:=0 TO (nLength-1) DO
				IF( (arrAddress[i] <> ASCII_DOT) AND (j < 5) )THEN
					arrAddressValue[j]	:=	arrAddress[i];	
					j					:=	j+1;
				ELSE
					j			:=	0;
					nAddress	:=	DINT_TO_USINT(atoi(ADR(arrAddressValue)));
					pArray[k]	:=	0;
					pArray[k]	:=	nAddress;
					k			:=	k+1;
					memset(ADR(arrAddressValue),0,SIZEOF(arrAddressValue));
				END_IF
				
				//get last value
				IF( i >= (nLength-1) )THEN
					nAddress	:=	DINT_TO_USINT(atoi(ADR(arrAddressValue)));
					pArray[k]	:=	0;
					pArray[k]	:=	nAddress;
				END_IF
			END_FOR				
			//process done
			ConvNetAddressStrToArr	:=	TRUE;
		ELSE
			//error, invalid parameter input
			ConvNetAddressStrToArr	:=	FALSE;
		END_IF
		
END_FUNCTION

(*conv. address :: array -> string*) 
FUNCTION ConvNetAddressArrToStr
		
		IF( dAdr <> 0 )THEN
			FOR i:=0 TO 3 DO
				memset(ADR(strValue),0,SIZEOF(strValue));
				itoa(arrAddress[i],ADR(strValue));			
				strcat(ADR(strAddress),ADR(strValue));
				IF( i < 3 )THEN
					strcat(ADR(strAddress),ADR('.'));	 
				END_IF
			END_FOR
			//set data
			memmove(dAdr,ADR(strAddress),SIZEOF(strAddress));
			//process done
			ConvNetAddressArrToStr	:=	TRUE;
		ELSE
			//error, invalid parameter input
			ConvNetAddressArrToStr	:=	FALSE;	
		END_IF
	 
END_FUNCTION



































