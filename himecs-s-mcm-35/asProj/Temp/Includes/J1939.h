/* Automation Studio generated header file */
/* Do not edit ! */
/* J1939 1.00.0 */

#ifndef _J1939_
#define _J1939_
#ifdef __cplusplus
extern "C" 
{
#endif
#ifndef _J1939_VERSION
#define _J1939_VERSION 1.00.0
#endif

#include <bur/plctypes.h>

#ifndef _BUR_PUBLIC
#define _BUR_PUBLIC
#endif
#ifdef _SG3
		#include "ArCan.h"
#endif
#ifdef _SG4
		#include "ArCan.h"
#endif
#ifdef _SGC
		#include "ArCan.h"
#endif


/* Constants */
#ifdef _REPLACE_CONST
 #define SA_LECM_MIN 101U
 #define SA_LECM_MAX 105U
 #define SA_RTCDC 101U
 #define SA_KMM 102U
 #define SA_CMM 106U
 #define PGN_KNOCK_AUX_STATUS 64661U
 #define PGN_KMM_KNOCK_INFO_START 61498U
 #define PGN_KMM_KNOCK_INFO_END 61507U
#else
 _GLOBAL_CONST unsigned char SA_LECM_MIN;
 _GLOBAL_CONST unsigned char SA_LECM_MAX;
 _GLOBAL_CONST unsigned char SA_RTCDC;
 _GLOBAL_CONST unsigned char SA_KMM;
 _GLOBAL_CONST unsigned char SA_CMM;
 _GLOBAL_CONST unsigned long PGN_KNOCK_AUX_STATUS;
 _GLOBAL_CONST unsigned long PGN_KMM_KNOCK_INFO_START;
 _GLOBAL_CONST unsigned long PGN_KMM_KNOCK_INFO_END;
#endif




/* Datatypes and datatypes of function blocks */
typedef enum CanPrimaryStateEnum
{	PRIMARY_UNKNOWN = 0,
	PRIMARY_ALIVE = 1,
	PRIMARY_DEAD = 2
} CanPrimaryStateEnum;

typedef enum CanBusChannelEnum
{	CAN_BUS_A = 0,
	CAN_BUS_B = 1,
	CAN_BUS_RESERVED = 255
} CanBusChannelEnum;

typedef enum CanChannelManagerStateType
{	CAN_CH_MONITOR = 0,
	CAN_CH_ERROR_CONFIRM = 10,
	CAN_CH_EXECUTE_RESET = 20,
	CAN_CH_RECOVERY_CHECK = 30
} CanChannelManagerStateType;

typedef struct CanBusRxDiagType
{	unsigned long PrimaryLostTotalFrame;
	unsigned long PrimaryLostPreviousFrame;
	unsigned long PrimaryLostDeltaFrame;
	unsigned long SecondaryLostTotalFrame;
	unsigned long SecondaryLostPreviousFrame;
	unsigned long SecondaryLostDeltaFrame;
	unsigned long PrimaryDrainCount;
	unsigned long SecondaryDrainCount;
	unsigned long PrimaryBudgetHit;
	unsigned long SecondaryBudgetHit;
	enum CanPrimaryStateEnum PrimaryState[5];
	unsigned long LastPrimaryLT[5];
	unsigned long LastSecondaryLT[5];
	unsigned long SkipSecondaryCnt[5];
	unsigned long UseSecondaryCnt[5];
	unsigned long CmmPrimaryDrainCount;
	unsigned long CmmSecondaryDrainCount;
	enum CanPrimaryStateEnum CmmPrimaryState;
	unsigned long CmmLastPrimaryLT;
	unsigned long CmmLastSecondaryLT;
	unsigned long CmmSkipSecondaryCnt;
	unsigned long CmmUseSecondaryCnt;
} CanBusRxDiagType;

typedef struct CanBusRxPopType
{	plcbit Valid;
	unsigned char SA;
	unsigned long PGN;
	unsigned char Data[8];
	unsigned long LocalTime;
	plcbit FromSecondary;
} CanBusRxPopType;

typedef struct CanInternalStatusType
{	plcbit PhysError_BusOff;
	plcbit PhysError_Warning;
	plcbit PhysError_RxOverrun;
	plcbit IntError_BufferFull;
	plcbit IntError_InvalidID;
	plcbit IntError_Timeout;
	plcbit AnyError;
	unsigned long ErrorCode;
} CanInternalStatusType;

typedef struct DecodeJ1939
{
	/* VAR_INPUT (analog) */
	unsigned long Id;
	/* VAR_OUTPUT (analog) */
	unsigned char SA;
	unsigned long PGN;
	/* VAR (analog) */
	unsigned char pf;
	unsigned char ps;
	unsigned char dp;
} DecodeJ1939_typ;

typedef struct ArCanRxDriver
{
	/* VAR_INPUT (analog) */
	plcstring DevNamePrimary[21];
	plcstring DevNameSecondary[21];
	unsigned char BudgetPerCall;
	unsigned long PrimaryAliveTimeoutLT;
	/* VAR_OUTPUT (analog) */
	struct CanBusRxPopType Pop;
	struct CanBusRxDiagType Diag;
	/* VAR (analog) */
	struct ArCanReceive RecvPrimary;
	struct ArCanReceive RecvSecondary;
	unsigned char node;
	unsigned long rxID;
	unsigned char rxSA_Primary;
	unsigned long rxPGN_Primary;
	unsigned long rxLT_Primary;
	unsigned char rxSA_Secondary;
	unsigned long rxPGN_Secondary;
	unsigned long rxLT_Secondary;
	struct DecodeJ1939 Decoder;
	unsigned char i;
	/* VAR_INPUT (digital) */
	plcbit Enable;
	plcbit LecmActiveFlags[5];
	plcbit CmmActiveFlag;
	/* VAR_OUTPUT (digital) */
	plcbit MoreDataAvailable;
	plcbit IsFallbackMode;
	plcbit IsCmmFallbackMode;
	/* VAR (digital) */
	plcbit IsKmmMessage;
} ArCanRxDriver_typ;

typedef struct ArCanTxDriver
{
	/* VAR_INPUT (analog) */
	plcstring DeviceName[21];
	unsigned char Budget;
	/* VAR_OUTPUT (analog) */
	unsigned char Sent;
	unsigned long StatusID;
	/* VAR_IN_OUT (analog and digital) */
	struct ArCanFrameType (*Frames)[16];
	unsigned char* FrameCount;
	/* VAR (analog) */
	struct ArCanSend Tx;
	unsigned char i;
	/* VAR_INPUT (digital) */
	plcbit Enable;
	/* VAR_OUTPUT (digital) */
	plcbit NoBuf;
	plcbit Error;
} ArCanTxDriver_typ;

typedef struct J1939TxFrameBuilder
{
	/* VAR_INPUT (analog) */
	unsigned char Priority;
	unsigned long PGN;
	unsigned char SA;
	unsigned char DA;
	unsigned long DLC;	 /* IEC bounds for this type: 0..8*/
	unsigned long pData;
	/* VAR_OUTPUT (analog) */
	struct ArCanFrameType Frame;
	/* VAR (analog) */
	struct ArCanFrameType f;
} J1939TxFrameBuilder_typ;

typedef struct J1939TxFrameBuilder_ClearDTCs
{
	/* VAR_INPUT (analog) */
	unsigned char Priority;
	unsigned char DA;
	unsigned long pData;
	/* VAR_OUTPUT (analog) */
	struct ArCanFrameType Frame;
	/* VAR (analog) */
	unsigned long PGN_RQST;
	unsigned char SA_RQST;
	unsigned long DLC;
	struct ArCanFrameType f;
} J1939TxFrameBuilder_ClearDTCs_typ;

typedef struct CanManager
{
	/* VAR_INPUT (analog) */
	signed long StatusID;
	/* VAR_OUTPUT (analog) */
	struct CanInternalStatusType Out;
	/* VAR_INPUT (digital) */
	plcbit Config_IsIFModule;
	plcbit ExecuteReset;
	plcbit CANbusoff;
	plcbit CANwarning;
	plcbit CANRXoverrun;
	/* VAR_OUTPUT (digital) */
	plcbit QuitCAN;
} CanManager_typ;



/* Prototyping of functions and function blocks */
_BUR_PUBLIC void ArCanRxDriver(struct ArCanRxDriver* inst);
_BUR_PUBLIC void ArCanTxDriver(struct ArCanTxDriver* inst);
_BUR_PUBLIC void J1939TxFrameBuilder(struct J1939TxFrameBuilder* inst);
_BUR_PUBLIC void J1939TxFrameBuilder_ClearDTCs(struct J1939TxFrameBuilder_ClearDTCs* inst);
_BUR_PUBLIC void CanManager(struct CanManager* inst);
_BUR_PUBLIC void DecodeJ1939(struct DecodeJ1939* inst);
_BUR_PUBLIC unsigned char J1939GetEcsSA(unsigned char LecmIdx);

	 /* IEC bounds for parameter LecmIdx: 0..4*/
_BUR_PUBLIC unsigned char J1939GetLecmSA(unsigned char LecmIdx);

	 /* IEC bounds for parameter LecmIdx: 0..4*/
_BUR_PUBLIC unsigned long J1939BuildIdFromPGN(unsigned char Priority, unsigned long PGN, unsigned char SA, unsigned char DA);
_BUR_PUBLIC plcbit UpdatePrimaryState(unsigned char Node, unsigned long NowLT, unsigned long Timeout, struct CanBusRxDiagType** pDiag);
_BUR_PUBLIC plcbit AllowSecondary(unsigned char Node, unsigned long NowLT, unsigned long Timeout, struct CanBusRxDiagType** pDiag);
_BUR_PUBLIC plcbit AllowCmmSecondary(unsigned long NowLT, unsigned long Timeout, struct CanBusRxDiagType** pDiag);
_BUR_PUBLIC unsigned short BYTE2_TO_UINT(unsigned char lo, unsigned char hi);
_BUR_PUBLIC signed short BYTE2_TO_INT(unsigned char lo, unsigned char hi);


#ifdef __cplusplus
};
#endif
#endif /* _J1939_ */

