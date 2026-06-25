/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1782344778_18_
#define _BUR_1782344778_18_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define KMM_NODE_IDX 1U
 #define MAX_MIC6_COMM_FAIL_COUNT 5U
 #define MAX_MIC6_CYLINDER_MIN_1 23U
 #define RTCDC_NODE_IDX 0U
 #define MIXED_MODE 0U
 #define INJ_MODE 1U
 #define RTCDC_NODE 0U
 #define MAX_KNOCK_MIN_1 9U
 #define MAX_ECCI_MIN_1 9U
 #define MAX_CANNODE_MIN_1 1U
 #define MAX_LECM_MIN_1 4U
 #define MAX_LECM_NODES 5U
 #define ICM_Secondary 1U
 #define ICM_Primary 0U
 #define CAN_PDU_SIZE 8U
#else
 _GLOBAL_CONST unsigned char KMM_NODE_IDX;
 _GLOBAL_CONST unsigned short MAX_MIC6_COMM_FAIL_COUNT;
 _GLOBAL_CONST unsigned char MAX_MIC6_CYLINDER_MIN_1;
 _GLOBAL_CONST unsigned char RTCDC_NODE_IDX;
 _GLOBAL_CONST unsigned char MIXED_MODE;
 _GLOBAL_CONST unsigned char INJ_MODE;
 _GLOBAL_CONST unsigned char RTCDC_NODE;
 _GLOBAL_CONST unsigned char MAX_KNOCK_MIN_1;
 _GLOBAL_CONST unsigned char MAX_ECCI_MIN_1;
 _GLOBAL_CONST unsigned char MAX_CANNODE_MIN_1;
 _GLOBAL_CONST unsigned char MAX_LECM_MIN_1;
 _GLOBAL_CONST unsigned char MAX_LECM_NODES;
 _GLOBAL_CONST unsigned char ICM_Secondary;
 _GLOBAL_CONST unsigned char ICM_Primary;
 _GLOBAL_CONST unsigned char CAN_PDU_SIZE;
#endif


/* Variables */
_GLOBAL unsigned char EngineType;
_GLOBAL struct typKmmRxForce strKmmForce_Rx;
_GLOBAL struct typKmmRxData strKmm_Rx;
_GLOBAL plcbit bKmmCommFailFlag;
_GLOBAL plcbit IsKmmEnabled;
_GLOBAL plcbit abMIC6MinorAlarm[2];
_GLOBAL plcbit abMIC6MajorAlarm[2];
_GLOBAL plcbit abMIC6CommFailFlag[2];
_GLOBAL unsigned short auiMIC6CommFailCnt[2];
_GLOBAL struct typMIC6TxData strMIC6Mon_Tx;
_GLOBAL struct typMIC6TxData strMIC6_Tx;
_GLOBAL struct typMIC6RxData strMIC6_Rx;
_GLOBAL plcbit abPilotDetErr_E[10];
_GLOBAL plcbit abPilotDetErr_D[10];
_GLOBAL plcbit abPilotDetErr_C[10];
_GLOBAL plcbit abPilotDetErr_B[10];
_GLOBAL plcbit abPilotDetErr_A[10];
_GLOBAL plcbit abGavDetErr_E[10];
_GLOBAL plcbit abGavDetErr_D[10];
_GLOBAL plcbit abGavDetErr_C[10];
_GLOBAL plcbit abGavDetErr_B[10];
_GLOBAL plcbit abGavDetErr_A[10];
_GLOBAL struct typLecmRxForce strLecmEOTS_Rx;
_GLOBAL struct typLecmRxForce strLecmDOTS_Rx;
_GLOBAL struct typLecmRxForce strLecmCOTS_Rx;
_GLOBAL struct typLecmRxForce strLecmBOTS_Rx;
_GLOBAL struct typLecmRxForce strLecmAOTS_Rx;
_GLOBAL struct typLecmTxData strLecmA_Add1_Mon_Tx;
_GLOBAL struct typLecmTxData strLecmEMon_Tx;
_GLOBAL struct typLecmTxData strLecmDMon_Tx;
_GLOBAL struct typLecmTxData strLecmCMon_Tx;
_GLOBAL struct typLecmTxData strLecmBMon_Tx;
_GLOBAL struct typLecmTxData strLecmAMon_Tx;
_GLOBAL struct typLecmTxData strLecmA_Add1_Tx;
_GLOBAL struct typLecmTxData strLecmE_Tx;
_GLOBAL struct typLecmTxData strLecmD_Tx;
_GLOBAL struct typLecmTxData strLecmC_Tx;
_GLOBAL struct typLecmTxData strLecmB_Tx;
_GLOBAL struct typLecmTxData strLecmA_Tx;
_GLOBAL struct typLecmRxForce strLecmEForce_Rx;
_GLOBAL struct typLecmRxForce strLecmDForce_Rx;
_GLOBAL struct typLecmRxForce strLecmCForce_Rx;
_GLOBAL struct typLecmRxForce strLecmBForce_Rx;
_GLOBAL struct typLecmRxForce strLecmAForce_Rx;
_GLOBAL struct typLecmRxData strLecmE_Rx;
_GLOBAL struct typLecmRxData strLecmD_Rx;
_GLOBAL struct typLecmRxData strLecmC_Rx;
_GLOBAL struct typLecmRxData strLecmB_Rx;
_GLOBAL struct typLecmRxData strLecmA_Rx;
_GLOBAL plcbit bClearActiveDTCsEnableCOSMO;
_GLOBAL plcbit bClearActiveDTCsEnableACM;
_GLOBAL plcbit bClearActiveDTCsEnableMCM;
_GLOBAL plcbit bClearActiveDTCsEnable;
_GLOBAL plcbit bClearActiveDTCsEnableLocal;
_GLOBAL plcbit bTdcoffInjTestEnable_Pre;
_GLOBAL plcbit bTdcoffInjTestEnable;
_GLOBAL unsigned char bSparkMajorAl;
_GLOBAL plcbit bstrAuxTdcOffPPACycCntLocal;
_GLOBAL float uiKnockcor;
_GLOBAL unsigned char usiEidMode;
_GLOBAL plcbit abSparkCommFailFlag[2];
_GLOBAL plcbit abCan2StatusAck[4];
_GLOBAL plcbit abCan2Status[4];
_GLOBAL plcbit abCan1StatusAck[4];
_GLOBAL plcbit abCan1Status[4];
_GLOBAL plcbit abPressSensorFail_B[10];
_GLOBAL plcbit abPressSensorFail_A[10];
_GLOBAL plcbit abIcmESpeedFail[2];
_GLOBAL plcbit abIcmDSpeedFail[2];
_GLOBAL plcbit abIcmCSpeedFail[2];
_GLOBAL plcbit abIcmBSpeedFail[2];
_GLOBAL plcbit abIcmASpeedFail[2];
_GLOBAL plcbit abIcmECommFailFlag[2];
_GLOBAL plcbit abIcmDCommFailFlag[2];
_GLOBAL plcbit abIcmCCommFailFlag[2];
_GLOBAL plcbit abIcmBCommFailFlag[2];
_GLOBAL plcbit abIcmACommFailFlag[2];
_GLOBAL enum CanBusChannelEnum NodeBusMap[5];
_GLOBAL struct SystemConfigType ConfigSystem;
_GLOBAL struct LecmCanNetworkType LecmCanNet;
_GLOBAL plcbit LecmSystemInitDone;
_GLOBAL plcbit InTestMode;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Communication/CAN/LECM.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1782344778_18_ */

