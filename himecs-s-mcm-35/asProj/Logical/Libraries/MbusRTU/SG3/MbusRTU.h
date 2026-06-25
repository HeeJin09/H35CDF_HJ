/* Automation Studio generated header file */
/* Do not edit ! */
/* MbusRTU 1.00.0 */

#ifndef _MBUSRTU_
#define _MBUSRTU_
#ifdef __cplusplus
extern "C" 
{
#endif
#ifndef _MbusRTU_VERSION
#define _MbusRTU_VERSION 1.00.0
#endif

#include <bur/plctypes.h>

#ifndef _BUR_PUBLIC
#define _BUR_PUBLIC
#endif
#ifdef _SG4
		#include "DRV_mbus.h"
#endif


/* Constants */
#ifdef _REPLACE_CONST
 #define RTU 0U
 #define ASCII 1U
 #define BUSY 65535U
 #define RS485_MBUS_MAX_CMD 16U
 #define RS485_MBUS_MAX_CMD_MIN_1 15U
 #define RS485_MBUS_DEFAULT_POLL 200
 #define RS485_MBUS_DEFAULT_WATCHDOG 3000
#else
 _GLOBAL_CONST unsigned char RTU;
 _GLOBAL_CONST unsigned char ASCII;
 _GLOBAL_CONST unsigned short BUSY;
 _GLOBAL_CONST unsigned char RS485_MBUS_MAX_CMD;
 _GLOBAL_CONST unsigned char RS485_MBUS_MAX_CMD_MIN_1;
 _GLOBAL_CONST plctime RS485_MBUS_DEFAULT_POLL;
 _GLOBAL_CONST plctime RS485_MBUS_DEFAULT_WATCHDOG;
#endif




/* Datatypes and datatypes of function blocks */
typedef enum Rs485MbusStep_enum
{	RS485_MBUS_STEP_IDLE = 0,
	RS485_MBUS_STEP_OPEN = 10,
	RS485_MBUS_STEP_RUN = 20,
	RS485_MBUS_STEP_CLOSE = 30,
	RS485_MBUS_STEP_ERROR = 90
} Rs485MbusStep_enum;

typedef enum WordOrder_enum
{	WORD_ORDER_HI_LO = 0,
	WORD_ORDER_LO_HI = 1
} WordOrder_enum;

typedef struct Rs485MbusConfig_typ
{	plcstring Device[81];
	plcstring Mode[81];
	plcstring DataObject[81];
	unsigned short TimeoutMs;
	unsigned char Ascii;
} Rs485MbusConfig_typ;

typedef struct Rs485MbusInfo_typ
{	plcbit IsOpen;
	plcbit Busy;
	plcbit Error;
	plcbit CommTimeout;
	unsigned short LastError;
	unsigned short OpenStatus;
	unsigned short MasterStatus;
	unsigned short CloseStatus;
	unsigned short RecordNum;
	unsigned short LastSuccessRecord;
	unsigned long RxCounter;
	unsigned long ErrorCounter;
	plctime LastOkTimeMs;
	plctime LastErrorTimeMs;
} Rs485MbusInfo_typ;

typedef struct MbusRtuMaster
{
	/* VAR_INPUT (analog) */
	struct Rs485MbusConfig_typ Cfg;
	plctime PollPeriod;
	plctime CommWatchdog;
	/* VAR_OUTPUT (analog) */
	struct Rs485MbusInfo_typ Info;
	/* VAR_IN_OUT (analog and digital) */
	plcbit (*CmdReq)[16];
	/* VAR (analog) */
	enum Rs485MbusStep_enum Step;
	struct MBMOpen MBMOpen_0;
	struct MBMaster MBMaster_0;
	struct MBMClose MBMClose_0;
	plctime NowMs;
	plctime LastPollMs;
	unsigned char i;
	signed short CmdIndex;
	/* VAR_INPUT (digital) */
	plcbit Enable;
	plcbit AutoPoll;
	plcbit PollCmdSel[16];
	plcbit ErrorReset;
	/* VAR_OUTPUT (digital) */
	plcbit CmdBusy[16];
	plcbit CmdDonePulse[16];
	plcbit CmdError[16];
	/* VAR (digital) */
	plcbit EnableOld;
	plcbit ErrorResetOld;
} MbusRtuMaster_typ;



/* Prototyping of functions and function blocks */
_BUR_PUBLIC void MbusRtuMaster(struct MbusRtuMaster* inst);
_BUR_PUBLIC unsigned long UintsToUdint(unsigned short Reg0, unsigned short Reg1, enum WordOrder_enum WordOrder);
_BUR_PUBLIC signed long UintsToDint(unsigned short Reg0, unsigned short Reg1, enum WordOrder_enum WordOrder);
_BUR_PUBLIC float UintsToReal(unsigned short Reg0, unsigned short Reg1, enum WordOrder_enum WordOrder);
_BUR_PUBLIC unsigned long RegBufToUdint(enum WordOrder_enum WordOrder, unsigned long pRegBuf);
_BUR_PUBLIC signed long RegBufToDint(unsigned long pRegBuf);
_BUR_PUBLIC float RegBufToReal(unsigned long pRegBuf);
_BUR_PUBLIC float Bytes4ToReal(unsigned char Byte0, unsigned char Byte1, unsigned char Byte2, unsigned char Byte3);
_BUR_PUBLIC signed long Bytes4ToDint(unsigned char Byte0, unsigned char Byte1, unsigned char Byte2, unsigned char Byte3);
_BUR_PUBLIC float DecodeFloat32(unsigned short Reg0, unsigned short Reg1);
_BUR_PUBLIC float DecodeDint32(unsigned short Reg0, unsigned short Reg1);


#ifdef __cplusplus
};
#endif
#endif /* _MBUSRTU_ */

