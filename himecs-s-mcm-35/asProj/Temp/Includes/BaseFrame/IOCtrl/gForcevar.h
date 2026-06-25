/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1782344778_14_
#define _BUR_1782344778_14_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define IO_UNFORCED 0
 #define IO_FORCED 1
#else
 _GLOBAL_CONST plcbit IO_UNFORCED;
 _GLOBAL_CONST plcbit IO_FORCED;
#endif


/* Variables */
_GLOBAL plcbit gstrMcmDo0Force[16];
_GLOBAL plcbit gstrAcmDo3Force[16];
_GLOBAL plcbit gstrAcmDo2Force[16];
_GLOBAL plcbit gstrAcmDo1Force[16];
_GLOBAL plcbit gstrAcmDo0Force[16];
_GLOBAL unsigned short uiSigForceLeftTime;
_GLOBAL plcbit bSigForceMode_T;
_GLOBAL plcbit bSigForceMode;
_GLOBAL plcbit bSimMode;
_GLOBAL plcbit bSimStart;
_GLOBAL plcbit bSimStop;
_GLOBAL float bSimLoad;
_GLOBAL plcbit bSimCBclosed;
_GLOBAL double bSimSpdIn;
_GLOBAL plcbit bSimMSSreq;
_GLOBAL plcbit bSimFSMreq;
_GLOBAL double bSimCV50;
_GLOBAL double bSimWG;
_GLOBAL double bSimLTcon;
_GLOBAL double bSimPilotFOcon;
_GLOBAL double bSimPilotFOrelief;
_GLOBAL double bSimGACdur;
_GLOBAL double bSimMPdur;
_GLOBAL plcbit bSimSpdSelect;
_GLOBAL plcbit bSimEmergencystop;
_GLOBAL plcbit bSimBackupMode;
_GLOBAL plcbit bSimGasMode;
_GLOBAL plcbit bSimDieselMode;
_GLOBAL plcbit bSimReset;
_GLOBAL plcbit bSimValuereset;
_GLOBAL plcbit bTestModeStatus;
_GLOBAL plcbit bTestModeFinish;
_GLOBAL plcbit bTestModeLOP;
_GLOBAL plcbit bTestMode;
_GLOBAL plcbit bGasLeakageTest;
_GLOBAL struct typEsmIoForce gEsmIoForce;
_GLOBAL struct typAcmIoForce gAcmIoForce;
_GLOBAL struct typMcmIoForce gMcmIoForce;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/BaseFrame/IOCtrl/gForce.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1782344778_14_ */

