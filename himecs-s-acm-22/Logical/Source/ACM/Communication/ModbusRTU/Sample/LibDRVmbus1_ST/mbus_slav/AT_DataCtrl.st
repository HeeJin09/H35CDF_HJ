
ACTION atDataCtrl:
	
	nTimeCount	:=	nTimeCount + 1;
			
	IF (nTimeCount >= 5) THEN
		nTimeCount	:=	0;
		MB4[0]	:=	MB4[0] + 1;
	END_IF;
	
	gMbCtrl.Slave.Data.DATA40000	:=	MB4[0];	

END_ACTION
