/* Automation Studio generated header file */
/* Do not edit ! */
/* Common  */

#ifndef _COMMON_
#define _COMMON_
#ifdef __cplusplus
extern "C" 
{
#endif

#include <bur/plctypes.h>

#ifndef _BUR_PUBLIC
#define _BUR_PUBLIC
#endif
/* Constants */
#ifdef _REPLACE_CONST
 #define AI_RSVD 0U
 #define AI_BAR_10 1U
 #define AI_BAR_16 2U
 #define AI_BAR_40 3U
 #define AI_BAR_1600 4U
 #define AI_BAR_M30_P30 5U
 #define AI_MBAR_M100_P100 6U
 #define AI_PCNT_100 7U
 #define AI_PCNT_108 8U
 #define AI_PCNT_110 9U
 #define AI_FLOWMETER 10U
 #define AI_RPM_1000 11U
 #define AI_RPM_1200 12U
 #define AI_VOLT_M10_P10 13U
 #define AI_CUR_4_20 14U
 #define AI_CUR_0_20 15U
 #define AI_CDEG_0_200 16U
 #define AI_CONFIGURABLE 17U
 #define AI_CONF_OPT 18U
 #define AI_CONF_CUR_4_20 0U
 #define AI_CONF_CUR_0_20 1U
 #define AI_CONF_VLT_M10_P10 2U
 #define AI_CONF_CUR_4_20_OPT 3U
 #define AO_RSVD 0U
 #define AO_PCNT_100 1U
 #define AO_PCNT_110 2U
 #define AO_RPM_1000 3U
 #define AO_RPM_1200 4U
 #define AO_CUR_4_20 7U
 #define AO_CUR_0_20 8U
 #define AO_CONFIGURABLE 9U
 #define AO_CONF_CUR_4_20 0U
 #define AO_CONF_CUR_0_20_T1 1U
 #define AO_CONF_CUR_0_20_T2 2U
 #define AO_CONF_CUR_0_20_T3 3U
 #define AI_MODE 0U
 #define AO_MODE 1U
 #define PACK 0U
 #define UNPACK 1U
#else
 _GLOBAL_CONST unsigned char AI_RSVD;
 _GLOBAL_CONST unsigned char AI_BAR_10;
 _GLOBAL_CONST unsigned char AI_BAR_16;
 _GLOBAL_CONST unsigned char AI_BAR_40;
 _GLOBAL_CONST unsigned char AI_BAR_1600;
 _GLOBAL_CONST unsigned char AI_BAR_M30_P30;
 _GLOBAL_CONST unsigned char AI_MBAR_M100_P100;
 _GLOBAL_CONST unsigned char AI_PCNT_100;
 _GLOBAL_CONST unsigned char AI_PCNT_108;
 _GLOBAL_CONST unsigned char AI_PCNT_110;
 _GLOBAL_CONST unsigned char AI_FLOWMETER;
 _GLOBAL_CONST unsigned char AI_RPM_1000;
 _GLOBAL_CONST unsigned char AI_RPM_1200;
 _GLOBAL_CONST unsigned char AI_VOLT_M10_P10;
 _GLOBAL_CONST unsigned char AI_CUR_4_20;
 _GLOBAL_CONST unsigned char AI_CUR_0_20;
 _GLOBAL_CONST unsigned char AI_CDEG_0_200;
 _GLOBAL_CONST unsigned char AI_CONFIGURABLE;
 _GLOBAL_CONST unsigned char AI_CONF_OPT;
 _GLOBAL_CONST unsigned char AI_CONF_CUR_4_20;
 _GLOBAL_CONST unsigned char AI_CONF_CUR_0_20;
 _GLOBAL_CONST unsigned char AI_CONF_VLT_M10_P10;
 _GLOBAL_CONST unsigned char AI_CONF_CUR_4_20_OPT;
 _GLOBAL_CONST unsigned char AO_RSVD;
 _GLOBAL_CONST unsigned char AO_PCNT_100;
 _GLOBAL_CONST unsigned char AO_PCNT_110;
 _GLOBAL_CONST unsigned char AO_RPM_1000;
 _GLOBAL_CONST unsigned char AO_RPM_1200;
 _GLOBAL_CONST unsigned char AO_CUR_4_20;
 _GLOBAL_CONST unsigned char AO_CUR_0_20;
 _GLOBAL_CONST unsigned char AO_CONFIGURABLE;
 _GLOBAL_CONST unsigned char AO_CONF_CUR_4_20;
 _GLOBAL_CONST unsigned char AO_CONF_CUR_0_20_T1;
 _GLOBAL_CONST unsigned char AO_CONF_CUR_0_20_T2;
 _GLOBAL_CONST unsigned char AO_CONF_CUR_0_20_T3;
 _GLOBAL_CONST unsigned char AI_MODE;
 _GLOBAL_CONST unsigned char AO_MODE;
 _GLOBAL_CONST unsigned char PACK;
 _GLOBAL_CONST unsigned char UNPACK;
#endif




/* Datatypes and datatypes of function blocks */
typedef struct fbBitMani
{
	/* VAR_INPUT (analog) */
	unsigned char usiData;
	unsigned char usiNoOfBits;
	unsigned char usiStartBitPos;
	/* VAR_OUTPUT (analog) */
	unsigned char usiOut;
	/* VAR (analog) */
	unsigned char usiCnt;
	unsigned char usiShiftedData;
	unsigned char usiTmpOut;
} fbBitMani_typ;

typedef struct fbBitManiPackUi
{
	/* VAR_INPUT (analog) */
	plcbit (*uiData)[16];
	unsigned char usiArraySize;
	/* VAR_OUTPUT (analog) */
	unsigned short uiPackedData;
	/* VAR (analog) */
	unsigned char usiCnt;
	unsigned short usiTmpOut;
} fbBitManiPackUi_typ;

typedef struct fbBitManiUnpackUi
{
	/* VAR_INPUT (analog) */
	plcbit (*uiData)[16];
	unsigned char usiArraySize;
	unsigned short uiPackedData;
	/* VAR (analog) */
	unsigned char usiCnt;
	unsigned short usiTmpOut;
} fbBitManiUnpackUi_typ;

typedef struct fbCalAi
{
	/* VAR_INPUT (analog) */
	signed short aiCodeVal[8];
	unsigned char ausiVauleType[8];
	unsigned char ausiAiConfig[8];
	double adValueMin[8];
	double adValueMax[8];
	unsigned char usiStatusInput01;
	unsigned char usiStatusInput02;
	double dDeadband[8];
	double dConfigVal1[8];
	double dConfigVal2[8];
	/* VAR_OUTPUT (analog) */
	double adAnalogVal[8];
	double adValue[8];
	/* VAR (analog) */
	unsigned char usiNoOfCh;
	unsigned char usiIndex;
	unsigned char usiTmpSensorFail;
	struct fbBitMani fbBitManipulation;
	/* VAR_OUTPUT (digital) */
	plcbit abSensorFail[8];
} fbCalAi_typ;

typedef struct fbCalAo
{
	/* VAR_INPUT (analog) */
	double adValue[2];
	unsigned char ausiVauleType[2];
	unsigned char ausiAoConfig[2];
	double adValueMin[2];
	double adValueMax[2];
	double dConfigVal1[2];
	double dConfigVal2[2];
	/* VAR_OUTPUT (analog) */
	signed short aiCodeVal[2];
	double adAnalogVal[2];
	/* VAR (analog) */
	unsigned char usiNoOfCh;
	unsigned char usiIndex;
	/* VAR_INPUT (digital) */
	plcbit abStatusOpenLine[2];
	plcbit abStatusConvTempErr[2];
	plcbit abStatusModPwrErr[2];
	/* VAR_OUTPUT (digital) */
	plcbit abAoDriverFail[2];
	/* VAR (digital) */
	plcbit bTmpDriverFail;
} fbCalAo_typ;

typedef struct fbCalRtd
{
	/* VAR_INPUT (analog) */
	signed short aiCodeVal[4];
	unsigned char usiStatusInput01;
	/* VAR_OUTPUT (analog) */
	double adValue[4];
	/* VAR (analog) */
	unsigned char usiNoOfCh;
	unsigned char usiIndex;
	unsigned char usiTmpSensorFail;
	struct fbBitMani fbBitManipulation;
	/* VAR_OUTPUT (digital) */
	plcbit abSensorFail[4];
} fbCalRtd_typ;



/* Prototyping of functions and function blocks */
_BUR_PUBLIC void fbBitMani(struct fbBitMani* inst);
_BUR_PUBLIC void fbBitManiPackUi(struct fbBitManiPackUi* inst);
_BUR_PUBLIC void fbBitManiUnpackUi(struct fbBitManiUnpackUi* inst);
_BUR_PUBLIC void fbCalAi(struct fbCalAi* inst);
_BUR_PUBLIC void fbCalAo(struct fbCalAo* inst);
_BUR_PUBLIC void fbCalRtd(struct fbCalRtd* inst);
_BUR_PUBLIC double fCalCode2Analog(signed short iCodeVal, unsigned char usiAnalogConfig, unsigned char usiFuncMode, double dConfigVal1, double dConfigVal2);
_BUR_PUBLIC double fCalAnalog2Physical(double dAnalogValue, unsigned char usiVauleType, unsigned char usiAnalogConfig, unsigned char usiFuncMode, double dValueMin, double dValueMax, double dDeadband, double dConfigVal1, double dConfigVal2, plcbit bAiForcing);
_BUR_PUBLIC double fCalPhysical2Analog(double dValue, unsigned char usiVauleType, unsigned char usiAnalogConfig, unsigned char usiFuncMode, double dValueMin, double dValueMax, double dConfigVal1, double dConfigVal2);
_BUR_PUBLIC signed short fCalAnalog2Code(double dAnalogValue, unsigned char usiAnalogConfig, unsigned char usiFuncMode, double dConfigVal1, double dConfigVal2);
_BUR_PUBLIC double fCalRtdCode2Temp(signed short iCodeVal);
_BUR_PUBLIC signed short fCalRtdTemp2Code(double dValue);


#ifdef __cplusplus
};
#endif
#endif /* _COMMON_ */

