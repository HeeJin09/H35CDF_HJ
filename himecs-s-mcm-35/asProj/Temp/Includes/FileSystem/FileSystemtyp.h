/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1785399543_23_
#define _BUR_1785399543_23_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef enum FILE_SYSTEM_STATUS
{	fiSTANDSTILL = 0,
	fiRUN = 1,
	fiWRITE = 2,
	fiERR_FILE_SYSTEM = 20741,
	fiERR_DIR_SYSTEM = 20742,
	fiBUSY = 65535
} FILE_SYSTEM_STATUS;

typedef enum ID_PACKAGE_HEADER_enum
{	ID_PKG_HEADER_INFO = 10000100,
	ID_PKG_HEADER_START_TIME = 10000200,
	ID_PKG_HEADER_POLLING_INTERVAL = 10000300,
	ID_PKG_HEADER_ADDR_LIST_ALL = 10000400,
	ID_PKG_HEADER_ADDR_LIST_TREND = 10000410,
	ID_PKG_HEADER_ADDR_LIST_ALARM = 10000430,
	ID_PKG_HEADER_ADDR_LIST_MONITOR = 10000440,
	ID_PKG_HEADER_ADDR_USING_MIN = 10000450,
	ID_PKG_HEADER_ADDR_USING_MAX = 10000460,
	ID_PKG_HEADER_VERSION = 10002000
} ID_PACKAGE_HEADER_enum;

typedef enum ID_MEMMAP_SETTING_enum
{	ID_MEMMAP_SETTING_INIT_INFO = 10100000,
	ID_MEMMAP_SETTING_SCALE_INFO = 10100001,
	ID_MEMMAP_SETTING_EACHPAGE_INFO = 10100100,
	ID_MEMMAP_SETTING_PAGE_NUM = 10100200,
	ID_MEMMAP_SETTING_ADDR_LIST = 10100300,
	ID_MEMMAP_SETTING_VALUE_LIST = 10100400,
	ID_MEMMAP_SETTING_SCALE_LIST = 10100401,
	ID_MEMMAP_SETTING_VALUE_INFO = 10100500,
	ID_MEMMAP_SETTING_TD_INDEX = 10100600
} ID_MEMMAP_SETTING_enum;

typedef struct Protocol_Data_typ
{	unsigned long IdNumber;
	unsigned long Size;
	unsigned long StartAddress;
} Protocol_Data_typ;

typedef struct ID_Package_Header_typ
{	struct Protocol_Data_typ Info;
	struct Protocol_Data_typ StartTime;
	struct Protocol_Data_typ PollingInterval;
	struct Protocol_Data_typ Addr_List_All;
	struct Protocol_Data_typ Addr_List_Trend;
	struct Protocol_Data_typ Addr_List_Alarm;
	struct Protocol_Data_typ Addr_List_Monitoring;
	struct Protocol_Data_typ Addr_Using_Min;
	struct Protocol_Data_typ Addr_Using_Max;
	struct Protocol_Data_typ Version;
} ID_Package_Header_typ;

typedef struct ID_MemMap_Setting_typ
{	struct Protocol_Data_typ Init_Info;
	struct Protocol_Data_typ EachPage_Info[41];
	struct Protocol_Data_typ Page_Num[41];
	struct Protocol_Data_typ Addr_List[41];
	struct Protocol_Data_typ Value_List[41];
} ID_MemMap_Setting_typ;

typedef struct ID_MemMap_Setting_Scale_typ
{	struct Protocol_Data_typ Scale_Info;
	struct Protocol_Data_typ EachPage_Info[41];
	struct Protocol_Data_typ Page_Num[41];
	struct Protocol_Data_typ Addr_List[41];
	struct Protocol_Data_typ Scale_List[41];
} ID_MemMap_Setting_Scale_typ;

typedef struct Protocol_ID_typ
{	struct ID_Package_Header_typ Package_Header;
	struct ID_MemMap_Setting_typ MemMap_Setting;
	struct ID_MemMap_Setting_Scale_typ MemMap_Setting_Scale;
} Protocol_ID_typ;

typedef struct strDTGetTime_typ
{	plcstring dateTime[23];
	plcstring date[11];
	plcstring time[9];
	plcstring year[5];
	plcstring month[3];
	plcstring day[3];
	plcstring hour[3];
	plcstring minute[3];
	plcstring second[3];
	plcstring millisec[4];
	plcstring timestamp[22];
} strDTGetTime_typ;

typedef struct isChangeDT_typ
{	plcbit date_time;
	plcbit year;
	plcbit month;
	plcbit day;
	plcbit hour;
	plcbit minute;
	plcbit second;
	plcbit millisec;
} isChangeDT_typ;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/FileSystem/FileSystem.typ\\\" scope \\\"restricted\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Global.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1785399543_23_ */

