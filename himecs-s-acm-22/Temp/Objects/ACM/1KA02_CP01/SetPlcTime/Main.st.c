#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/SetPlcTime/Mainst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/setTime/SetPlcTime/Main.nodebug"
#line 2 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/setTime/SetPlcTime/Main.st"
void __BUR__ENTRY_INIT_FUNCT__(void){{


(bSetPlcTime=0);
(bMcmTimeUpdated=0);
(bAcmTimeUpdated=0);
(usiSetPlcTimeState=SET_PLC_TIME_INIT);
}}
#line 9 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/setTime/SetPlcTime/Main.nodebug"
#line 11 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/setTime/SetPlcTime/Main.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){{


(uiInYear=uiMcmDateTime[0]);
(uiInMonth=uiMcmDateTime[1]);
(uiInDate=uiMcmDateTime[2]);
(uiInHour=uiMcmDateTime[3]);
(uiInMin=uiMcmDateTime[4]);
(uiInSec=uiMcmDateTime[5]);






if(((((unsigned long)(unsigned short)uiInYear>=(unsigned long)(unsigned short)1970))&(((unsigned long)(unsigned short)uiInYear<=(unsigned long)(unsigned short)2100))&(((unsigned long)(unsigned short)uiInMonth>(unsigned long)(unsigned short)0))&(((unsigned long)(unsigned short)uiInMonth<(unsigned long)(unsigned short)13))&(((unsigned long)(unsigned short)uiInDate>(unsigned long)(unsigned short)0))&(((unsigned long)(unsigned short)uiInDate<=(unsigned long)(unsigned short)31))&(((unsigned long)(unsigned short)uiInHour>=(unsigned long)(unsigned short)0))&(((unsigned long)(unsigned short)uiInHour<(unsigned long)(unsigned short)24))&(((unsigned long)(unsigned short)uiInMin>=(unsigned long)(unsigned short)0))&(((unsigned long)(unsigned short)uiInMin<(unsigned long)(unsigned short)60))&(((unsigned long)(unsigned short)uiInSec>=(unsigned long)(unsigned short)0))&(((unsigned long)(unsigned short)uiInSec<(unsigned long)(unsigned short)60)))){

(strInputTime.year=uiInYear);
(strInputTime.month=(unsigned char)uiInMonth);
(strInputTime.day=(unsigned char)uiInDate);
(strInputTime.hour=(unsigned char)uiInHour);
(strInputTime.minute=(unsigned char)uiInMin);
(strInputTime.second=(unsigned char)uiInSec);
(uiInTimeZone=uiMcmTimezone);
}

if(((((unsigned long)(unsigned char)bMcmTimeUpdated==(unsigned long)(unsigned char)1))&(((unsigned long)(unsigned char)bAcmTimeUpdated==(unsigned long)(unsigned char)0))&(((unsigned long)(unsigned char)bSetPlcTime==(unsigned long)(unsigned char)0)))){
(bSetPlcTime=1);
}

if(((((unsigned long)(unsigned char)bMcmTimeUpdated==(unsigned long)(unsigned char)0))&(((unsigned long)(unsigned char)bAcmTimeUpdated==(unsigned long)(unsigned char)1))&(((unsigned long)(unsigned char)bSetPlcTime==(unsigned long)(unsigned char)0)))){
(bAcmTimeUpdated=0);
}



if((((unsigned long)(unsigned char)bSetPlcTime==(unsigned long)(unsigned char)1))){

switch(usiSetPlcTimeState){
case 0:{
(usiSetPlcTimeState=SET_PLC_TIME_SET);

}break;case 1:{



(fbSetPlcTimeStr.enable=1);
(fbSetPlcTimeStr.pDTStructure=((unsigned long)(&strInputTime)));
DTStructureSetTime(&fbSetPlcTimeStr);

(fbSetPlcTimeZone.enable=1);
(fbSetPlcTimeZone.timezoneID=uiInTimeZone);
(fbSetPlcTimeZone.option=1);
CfgSetTimeZone(&fbSetPlcTimeZone);

(usiSetPlcTimeState=SET_PLC_TIME_WAIT);

}break;case 2:{

DTStructureSetTime(&fbSetPlcTimeStr);
CfgSetTimeZone(&fbSetPlcTimeZone);

if(((((unsigned long)(unsigned short)fbSetPlcTimeStr.status==(unsigned long)(unsigned short)ERR_FUB_BUSY))|(((unsigned long)(unsigned short)fbSetPlcTimeZone.status==(unsigned long)(unsigned short)ERR_FUB_BUSY)))){

DTStructureSetTime(&fbSetPlcTimeStr);
CfgSetTimeZone(&fbSetPlcTimeZone);
}else{
(usiSetPlcTimeState=SET_PLC_TIME_DONE);
}

}break;case 3:{
(bSetPlcTime=0);
(fbSetPlcTimeStr.enable=0);
(fbSetPlcTimeZone.enable=0);
(usiSetPlcTimeState=SET_PLC_TIME_INIT);

(bAcmTimeUpdated=1);

}break;}

}



