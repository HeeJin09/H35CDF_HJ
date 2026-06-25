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
_BUR_LOCAL unsigned short auiPlcDateTime[6];
_BUR_LOCAL unsigned char SET_PLC_TIME_INIT;
_BUR_LOCAL unsigned char SET_PLC_TIME_SET;
_BUR_LOCAL unsigned char SET_PLC_TIME_WAIT;
_BUR_LOCAL unsigned char SET_PLC_TIME_DONE;
