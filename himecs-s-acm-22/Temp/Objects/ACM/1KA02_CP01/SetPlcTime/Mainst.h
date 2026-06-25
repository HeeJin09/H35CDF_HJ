#ifndef __AS__TYPE_
#define __AS__TYPE_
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

#ifndef __AS__TYPE_DTStructure
#define __AS__TYPE_DTStructure
typedef struct DTStructure
{	unsigned short year;
	unsigned char month;
	unsigned char day;
	unsigned char wday;
	unsigned char hour;
	unsigned char minute;
	unsigned char second;
	unsigned short millisec;
	unsigned short microsec;
} DTStructure;
#endif

struct DTStructureGetTime
{	unsigned long pDTStructure;
	unsigned short status;
	plcbit enable;
};
_BUR_PUBLIC void DTStructureGetTime(struct DTStructureGetTime* inst);
struct DTStructureSetTime
{	unsigned long pDTStructure;
	unsigned short status;
	plcbit enable;
};
_BUR_PUBLIC void DTStructureSetTime(struct DTStructureSetTime* inst);
struct CfgGetTimeZone
{	unsigned short timezoneID;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgGetTimeZone(struct CfgGetTimeZone* inst);
struct CfgSetTimeZone
{	unsigned short timezoneID;
	unsigned long option;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgSetTimeZone(struct CfgSetTimeZone* inst);
_BUR_LOCAL struct DTStructureSetTime fbSetPlcTimeStr;
_BUR_LOCAL unsigned char usiSetPlcTimeState;
_BUR_LOCAL struct DTStructureGetTime fbGetPlcTimeStr;
_BUR_LOCAL DTStructure strInputTime;
_BUR_LOCAL DTStructure strCurrentTime;
_BUR_LOCAL struct CfgSetTimeZone fbSetPlcTimeZone;
_BUR_LOCAL struct CfgGetTimeZone fbGetPlcTimeZone;
_BUR_LOCAL unsigned char SET_PLC_TIME_INIT;
_BUR_LOCAL unsigned char SET_PLC_TIME_SET;
_BUR_LOCAL unsigned char SET_PLC_TIME_WAIT;
_BUR_LOCAL unsigned char SET_PLC_TIME_DONE;
_GLOBAL plcbit bSetPlcTime;
_GLOBAL unsigned short uiInYear;
_GLOBAL unsigned short uiInMonth;
_GLOBAL unsigned short uiInDate;
_GLOBAL unsigned short uiInHour;
_GLOBAL unsigned short uiInMin;
_GLOBAL unsigned short uiInSec;
_GLOBAL unsigned short uiInTimeZone;
_GLOBAL unsigned short uiCurrTimeZone;
_GLOBAL plcbit bMcmTimeUpdated;
_GLOBAL plcbit bAcmTimeUpdated;
_GLOBAL unsigned short uiMcmTimezone;
_GLOBAL unsigned short uiMcmDateTime[6];
_GLOBAL unsigned short ERR_FUB_BUSY;
