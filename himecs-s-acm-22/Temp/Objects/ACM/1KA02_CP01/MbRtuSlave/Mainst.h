#ifndef __AS__TYPE_
#define __AS__TYPE_
static unsigned long __AS__MEMSET(unsigned long pDest, unsigned char value, unsigned long length);
static unsigned long __AS__STRCAT(unsigned long pDest, unsigned long pSrc);
typedef struct {
	unsigned char bit0  : 1;
	unsigned char bit1  : 1;
	unsigned char bit2  : 1;
	unsigned char bit3  : 1;
	unsigned char bit4  : 1;
	unsigned char bit5  : 1;
	unsigned char bit6  : 1;
	unsigned char bit7  : 1;
} _1byte_bit_field_;

typedef struct {
	unsigned short bit0  : 1;
	unsigned short bit1  : 1;
	unsigned short bit2  : 1;
	unsigned short bit3  : 1;
	unsigned short bit4  : 1;
	unsigned short bit5  : 1;
	unsigned short bit6  : 1;
	unsigned short bit7  : 1;
	unsigned short bit8  : 1;
	unsigned short bit9  : 1;
	unsigned short bit10 : 1;
	unsigned short bit11 : 1;
	unsigned short bit12 : 1;
	unsigned short bit13 : 1;
	unsigned short bit14 : 1;
	unsigned short bit15 : 1;
} _2byte_bit_field_;

typedef struct {
	unsigned long bit0  : 1;
	unsigned long bit1  : 1;
	unsigned long bit2  : 1;
	unsigned long bit3  : 1;
	unsigned long bit4  : 1;
	unsigned long bit5  : 1;
	unsigned long bit6  : 1;
	unsigned long bit7  : 1;
	unsigned long bit8  : 1;
	unsigned long bit9  : 1;
	unsigned long bit10 : 1;
	unsigned long bit11 : 1;
	unsigned long bit12 : 1;
	unsigned long bit13 : 1;
	unsigned long bit14 : 1;
	unsigned long bit15 : 1;
	unsigned long bit16 : 1;
	unsigned long bit17 : 1;
	unsigned long bit18 : 1;
	unsigned long bit19 : 1;
	unsigned long bit20 : 1;
	unsigned long bit21 : 1;
	unsigned long bit22 : 1;
	unsigned long bit23 : 1;
	unsigned long bit24 : 1;
	unsigned long bit25 : 1;
	unsigned long bit26 : 1;
	unsigned long bit27 : 1;
	unsigned long bit28 : 1;
	unsigned long bit29 : 1;
	unsigned long bit30 : 1;
	unsigned long bit31 : 1;
} _4byte_bit_field_;
#endif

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

#ifndef __AS__TYPE_gMbCtrl_Slave_Buffer_typ
#define __AS__TYPE_gMbCtrl_Slave_Buffer_typ
typedef struct gMbCtrl_Slave_Buffer_typ
{	unsigned short RD40000;
} gMbCtrl_Slave_Buffer_typ;
#endif

#ifndef __AS__TYPE_gMbCtrl_Slave_DATA_typ
#define __AS__TYPE_gMbCtrl_Slave_DATA_typ
typedef struct gMbCtrl_Slave_DATA_typ
{	unsigned short DATA40000;
} gMbCtrl_Slave_DATA_typ;
#endif

#ifndef __AS__TYPE_gMbCtrl_Slave_typ
#define __AS__TYPE_gMbCtrl_Slave_typ
typedef struct gMbCtrl_Slave_typ
{	gMbCtrl_Slave_Buffer_typ Buffer;
	gMbCtrl_Slave_DATA_typ Data;
} gMbCtrl_Slave_typ;
#endif

#ifndef __AS__TYPE_gMbCtrl_Master_Cmd_typ
#define __AS__TYPE_gMbCtrl_Master_Cmd_typ
typedef struct gMbCtrl_Master_Cmd_typ
{	plcbit RD40000;
} gMbCtrl_Master_Cmd_typ;
#endif

#ifndef __AS__TYPE_gMbCtrl_Master_Buffer_typ
#define __AS__TYPE_gMbCtrl_Master_Buffer_typ
typedef struct gMbCtrl_Master_Buffer_typ
{	unsigned short RD40000;
} gMbCtrl_Master_Buffer_typ;
#endif

#ifndef __AS__TYPE_gMbCtrl_Master_Data_typ
#define __AS__TYPE_gMbCtrl_Master_Data_typ
typedef struct gMbCtrl_Master_Data_typ
{	unsigned short DATA40000;
} gMbCtrl_Master_Data_typ;
#endif

#ifndef __AS__TYPE_gMbCtrl_Master_typ
#define __AS__TYPE_gMbCtrl_Master_typ
typedef struct gMbCtrl_Master_typ
{	gMbCtrl_Master_Cmd_typ Cmd;
	gMbCtrl_Master_Buffer_typ Buffer;
	gMbCtrl_Master_Data_typ Data;
} gMbCtrl_Master_typ;
#endif

#ifndef __AS__TYPE_gMbCtrl_typ
#define __AS__TYPE_gMbCtrl_typ
typedef struct gMbCtrl_typ
{	gMbCtrl_Slave_typ Slave;
	gMbCtrl_Master_typ Master;
} gMbCtrl_typ;
#endif

_BUR_PUBLIC unsigned long memset(unsigned long pDest, unsigned char value, unsigned long length);
_BUR_PUBLIC unsigned long strcat(unsigned long pDest, unsigned long pSrc);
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
_BUR_LOCAL unsigned short uiCnt;
_BUR_LOCAL unsigned short MAX_LEN_DESC_INPUT;
_BUR_LOCAL unsigned short MAX_LEN_INPUT_REGISTER;
_BUR_LOCAL unsigned char usiMbusRtuSlaveId;
_BUR_LOCAL unsigned char usiMbusRtuBaud;
_BUR_LOCAL unsigned char usiMbusRtuDb;
_BUR_LOCAL unsigned char usiMbusRtuSb;
_BUR_LOCAL unsigned char usiMbusRtuParity;
_BUR_LOCAL plcstring sMbusRtuConfig[81];
_BUR_LOCAL unsigned long sMbusRtuConfigAddr;
_BUR_LOCAL plcstring sFixedWord1[81];
_BUR_LOCAL plcstring sFixedWord2[81];
_BUR_LOCAL plcstring sFixedWord3[81];
_BUR_LOCAL plcstring sFixedWord4[81];
_BUR_LOCAL plcstring sTempString[81];
_GLOBAL plcbit Modbus_inputST[3000];
_GLOBAL signed short Modbus_input[2000];
_GLOBAL gMbCtrl_typ gMbCtrl;
_GLOBAL unsigned short MB4[3];
_GLOBAL plcbit MB1[3000];
_GLOBAL unsigned short MB3[2000];
_GLOBAL_RETAIN unsigned char usiMbusRtuSlaveIdSaved;
_GLOBAL_RETAIN unsigned char usiMbusRtuBaudSaved;
_GLOBAL_RETAIN unsigned char usiMbusRtuDbSaved;
_GLOBAL_RETAIN unsigned char usiMbusRtuSbSaved;
_GLOBAL_RETAIN unsigned char usiMbusRtuParitySaved;
_GLOBAL unsigned short ERR_OK;
_GLOBAL unsigned short ERR_FUB_ENABLE_FALSE;
_GLOBAL unsigned short ERR_FUB_BUSY;
static void __AS__Action__atDataCtrl(void);
static void __AS__Action__atInputReg_DescInput(void);
