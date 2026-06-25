#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/gCheckSCRC/gCheckSCRCommst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/CheckComm/gCheckSCRComm/gCheckSCRComm.nodebug"
#line 2 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/CheckComm/gCheckSCRComm/gCheckSCRComm.st"
void __BUR__ENTRY_INIT_FUNCT__(void){{

(uiSCRCnt=0);
(uiSCRCnt_1=0);

}}
#line 7 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/CheckComm/gCheckSCRComm/gCheckSCRComm.nodebug"
#line 9 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/CheckComm/gCheckSCRComm/gCheckSCRComm.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){{

if((((signed long)(signed long)(short)SCR_hold11[4]!=(signed long)(signed long)(short)PAST_SCR))){
(uiSCRCnt=(uiSCRCnt+1));
}else{
if((((unsigned long)uiSCRCnt<=(unsigned long)0))){
(uiSCRCnt=0);
}else{
(uiSCRCnt=(uiSCRCnt-1));
}

}

if((((signed long)(signed long)(short)SCR_hold11_1[4]!=(signed long)(signed long)(short)PAST_SCR_1))){
(uiSCRCnt_1=(uiSCRCnt_1+1));
}else{
if((((unsigned long)uiSCRCnt_1<=(unsigned long)0))){
(uiSCRCnt_1=0);
}else{
(uiSCRCnt_1=(uiSCRCnt_1-1));
}}

(PAST_SCR=SCR_hold11[4]);
(PAST_SCR_1=SCR_hold11_1[4]);


if((((unsigned long)uiSCRCnt>=(unsigned long)3))){
(bSCRCommFlag=1);
(uiSCRCnt=3);
}else if((((unsigned long)uiSCRCnt==(unsigned long)0))){
(bSCRCommFlag=0);

}

if((((unsigned long)uiSCRCnt_1>=(unsigned long)3))){
(bSCRCommFlag_1=1);
(uiSCRCnt_1=3);
}else if((((unsigned long)uiSCRCnt_1==(unsigned long)0))){
(bSCRCommFlag_1=0);
}

}imp1_else5_1:imp1_end5_0:;}
#line 50 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/CheckComm/gCheckSCRComm/gCheckSCRComm.nodebug"
#line 52 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/CheckComm/gCheckSCRComm/gCheckSCRComm.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{


}}
#line 55 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/CheckComm/gCheckSCRComm/gCheckSCRComm.nodebug"

void __AS__ImplInitgCheckSCRComm_st(void){__BUR__ENTRY_INIT_FUNCT__();}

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
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/CheckComm/gCheckSCRComm/gCheckSCRComm.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/CheckComm/gCheckSCRComm/gCheckSCRComm.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/gCheckSCRC/gCheckSCRComm.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/gCheckSCRC/gCheckSCRComm.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/CheckComm/gCheckSCRComm/gCheckSCRComm.st\\\"\\n\"");
__asm__(".previous");
