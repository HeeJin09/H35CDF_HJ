#ifndef __AS__TYPE_MbSlave_enum
#define __AS__TYPE_MbSlave_enum
typedef enum MbSlave_enum
{	ST_MB_SLAVE_INIT = 0,
	ST_MB_SLAVE_OPEN = 1,
	ST_MB_SLAVE_COMM = 2,
	ST_MB_SLAVE_CLOSE = 3,
	ST_MB_SLAVE_ERROR = 4,
} MbSlave_enum;
#endif

struct MBSClose
{	unsigned long ident;
	unsigned short status;
	unsigned char InitCount;
	plcbit enable;
};
_BUR_PUBLIC void MBSClose(struct MBSClose* inst);
struct MBSlave
{	unsigned long ident;
	unsigned short status;
	unsigned short exec;
	plcbit enable;
};
_BUR_PUBLIC void MBSlave(struct MBSlave* inst);
struct MBSOpen
{	unsigned long pDevice;
	unsigned long pMode;
	unsigned long pCoilStat;
	unsigned long pInputStat;
	unsigned long pHoldingReg;
	unsigned long pInputReg;
	unsigned char own_ID;
	unsigned short timeout;
	unsigned short status;
	unsigned long ident;
	unsigned long FirstInit;
	unsigned char InitCount;
	plcbit enable;
};
_BUR_PUBLIC void MBSOpen(struct MBSOpen* inst);
_BUR_LOCAL struct MBSOpen FB_MB_Open;
_BUR_LOCAL struct MBSlave FB_MB_Slave;
_BUR_LOCAL struct MBSClose FB_MB_Close;
_BUR_LOCAL struct MBSOpen FB_MB_Open2;
_BUR_LOCAL struct MBSlave FB_MB_Slave2;
_BUR_LOCAL struct MBSClose FB_MB_Close2;
_BUR_LOCAL MbSlave_enum nMbSlaveState;
_BUR_LOCAL unsigned long nCommIdent;
_BUR_LOCAL unsigned short nMbSlaveErrStatus;
_BUR_LOCAL plcbit bMbSlaveErrReset;
_BUR_LOCAL unsigned char nTimeCount;
_BUR_LOCAL MbSlave_enum nMbSlaveState2;
_BUR_LOCAL unsigned long nCommIdent2;
_BUR_LOCAL unsigned short nMbSlaveErrStatus2;
_BUR_LOCAL plcbit bMbSlaveErrReset2;
_BUR_LOCAL unsigned char nTimeCount2;
_BUR_LOCAL unsigned short uiCnt;
_BUR_LOCAL unsigned short MAX_LEN_DESC_INPUT;
_BUR_LOCAL unsigned short MAX_LEN_INPUT_REGISTER;
_BUR_LOCAL unsigned char usiMbusRtuSlaveId;
_BUR_LOCAL unsigned char usiMbusRtuBaud;
_BUR_LOCAL unsigned char usiMbusRtuDb;
_BUR_LOCAL unsigned char usiMbusRtuSb;
_BUR_LOCAL unsigned char usiMbusRtuParity;
_BUR_LOCAL unsigned char usiSerialMode;
_BUR_LOCAL plcstring sMbusRtuConfig[81];
_BUR_LOCAL unsigned long sMbusRtuConfigAddr;
_BUR_LOCAL plcstring sFixedWord1[81];
_BUR_LOCAL plcstring sFixedWord2[81];
_BUR_LOCAL plcstring sFixedWord3[81];
_BUR_LOCAL plcstring sFixedWord4[81];
_BUR_LOCAL plcstring sTempString[81];
