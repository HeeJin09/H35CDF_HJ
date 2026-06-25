#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IoHwStatus/IoHwStatusst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.nodebug"
#line 13 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.st"
void __BUR__ENTRY_INIT_FUNCT__(void){{
(IoHwStatusEnable=1);
(IoHwStatusReady=0);
(IoHwStatusRun=0);
(IoHwStatusError=0);

(HwStatusUpdateCounter=0);
(HwStatusErrorCounter=0);
(HwStatusModuleFailCount=0);

(AcmPowerLinkOk=0);
(AcmInterfaceModuleFail=0);
}}
#line 25 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.nodebug"
#line 27 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){{
(IoHwStatusReady=0);
(IoHwStatusRun=0);
(IoHwStatusError=0);

if(IoHwStatusEnable){
(IoHwStatusReady=1);
(IoHwStatusRun=1);
}

if(IoHwStatusRun){
(HwStatusUpdateCounter=(HwStatusUpdateCounter+1));
(HwStatusModuleFailCount=0);

__AS__Action___UpdateCommStatus();
__AS__Action___UpdateModuleFailure();
}
}imp3_else1_0:imp3_end1_0:;}
#line 44 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.nodebug"
#line 46 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{
(IoHwStatusRun=0);
}}
#line 48 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.nodebug"
#line 12 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/_UpdateModuleFailure.st"
static void __AS__Action___UpdateModuleFailure(void){
{
for((ModuleIndex=0);ModuleIndex<=MAX_ACM_DI_MODULE_MINUS1;ModuleIndex+=1){
(ModuleFail=gstrAcmIoMapping.astrAcm_Di[ModuleIndex].bModuleFail);
(gstrAcmIoMon.astrAcm_Di[ModuleIndex].bModuleFail=ModuleFail);
(gstrAcmIo.astrAcm_Di[ModuleIndex].bModuleFail=ModuleFail);
if(ModuleFail){
(HwStatusModuleFailCount=(HwStatusModuleFailCount+1));
}
}imp16386_endfor0_0:;

for((ModuleIndex=0);ModuleIndex<=MAX_ACM_DIWB_MODULE_MINUS1;ModuleIndex+=1){
(ModuleFail=gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].bModuleFail);
(gstrAcmIoMon.astrAcm_DiWb[ModuleIndex].bModuleFail=ModuleFail);
(gstrAcmIo.astrAcm_DiWb[ModuleIndex].bModuleFail=ModuleFail);
if(ModuleFail){
(HwStatusModuleFailCount=(HwStatusModuleFailCount+1));
}
}imp16386_endfor2_0:;

for((ModuleIndex=0);ModuleIndex<=MAX_ACM_DO_MODULE_MINUS1;ModuleIndex+=1){
(ModuleFail=gstrAcmIoMapping.astrAcm_Do[ModuleIndex].bModuleFail);
(gstrAcmIoMon.astrAcm_Do[ModuleIndex].bModuleFail=ModuleFail);
(gstrAcmIo.astrAcm_Do[ModuleIndex].bModuleFail=ModuleFail);
if(ModuleFail){
(HwStatusModuleFailCount=(HwStatusModuleFailCount+1));
}
}imp16386_endfor4_0:;

for((ModuleIndex=0);ModuleIndex<=MAX_ACM_AI_MODULE_MINUS1;ModuleIndex+=1){
(ModuleFail=gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].bModuleFail);
(gstrAcmIoMon.astrAcm_Ai[ModuleIndex].bModuleFail=ModuleFail);
(gstrAcmIo.astrAcm_Ai[ModuleIndex].bModuleFail=ModuleFail);
if(ModuleFail){
(HwStatusModuleFailCount=(HwStatusModuleFailCount+1));
}
}imp16386_endfor6_0:;

for((ModuleIndex=0);ModuleIndex<=MAX_ACM_AO_MODULE_MINUS1;ModuleIndex+=1){
(ModuleFail=gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].bModuleFail);
(gstrAcmIoMon.astrAcm_Ao[ModuleIndex].bModuleFail=ModuleFail);
(gstrAcmIo.astrAcm_Ao[ModuleIndex].bModuleFail=ModuleFail);
if(ModuleFail){
(HwStatusModuleFailCount=(HwStatusModuleFailCount+1));
}
}imp16386_endfor8_0:;

for((ModuleIndex=0);ModuleIndex<=MAX_ACM_RTD_MODULE_MINUS1;ModuleIndex+=1){
(ModuleFail=gstrAcmIoMapping.astrAcm_Rtd[ModuleIndex].bModuleFail);
(gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].bModuleFail=ModuleFail);
(gstrAcmIo.astrAcm_Rtd[ModuleIndex].bModuleFail=ModuleFail);
if(ModuleFail){
(HwStatusModuleFailCount=(HwStatusModuleFailCount+1));
}
}imp16386_endfor10_0:;

}}
#line 49 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.nodebug"
#line 10 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/_UpdateCommStatus.st"
static void __AS__Action___UpdateCommStatus(void){
{
(AcmPowerLinkOk=(abAcmPowerLinkStatus[0]|abAcmPowerLinkStatus[1]));
(AcmInterfaceModuleFail=(bCs1030St1ModuleFail|bCs1030St2ModuleFail|bPs3300ModuleFail));

if(((AcmPowerLinkOk^1)|AcmInterfaceModuleFail)){
(IoHwStatusError=1);
(HwStatusErrorCounter=(HwStatusErrorCounter+1));
}

}imp16385_else0_0:imp16385_end0_0:;}
#line 49 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.nodebug"

void __AS__ImplInitIoHwStatus_st(void){__BUR__ENTRY_INIT_FUNCT__();}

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
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/IoFramework.var\\\" scope \\\"restricted\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IoHwStatus/IoHwStatus.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IoHwStatus/IoHwStatus.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoHwStatus/IoHwStatus.st\\\"\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DI_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DI_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DIWB_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DIWB_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DO_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DO_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AI_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AI_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AO_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AO_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_RTD_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_RTD_MODULE_MINUS1'\\n\"");
__asm__(".previous");
