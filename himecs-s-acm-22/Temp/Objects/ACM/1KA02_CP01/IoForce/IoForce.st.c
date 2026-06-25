#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IoForce/IoForcest.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.nodebug"
#line 6 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.st"
void __BUR__ENTRY_INIT_FUNCT__(void){{
(IoForceEnable=1);
(IoForceReady=0);
(IoForceError=0);
(ForceApplyCounter=0);
(ForceAiCounter=0);
(ForceAoCounter=0);
(ForceRtdCounter=0);

brsmemset(((unsigned long)(&gAcmIoForce)),0,1868);
}}
#line 16 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.nodebug"
#line 18 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){{
(IoForceReady=0);

if((IoForceEnable&IoRegistry.Status.Ready&IoBind.Status.Ready)){
__AS__Action___ForceApplyTestMode();
__AS__Action___ForceNormalizeAI();
__AS__Action___ForceNormalizeAO();
__AS__Action___ForceNormalizeRTD();
(IoForceReady=1);
}
}imp5_else0_0:imp5_end0_0:;}
#line 28 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.nodebug"
#line 30 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{
}}
#line 31 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.nodebug"
#line 9 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/_ForceApplyTestMode.st"
static void __AS__Action___ForceApplyTestMode(void){
{
if((((unsigned long)(unsigned char)bTestMode==(unsigned long)(unsigned char)1))){
if((((unsigned long)(unsigned char)bTestModeStatus==(unsigned long)(unsigned char)0))){
for((ModuleNo=0);ModuleNo<=MAX_ACM_DO_MODULE_MINUS1;ModuleNo+=1){
for((ChannelNo=0);ChannelNo<=MAX_ACM_DO_CHANNELS_MINUS1;ChannelNo+=1){
(gAcmIoForce.astrAcm_Do[ModuleNo].abForceEnable[ChannelNo]=1);
}imp16385_endfor3_0:;
}imp16385_endfor2_0:;

for((ModuleNo=0);ModuleNo<=MAX_ACM_AO_MODULE_MINUS1;ModuleNo+=1){
for((ChannelNo=0);ChannelNo<=MAX_ACM_AO_CHANNELS_MINUS1;ChannelNo+=1){
(gAcmIoForce.astrAcm_Ao[ModuleNo].abForceEnable[ChannelNo]=1);
}imp16385_endfor5_0:;
}imp16385_endfor4_0:;

(bTestModeStatus=1);
(ForceApplyCounter=(ForceApplyCounter+1));
}
}else{
if((((unsigned long)(unsigned char)bTestModeStatus==(unsigned long)(unsigned char)1))){
brsmemset(((unsigned long)(&gAcmIoForce)),0,1868);
(bTestModeStatus=0);
(ForceApplyCounter=(ForceApplyCounter+1));
}
}

}imp16385_else6_0:imp16385_end6_0:imp16385_end0_0:;}
#line 32 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.nodebug"
#line 10 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/_ForceNormalizeAI.st"
static void __AS__Action___ForceNormalizeAI(void){
{
if((((unsigned long)(unsigned short)IoBind.Status.TotalPointCount>(unsigned long)(unsigned short)MAX_IO_POINTS))){
(PointLimit=MAX_IO_POINTS);
}else{
(PointLimit=IoBind.Status.TotalPointCount);
}

if((((unsigned long)(unsigned short)PointLimit>(unsigned long)(unsigned short)0))){
for((PointIndex=0);PointIndex<=(PointLimit-1);PointIndex+=1){


if((IoBind.Entry[PointIndex].Valid&(((signed long)IoBind.Entry[PointIndex].Legacy.Domain==(signed long)2))&(((signed long)IoBind.Entry[PointIndex].Legacy.Family==(signed long)4)))){

(ModuleIndex=IoBind.Entry[PointIndex].Legacy.LegacyModuleIdx);
(ChannelIndex=IoBind.Entry[PointIndex].Legacy.LegacyChIdx);
(SignalType=IoBind.Entry[PointIndex].SignalType);
(ActiveMin=IoBind.Entry[PointIndex].Range.ActiveMin);
(ActiveMax=IoBind.Entry[PointIndex].Range.ActiveMax);

if(gAcmIoForce.astrAcm_Ai[ModuleIndex].abForceEnable[ChannelIndex]){
(ForceValue=(float)gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceValue[ChannelIndex]);
(ForceValue=IO_ClampReal(ForceValue,ActiveMin,ActiveMax));

(AnalogRangeOk=IO_GetAnalogRange(SignalType,&AnalogRange));
if(AnalogRangeOk){






(ForceAnalogValue=IO_ForceEngToAnalog(ForceValue,ActiveMin,ActiveMax,AnalogRange.AnalogMin,AnalogRange.AnalogMax));







(ForceCodeValue=IO_KernelEngToRaw(ForceValue,ActiveMin,ActiveMax,AnalogRange.RawMin,AnalogRange.RawMax));
}else{
(ForceAnalogValue=(0.00000000000000000000E+00));
(ForceCodeValue=0);
}

(gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceValue[ChannelIndex]=(double)ForceValue);
(gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceCurrVal[ChannelIndex]=(double)ForceAnalogValue);
(gAcmIoForce.astrAcm_Ai[ModuleIndex].aiForceCodeVal[ChannelIndex]=ForceCodeValue);
(gAcmIoForce.astrAcm_Ai[ModuleIndex].adPrevForceValue[ChannelIndex]=gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceValue[ChannelIndex]);
(gAcmIoForce.astrAcm_Ai[ModuleIndex].adPrevForceCurrVal[ChannelIndex]=gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceCurrVal[ChannelIndex]);
(gAcmIoForce.astrAcm_Ai[ModuleIndex].aiPrevForceCodeVal[ChannelIndex]=gAcmIoForce.astrAcm_Ai[ModuleIndex].aiForceCodeVal[ChannelIndex]);

(ForceAiCounter=(ForceAiCounter+1));
}
}
}imp16386_endfor2_0:;
}

}imp16386_else1_0:imp16386_end1_0:;}
#line 32 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.nodebug"
#line 12 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/_ForceNormalizeAO.st"
static void __AS__Action___ForceNormalizeAO(void){
{
if((((unsigned long)(unsigned short)IoBind.Status.TotalPointCount>(unsigned long)(unsigned short)MAX_IO_POINTS))){
(PointLimit=MAX_IO_POINTS);
}else{
(PointLimit=IoBind.Status.TotalPointCount);
}

if((((unsigned long)(unsigned short)PointLimit>(unsigned long)(unsigned short)0))){
for((PointIndex=0);PointIndex<=(PointLimit-1);PointIndex+=1){


if((IoBind.Entry[PointIndex].Valid&(((signed long)IoBind.Entry[PointIndex].Legacy.Domain==(signed long)2))&(((signed long)IoBind.Entry[PointIndex].Legacy.Family==(signed long)5)))){

(ModuleIndex=IoBind.Entry[PointIndex].Legacy.LegacyModuleIdx);
(ChannelIndex=IoBind.Entry[PointIndex].Legacy.LegacyChIdx);
(SignalType=IoBind.Entry[PointIndex].SignalType);
(ActiveMin=IoBind.Entry[PointIndex].Range.ActiveMin);
(ActiveMax=IoBind.Entry[PointIndex].Range.ActiveMax);

if(gAcmIoForce.astrAcm_Ao[ModuleIndex].abForceEnable[ChannelIndex]){
(AnalogRangeOk=IO_GetAnalogRange(SignalType,&AnalogRange));

if(AnalogRangeOk){


(ForceAnalogChanged=((gAcmIoForce.astrAcm_Ao[ModuleIndex].adPrevForceCurrVal[ChannelIndex]!=gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex])));

if(ForceAnalogChanged){
(ForceAnalogValue=(float)gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex]);






(ForceValue=IO_ForceAnalogToEng(AnalogRange.AnalogMin,AnalogRange.AnalogMax,ActiveMin,ActiveMax,&ForceAnalogValue));
}else{
(ForceValue=(float)gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceValue[ChannelIndex]);
(ForceValue=IO_ClampReal(ForceValue,ActiveMin,ActiveMax));






(ForceAnalogValue=IO_ForceEngToAnalog(ForceValue,ActiveMin,ActiveMax,AnalogRange.AnalogMin,AnalogRange.AnalogMax));
}







(ForceCodeValue=IO_KernelEngToRaw(ForceValue,ActiveMin,ActiveMax,AnalogRange.RawMin,AnalogRange.RawMax));
}else{
(ForceValue=(float)gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceValue[ChannelIndex]);
(ForceValue=IO_ClampReal(ForceValue,ActiveMin,ActiveMax));
(ForceAnalogValue=(0.00000000000000000000E+00));
(ForceCodeValue=0);
}

(gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceValue[ChannelIndex]=(double)ForceValue);
(gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex]=(double)ForceAnalogValue);
(gAcmIoForce.astrAcm_Ao[ModuleIndex].aiForceCodeVal[ChannelIndex]=ForceCodeValue);

(gAcmIoForce.astrAcm_Ao[ModuleIndex].adPrevForceValue[ChannelIndex]=gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceValue[ChannelIndex]);
(gAcmIoForce.astrAcm_Ao[ModuleIndex].adPrevForceCurrVal[ChannelIndex]=gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex]);
(gAcmIoForce.astrAcm_Ao[ModuleIndex].aiPrevForceCodeVal[ChannelIndex]=gAcmIoForce.astrAcm_Ao[ModuleIndex].aiForceCodeVal[ChannelIndex]);

(ForceAoCounter=(ForceAoCounter+1));
}
}
}imp16387_endfor2_0:;
}

}imp16387_else1_0:imp16387_end1_0:;}
#line 32 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.nodebug"
#line 10 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/_ForceNormalizeRTD.st"
static void __AS__Action___ForceNormalizeRTD(void){
{
if((((unsigned long)(unsigned short)IoBind.Status.TotalPointCount>(unsigned long)(unsigned short)MAX_IO_POINTS))){
(PointLimit=MAX_IO_POINTS);
}else{
(PointLimit=IoBind.Status.TotalPointCount);
}

if((((unsigned long)(unsigned short)PointLimit>(unsigned long)(unsigned short)0))){
for((PointIndex=0);PointIndex<=(PointLimit-1);PointIndex+=1){


if((IoBind.Entry[PointIndex].Valid&(((signed long)IoBind.Entry[PointIndex].Legacy.Domain==(signed long)2))&(((signed long)IoBind.Entry[PointIndex].Legacy.Family==(signed long)6)))){

(ModuleIndex=IoBind.Entry[PointIndex].Legacy.LegacyModuleIdx);
(ChannelIndex=IoBind.Entry[PointIndex].Legacy.LegacyChIdx);

if(gAcmIoForce.astrAcm_Rtd[ModuleIndex].abForceEnable[ChannelIndex]){
(ForceValue=(float)gAcmIoForce.astrAcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex]);
(SensorFail=0);

if(((ForceValue<IO_FORCE_RTD_MIN_TEMP))){
(ForceValue=IO_FORCE_RTD_MIN_TEMP);
(SensorFail=1);
}else if(((ForceValue>IO_FORCE_RTD_MAX_TEMP))){
(ForceValue=IO_FORCE_RTD_MAX_TEMP);
(SensorFail=1);
}

(ForceCodeValue=(signed short)((ForceValue*IO_FORCE_RTD_SCALE)>=0.0?(ForceValue*IO_FORCE_RTD_SCALE)+0.5:(ForceValue*IO_FORCE_RTD_SCALE)-0.5));

(gAcmIoForce.astrAcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex]=(double)ForceValue);
(gAcmIoForce.astrAcm_Rtd[ModuleIndex].aiForceCodeVal[ChannelIndex]=ForceCodeValue);
(gAcmIoForce.astrAcm_Rtd[ModuleIndex].adPrevForceTemp[ChannelIndex]=gAcmIoForce.astrAcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex]);
(gAcmIoForce.astrAcm_Rtd[ModuleIndex].aiPrevForceCodeVal[ChannelIndex]=gAcmIoForce.astrAcm_Rtd[ModuleIndex].aiForceCodeVal[ChannelIndex]);

(ForceRtdCounter=(ForceRtdCounter+1));
}
}
}imp16388_endfor2_0:;
}

}imp16388_else1_0:imp16388_end1_0:;}
#line 32 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.nodebug"

void __AS__ImplInitIoForce_st(void){__BUR__ENTRY_INIT_FUNCT__();}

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
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/IoForce/IoForce.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/IoForce/IoForce.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IoForce/IoForce.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IoForce/IoForce.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IoForce/IoForce.st\\\"\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'IO_FORCE_RTD_MIN_TEMP'\\n\"");
__asm__(".ascii \"plcdata_const 'IO_FORCE_RTD_MAX_TEMP'\\n\"");
__asm__(".ascii \"plcdata_const 'IO_FORCE_RTD_SCALE'\\n\"");
__asm__(".ascii \"plcdata_const 'gAcmIoForce'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_IO_POINTS'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_IO_POINTS_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DI_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DI_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DIWB_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DIWB_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DO_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DO_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DO_CHANNELS'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DO_CHANNELS_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AI_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AI_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AO_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AO_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AO_CHANNELS'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AO_CHANNELS_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_RTD_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_RTD_MODULE_MINUS1'\\n\"");
__asm__(".previous");
