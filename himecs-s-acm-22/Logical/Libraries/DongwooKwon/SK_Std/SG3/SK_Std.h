/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _SK_STD_
#define _SK_STD_
#ifdef __cplusplus
extern "C" 
{
#endif

#include <bur/plctypes.h>

#ifndef _BUR_PUBLIC
#define _BUR_PUBLIC
#endif
#ifdef _SG4
		#include "standard.h"
#endif
#ifdef _SG3
		#include "standard.h"
#endif
#ifdef _SGC
		#include "standard.h"
#endif

/* Constants */
#ifdef _REPLACE_CONST
 #define SK_STD_PRETIME_NOT_DEFINED 20000U
#else
 _IEC_CONST unsigned short SK_STD_PRETIME_NOT_DEFINED = 20000U;
#endif




/* Datatypes and datatypes of function blocks */
typedef enum ValueChangeDetectState_en
{	VALUECHANGESTATE_INIT,
	VALUECHANGESTATE_DETECT
} ValueChangeDetectState_en;

typedef struct SKToggle
{
	/* VAR_INPUT (analog) */
	plctime tPresetTime;
	/* VAR_OUTPUT (analog) */
	plctime tDurationTime;
	unsigned short nErrorId;
	/* VAR (analog) */
	struct TON Timer_0;
	struct TON Timer_1;
	/* VAR_INPUT (digital) */
	plcbit bEnable;
	/* VAR_OUTPUT (digital) */
	plcbit bOutput;
	/* VAR (digital) */
	plcbit bTrgInput_1;
	plcbit bEnableOld;
} SKToggle_typ;

typedef struct SKRunTime
{
	/* VAR_INPUT (analog) */
	plctime tPT;
	/* VAR_OUTPUT (analog) */
	float rRunTime;
	/* VAR (analog) */
	struct TON RunTimer;
	/* VAR_INPUT (digital) */
	plcbit bEnable;
	plcbit bStart;
	/* VAR (digital) */
	plcbit bUpdateFlag;
} SKRunTime_typ;

typedef struct SKVCDetect_BOOL
{
	/* VAR (analog) */
	enum ValueChangeDetectState_en stVCState;
	/* VAR_INPUT (digital) */
	plcbit bEnable;
	plcbit bValue;
	/* VAR_OUTPUT (digital) */
	plcbit bChanged;
	/* VAR (digital) */
	plcbit bValue_old;
} SKVCDetect_BOOL_typ;

typedef struct SKVCDetect_USINT
{
	/* VAR_INPUT (analog) */
	unsigned char nValue;
	/* VAR (analog) */
	unsigned char nValue_old;
	enum ValueChangeDetectState_en stVCState;
	/* VAR_INPUT (digital) */
	plcbit bEnable;
	/* VAR_OUTPUT (digital) */
	plcbit bChanged;
} SKVCDetect_USINT_typ;

typedef struct SKVCDetect_UINT
{
	/* VAR_INPUT (analog) */
	unsigned short nValue;
	/* VAR (analog) */
	unsigned short nValue_old;
	enum ValueChangeDetectState_en stVCState;
	/* VAR_INPUT (digital) */
	plcbit bEnable;
	/* VAR_OUTPUT (digital) */
	plcbit bChanged;
} SKVCDetect_UINT_typ;

typedef struct SKVCDetect_UDINT
{
	/* VAR_INPUT (analog) */
	unsigned long dValue;
	/* VAR (analog) */
	unsigned long dValue_old;
	enum ValueChangeDetectState_en stVCState;
	/* VAR_INPUT (digital) */
	plcbit bEnable;
	/* VAR_OUTPUT (digital) */
	plcbit bChanged;
} SKVCDetect_UDINT_typ;

typedef struct SKVCDetect_REAL
{
	/* VAR_INPUT (analog) */
	float rValue;
	/* VAR (analog) */
	float rValue_old;
	enum ValueChangeDetectState_en stVCState;
	/* VAR_INPUT (digital) */
	plcbit bEnable;
	/* VAR_OUTPUT (digital) */
	plcbit bChanged;
} SKVCDetect_REAL_typ;



/* Prototyping of functions and function blocks */
_BUR_PUBLIC void SKToggle(struct SKToggle* inst);
_BUR_PUBLIC void SKRunTime(struct SKRunTime* inst);
_BUR_PUBLIC void SKVCDetect_BOOL(struct SKVCDetect_BOOL* inst);
_BUR_PUBLIC void SKVCDetect_USINT(struct SKVCDetect_USINT* inst);
_BUR_PUBLIC void SKVCDetect_UINT(struct SKVCDetect_UINT* inst);
_BUR_PUBLIC void SKVCDetect_UDINT(struct SKVCDetect_UDINT* inst);
_BUR_PUBLIC void SKVCDetect_REAL(struct SKVCDetect_REAL* inst);
_BUR_PUBLIC float SKMaxInArray(unsigned long dAdr, unsigned short nLength);
_BUR_PUBLIC float SKMax(float rInput1, float rInput2);
_BUR_PUBLIC float SKMinInArray(unsigned long dAdr, unsigned short nLength);
_BUR_PUBLIC plcbit SKSetPVwithCondition_REAL(unsigned long dAdr, float rConditionValue, float rSetValue);
_BUR_PUBLIC plcbit SKSetPVwithCondition_USINT(unsigned long dAdr, unsigned char nConditionValue, unsigned char nSetValue);
_BUR_PUBLIC plcbit SKSetPVwithCondition_BOOL(unsigned long dAdr, plcbit bConditionValue, plcbit bSetValue);
_BUR_PUBLIC float SKValueRound(unsigned char nDigit, float rValue);


#ifdef __cplusplus
};
#endif
#endif /* _SK_STD_ */

