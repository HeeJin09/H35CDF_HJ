/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1785399543_24_
#define _BUR_1785399543_24_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define SIZE_OF_CFG_BLOCK_10S 750000U
 #define SIZE_OF_CFG_BLOCK 7500U
 #define MAX_NUM_ITEMS_MONITORING 2100U
 #define MAX_NUM_ITEMS_ALARM 150U
 #define MAX_NUM_ITEMS_TREND 1500U
 #define SIZE_OF_SETTING_BLOCK 2008U
 #define MAX_NUM_ITEMS_ON_PAGE 1000U
 #define INDEX_START_TREND 22U
#else
 _GLOBAL_CONST unsigned long SIZE_OF_CFG_BLOCK_10S;
 _GLOBAL_CONST unsigned short SIZE_OF_CFG_BLOCK;
 _GLOBAL_CONST unsigned short MAX_NUM_ITEMS_MONITORING;
 _GLOBAL_CONST unsigned short MAX_NUM_ITEMS_ALARM;
 _GLOBAL_CONST unsigned short MAX_NUM_ITEMS_TREND;
 _GLOBAL_CONST unsigned short SIZE_OF_SETTING_BLOCK;
 _GLOBAL_CONST unsigned short MAX_NUM_ITEMS_ON_PAGE;
 _GLOBAL_CONST unsigned short INDEX_START_TREND;
#endif


/* Variables */
_GLOBAL plcstring zipArchive_dir_name[11];
_GLOBAL plcstring zipArchive_file_name[33];
_GLOBAL plcbit isRunzipArchive;
_GLOBAL unsigned long file_system_status;
_GLOBAL plcbit interlock_read_file;
_GLOBAL plcbit interlock_create_file;
_GLOBAL plcbit read_setting_scale_file;
_GLOBAL plcbit create_new_setting_file;
_GLOBAL plcbit create_new_cfg_file;
_GLOBAL plcstring timestamp[22];
_GLOBAL plcbit snapshot_dump_alarm;
_GLOBAL plcbit snapshot_dump;
_GLOBAL plcbit start_data_record;
_GLOBAL plcbit is_link_device_ok;
_GLOBAL unsigned short status_DTGetTime;
_GLOBAL struct RTCtime_typ oldRtc_gettime;
_GLOBAL struct RTCtime_typ rtc_gettime;
_GLOBAL unsigned short status_gettime;
_GLOBAL struct DTStructure DTStructure0;
_GLOBAL struct DTGetTime DTGetTime0;
_GLOBAL struct isChangeDT_typ isChangeDT;
_GLOBAL struct strDTGetTime_typ strDTGetTime;
_GLOBAL struct Protocol_ID_typ Protocol_ID;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/FileSystem/FileSystem.var\\\" scope \\\"restricted\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/astime/astime.fun\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1785399543_24_ */

