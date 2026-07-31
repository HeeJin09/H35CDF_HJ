/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1785399543_19_
#define _BUR_1785399543_19_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef struct CmmCanNetwork_typ
{	struct BusCtxType Bus;
} CmmCanNetwork_typ;

typedef struct CmmHeartbeat_typ
{	plcbit SystemAlarm;
	plcbit SystemFault;
	plcbit Can1CommFault;
	plcbit Can2CommFault;
	plcbit EthernetCommFault;
	plcbit RunStatus;
	unsigned char ActiveEncoderSrc;
	unsigned char PrimaryCrankStatus;
	unsigned char PrimaryCamStatus;
	unsigned char PrimarySyncStatus;
	plcbit DiagConfigFault;
	plcbit DiagPortFault;
	plcbit DiagTimeout;
	plcbit DiagAppShutdownInhibit;
	plcbit DiagIoLockStatus;
	plcbit DiagIoLockRequest;
	plcbit DiagBackupSettingUsed;
	plcbit DiagUnconfiguredSettingUsed;
	plcbit SystemResetFault;
	plcbit MemoryFault;
	plcbit InternalVoltageFault;
	plcbit TempSensorFault;
	plcbit TempHighFault;
	plcbit VoltageLowFault;
	plcbit VoltageHighFault;
	plcbit RemoteInterfaceFault;
	plcbit CanPortFault;
	plcbit InternalErrorFault;
} CmmHeartbeat_typ;

typedef struct CmmRxData_typ
{	struct CmmHeartbeat_typ Heartbeat;
	float Speed[4];
	unsigned char KnockLevel[10];
	unsigned short KnockCycleCounter;
	double HeatRelease[10];
	double PeakPressure[10];
	unsigned char CombKnockLevel[10];
	unsigned char PressureFmi[10];
	unsigned short CombCycleCounter[10];
	double Imep[10];
	double Soc[10];
	double Coc[10];
	double Eoc[10];
	double AvgPeakPressure[10];
	double PeakPressureLoc[10];
	double Pcomp[10];
} CmmRxData_typ;

typedef struct CmmLrealForce_typ
{	plcbit ForceEnable[10];
	double Value[10];
} CmmLrealForce_typ;

typedef struct CmmUsintForce_typ
{	plcbit ForceEnable[10];
	unsigned char Value[10];
} CmmUsintForce_typ;

typedef struct CmmSpeedForce_typ
{	plcbit ForceEnable[4];
	float Value[4];
} CmmSpeedForce_typ;

typedef struct CmmForcedRxData_typ
{	struct CmmSpeedForce_typ Speed;
	struct CmmUsintForce_typ KnockLevel;
	struct CmmLrealForce_typ HeatRelease;
	struct CmmLrealForce_typ PeakPressure;
	struct CmmUsintForce_typ CombKnockLevel;
	struct CmmUsintForce_typ PressureFmi;
	struct CmmLrealForce_typ Imep;
	struct CmmLrealForce_typ Soc;
	struct CmmLrealForce_typ Coc;
	struct CmmLrealForce_typ Eoc;
	struct CmmLrealForce_typ AvgPeakPressure;
	struct CmmLrealForce_typ PeakPressureLoc;
	struct CmmLrealForce_typ Pcomp;
} CmmForcedRxData_typ;

typedef struct CmmTdcOffsetInjectorTest_typ
{	double PrimaryTdcOffset;
	double AlternateTdcOffset;
} CmmTdcOffsetInjectorTest_typ;

typedef struct CmmIc1_typ
{	double AftertreatmentIntakePressure;
	double EngIntManifold1Pressure;
} CmmIc1_typ;

typedef struct CmmTxData_typ
{	struct CmmTdcOffsetInjectorTest_typ TdcOffsetInjectorTest;
	struct CmmIc1_typ Ic1;
} CmmTxData_typ;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Communication/CAN/CMM.typ\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Communication/CAN/CMM.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1785399543_19_ */