(fbGetPlcTimeStr.enable=1);
(fbGetPlcTimeStr.pDTStructure=((unsigned long)(&strCurrentTime)));
DTStructureGetTime(&fbGetPlcTimeStr);

(fbGetPlcTimeZone.enable=1);
CfgGetTimeZone(&fbGetPlcTimeZone);
(uiCurrTimeZone=fbGetPlcTimeZone.timezoneID);












}}
#line 114 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/setTime/SetPlcTime/Main.nodebug"
#line 116 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/setTime/SetPlcTime/Main.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{

}}
#line 118 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/setTime/SetPlcTime/Main.nodebug"

void __AS__ImplInitMain_st(void){__BUR__ENTRY_INIT_FUNCT__();}

__asm__(".section \".plc\"");
__asm__(".ascii \"iecfile \\\"Logical/Global.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Global/IO/MappingData/gMapping.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/BaseFrame/IcnIntf/gIcnIntf.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/BaseFrame/IOCtrl/gIoMon.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/BaseFrame/IOCtrl/gForce.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Communication/ModbusRTU/gMBRTU.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Communication/ModbusRTU/Sample/LibDRVmbus1_ST/LibDRVmbus_ST.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Communication/ModbusTCP/gMBTCP.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/DeivceLink/gxDevLink.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/SettingParameter/gxSetPar.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/operator/operator.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/runtime/runtime.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/astime/astime.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsIecCon/AsIecCon.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/asstring/asstring.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/standard/standard.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DRV_mbus/DRV_mbus.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/dvframe/dvframe.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DataObj/DataObj.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsUSB/AsUSB.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/FileIO/FileIO.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsBrStr/AsBrStr.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsARCfg/AsARCfg.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/Common/Types.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DongwooKwon/DW_MpNet/DW_MpNetState.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DongwooKwon/DW_MpNet/DW_MpNet.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DongwooKwon/SK_Std/SK_Std.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/IoCore/IoCore.typ\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/operator/operator.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/runtime/runtime.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/astime/astime.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsIecCon/AsIecCon.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/asstring/asstring.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/standard/standard.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DRV_mbus/DRV_mbus.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/dvframe/dvframe.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DataObj/DataObj.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsUSB/AsUSB.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/FileIO/FileIO.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsBrStr/AsBrStr.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsARCfg/AsARCfg.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/Common/common.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DongwooKwon/DW_MpNet/DW_MpNet.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DongwooKwon/SK_Std/SK_Std.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/IoCore/IoCore.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Global.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Global/IO/ProcessData/gIO.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Global/IO/MappingData/gMapping.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/BaseFrame/IcnIntf/gIcnIntf.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/BaseFrame/IOCtrl/gIoMon.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/BaseFrame/IOCtrl/gForce.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Communication/ModbusRTU/gMBRTU.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Communication/ModbusRTU/Sample/LibDRVmbus1_ST/LibDRVmbus_ST.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Communication/ModbusTCP/gMBTCP.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/CheckComm/gCheckComm.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/TestProg/gTestVar.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/setTime/gVarSetPlcTime.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/DeivceLink/gxDevLink.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/SettingParameter/gxSetPar.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/operator/operator.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/runtime/runtime.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/astime/astime.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsIecCon/AsIecCon.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/asstring/asstring.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/standard/standard.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DRV_mbus/DRV_mbus.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/dvframe/dvframe.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DataObj/DataObj.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsUSB/AsUSB.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/FileIO/FileIO.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsBrStr/AsBrStr.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsARCfg/AsARCfg.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/Common/Constants.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DongwooKwon/DW_Ascii/DW_Ascii.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DongwooKwon/DW_MpError/DW_MpError.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DongwooKwon/DW_MpNet/DW_MpNet.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DongwooKwon/SK_Std/SK_Std.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/IoCore/IoCore.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/setTime/SetPlcTime/Types.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/setTime/SetPlcTime/Variables.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/SetPlcTime/Main.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/SetPlcTime/Main.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/setTime/SetPlcTime/Main.st\\\"\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'SET_PLC_TIME_INIT'\\n\"");
__asm__(".ascii \"plcdata_const 'SET_PLC_TIME_SET'\\n\"");
__asm__(".ascii \"plcdata_const 'SET_PLC_TIME_WAIT'\\n\"");
__asm__(".ascii \"plcdata_const 'SET_PLC_TIME_DONE'\\n\"");
__asm__(".ascii \"plcdata_const 'ERR_FUB_BUSY'\\n\"");
__asm__(".previous");
