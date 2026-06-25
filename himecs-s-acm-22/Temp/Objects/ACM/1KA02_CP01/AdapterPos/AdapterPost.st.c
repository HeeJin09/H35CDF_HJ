#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/AdapterPos/AdapterPostst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.nodebug"
#line 12 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.st"
void __BUR__ENTRY_INIT_FUNCT__(void){{
(AdapterPostEnable=1);
(AdapterPostReady=0);
(AdapterPostError=0);
(AdapterPostRun=0);

(PostUpdateCounter=0);
(PostSkipCounter=0);
(PostErrorCounter=0);

(IoAdapter.Status.PostDone=0);
}}
#line 23 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.nodebug"
#line 25 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){{
(AdapterPostReady=0);
(AdapterPostError=0);
(AdapterPostRun=0);

if(((AdapterPostEnable^1)|(IoAdapter.Cfg.Enable^1))){
(IoAdapter.Status.PostDone=0);

}else if(((IoRegistry.Status.Ready^1)|(IoBind.Status.Ready^1))){
(IoAdapter.Status.PostDone=0);
(IoAdapter.Status.BindingReady=0);

}else{
(IoAdapter.Status.BindingReady=1);
(AdapterPostReady=1);
(AdapterPostRun=1);
}

if(AdapterPostRun){
__AS__Action___AdapterPost();
}

(AdapterPostError=IoAdapter.Status.Error);
}}
#line 48 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.nodebug"
#line 50 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{
(AdapterPostRun=0);
}}
#line 52 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.nodebug"
#line 15 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/_AdapterPost.st"
static void __AS__Action___AdapterPost(void){
{
(PostUpdateCounter=(PostUpdateCounter+1));
(IoAdapter.Status.PostDone=0);
(IoAdapter.Status.DoCount=0);
(IoAdapter.Status.AoCount=0);
(IoAdapter.Status.DoErrorCount=0);
(IoAdapter.Status.AoErrorCount=0);

if((((unsigned long)(unsigned short)IoBind.Status.TotalPointCount>(unsigned long)(unsigned short)MAX_IO_POINTS))){
(PointLimit=MAX_IO_POINTS);
}else{
(PointLimit=IoBind.Status.TotalPointCount);
}

if((((unsigned long)(unsigned short)PointLimit>(unsigned long)(unsigned short)0))){
for((PointIndex=0);PointIndex<=(PointLimit-1);PointIndex+=1){
if(IoBind.Entry[PointIndex].Valid){
(Domain=IoBind.Entry[PointIndex].Legacy.Domain);
(Family=IoBind.Entry[PointIndex].Legacy.Family);
(Direction=IoBind.Entry[PointIndex].Legacy.Direction);

(ModuleIndex=IoBind.Entry[PointIndex].Legacy.LegacyModuleIdx);
(ChannelIndex=IoBind.Entry[PointIndex].Legacy.LegacyChIdx);
(SignalType=IoBind.Entry[PointIndex].SignalType);
(ActiveMin=IoBind.Entry[PointIndex].Range.ActiveMin);
(ActiveMax=IoBind.Entry[PointIndex].Range.ActiveMax);

(DomainEnabled=((((signed long)Domain==(signed long)2))&IoAdapter.Cfg.EnableAcm));

if((DomainEnabled&(((signed long)Direction==(signed long)2)))){
switch(Family){
case 3:{
__AS__Action___AdapterOutputDO();

}break;case 5:{
__AS__Action___AdapterOutputAO();

}break;default: {
(PostSkipCounter=(PostSkipCounter+1));
}break;}
}else{
(PostSkipCounter=(PostSkipCounter+1));
}
}
}imp16387_endfor2_0:;
}

(IoAdapter.Status.PostDone=1);

(IoAdapter.Status.Diag.OutputUpdateCount=(IoAdapter.Status.Diag.OutputUpdateCount+1));

}}
#line 53 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.nodebug"
#line 15 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/_AdapterOutputDO.st"
static void __AS__Action___AdapterOutputDO(void){
{
(BoolCommand=gstrAcmIo.astrAcm_Do[ModuleIndex].abValue[ChannelIndex]);
(ForceEnable=0);
(Source=1);

if((IoAdapter.Cfg.UseLegacyChkForce&IoAdapter.Mode.LegacyChkForceEnable)){
(ForceEnable=gAcmIoForce.astrAcm_Do[ModuleIndex].abForceEnable[ChannelIndex]);
if(ForceEnable){
(BoolCommand=gAcmIoForce.astrAcm_Do[ModuleIndex].abForceValue[ChannelIndex]);
}
}

if(ForceEnable){
(Source=4);
}else{
(Source=1);
}






(PhysicalCommand=BoolCommand);

if((((unsigned long)(unsigned short)SignalType==(unsigned long)(unsigned short)IO_SIG_NC))){
(PhysicalCommand=(BoolCommand^1));
}

if((IoAdapter.Cfg.AllowPhysicalOutput&IoAdapter.Mode.PhysicalOutputPermit)){
(gstrAcmIoMapping.astrAcm_Do[ModuleIndex].abValue[ChannelIndex]=PhysicalCommand);
}else{
(IoAdapter.Status.Diag.OutputInhibitCount=(IoAdapter.Status.Diag.OutputInhibitCount+1));
}

(ModuleFail=gstrAcmIoMapping.astrAcm_Do[ModuleIndex].bModuleFail);
(StatusDo=gstrAcmIoMapping.astrAcm_Do[ModuleIndex].abStatus[ChannelIndex]);
(gstrAcmIoMon.astrAcm_Do[ModuleIndex].abValue[ChannelIndex]=BoolCommand);

(gstrAcmIo.astrAcm_Do[ModuleIndex].abValue[ChannelIndex]=gstrAcmIoMon.astrAcm_Do[ModuleIndex].abValue[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Do[ModuleIndex].abStatus[ChannelIndex]=StatusDo);

(gstrAcmIo.astrAcm_Do[ModuleIndex].abStatus[ChannelIndex]=gstrAcmIoMon.astrAcm_Do[ModuleIndex].abStatus[ChannelIndex]);

(IoAdapter.Status.DoCount=(IoAdapter.Status.DoCount+1));
(IoAdapter.Point[PointIndex].Valid=1);
(IoAdapter.Point[PointIndex].Source=Source);
(IoAdapter.Point[PointIndex].EngEffective=(float)(BoolCommand&1));
(IoAdapter.Point[PointIndex].ModuleOk=(ModuleFail^1));
(IoAdapter.Point[PointIndex].OtherError=StatusDo);
(IoAdapter.Point[PointIndex].ForceEnable=ForceEnable);
(IoAdapter.Point[PointIndex].PhysicalSelected=((((signed long)Source==(signed long)1))|(((signed long)Source==(signed long)4))));
(IoAdapter.Point[PointIndex].HilsSelected=0);
(IoAdapter.Point[PointIndex].OtsSelected=0);

if((ModuleFail|StatusDo)){
(IoAdapter.Point[PointIndex].ValueStatus=5);
}else if((((signed long)Source==(signed long)4))){
(IoAdapter.Point[PointIndex].ValueStatus=3);
(IoAdapter.Status.Diag.ForceSelectedCount=(IoAdapter.Status.Diag.ForceSelectedCount+1));
}else{
(IoAdapter.Point[PointIndex].ValueStatus=1);
(IoAdapter.Status.Diag.PhysicalSelectedCount=(IoAdapter.Status.Diag.PhysicalSelectedCount+1));
}

}imp16386_end5_0:;}
#line 53 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.nodebug"
#line 15 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/_AdapterOutputAO.st"
static void __AS__Action___AdapterOutputAO(void){
{
(EngCommand=(float)gstrAcmIo.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex]);
(RawCommand=0);
(AnalogValue=(0.00000000000000000000E+00));
(ForceEnable=0);
(Source=1);

if((IoAdapter.Cfg.UseLegacyChkForce&IoAdapter.Mode.LegacyChkForceEnable)){
(ForceEnable=gAcmIoForce.astrAcm_Ao[ModuleIndex].abForceEnable[ChannelIndex]);
if(ForceEnable){
(EngCommand=(float)gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceValue[ChannelIndex]);
}
}

if(IoAdapter.Cfg.ClampOutputToRange){
(EngCommand=IO_ClampReal(EngCommand,ActiveMin,ActiveMax));
}

if(ForceEnable){
(Source=4);
}else{
(Source=1);
}

(AnalogRangeOk=IO_GetAnalogRange(SignalType,&AnalogRange));

if(AnalogRangeOk){






(RawCommand=IO_KernelEngToRaw(EngCommand,ActiveMin,ActiveMax,AnalogRange.RawMin,AnalogRange.RawMax));







(AnalogValue=(float)IO_KernelRawToEng(RawCommand,AnalogRange.RawMin,AnalogRange.RawMax,AnalogRange.AnalogMin,AnalogRange.AnalogMax));

if((IoAdapter.Cfg.AllowPhysicalOutput&IoAdapter.Mode.PhysicalOutputPermit)){
(gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex]=RawCommand);
}else{
(IoAdapter.Status.Diag.OutputInhibitCount=(IoAdapter.Status.Diag.OutputInhibitCount+1));
}
}else{
(IoAdapter.Status.AoErrorCount=(IoAdapter.Status.AoErrorCount+1));
(IoAdapter.Status.Diag.ScalingErrorCount=(IoAdapter.Status.Diag.ScalingErrorCount+1));
}

(ModuleFail=gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].bModuleFail);
(StatusOpenLine=gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex]);
(StatusConvErr=gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex]);
(StatusIoSupply=gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex]);
(DriverFail=(StatusOpenLine|StatusConvErr|StatusIoSupply));
(gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex]=StatusOpenLine);

(gstrAcmIo.astrAcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex]=gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex]=StatusConvErr);

(gstrAcmIo.astrAcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex]=gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex]=StatusIoSupply);

(gstrAcmIo.astrAcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex]=gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abAoDriverFail[ChannelIndex]=DriverFail);

(gstrAcmIo.astrAcm_Ao[ModuleIndex].abAoDriverFail[ChannelIndex]=gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abAoDriverFail[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex]=RawCommand);

(gstrAcmIo.astrAcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex]=gstrAcmIoMon.astrAcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Ao[ModuleIndex].adAnalogVal[ChannelIndex]=(double)AnalogValue);

(gstrAcmIo.astrAcm_Ao[ModuleIndex].adAnalogVal[ChannelIndex]=gstrAcmIoMon.astrAcm_Ao[ModuleIndex].adAnalogVal[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex]=(double)EngCommand);

(gstrAcmIo.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex]=gstrAcmIoMon.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex]);

if(IoAdapter.Cfg.PublishLegacyMeta){
(gstrAcmIo.astrAcm_Ao[ModuleIndex].adValueMin[ChannelIndex]=(double)ActiveMin);
(gstrAcmIo.astrAcm_Ao[ModuleIndex].adValueMax[ChannelIndex]=(double)ActiveMax);
(gstrAcmIoMon.astrAcm_Ao[ModuleIndex].adValueMin[ChannelIndex]=(double)ActiveMin);
(gstrAcmIoMon.astrAcm_Ao[ModuleIndex].adValueMax[ChannelIndex]=(double)ActiveMax);
}

(IoAdapter.Status.AoCount=(IoAdapter.Status.AoCount+1));
(IoAdapter.Point[PointIndex].Valid=1);
(IoAdapter.Point[PointIndex].Source=Source);
(IoAdapter.Point[PointIndex].RawOut=RawCommand);
(IoAdapter.Point[PointIndex].EngEffective=EngCommand);
(IoAdapter.Point[PointIndex].ActiveMin=ActiveMin);
(IoAdapter.Point[PointIndex].ActiveMax=ActiveMax);
(IoAdapter.Point[PointIndex].ModuleOk=(ModuleFail^1));
(IoAdapter.Point[PointIndex].WireBreak=StatusOpenLine);
(IoAdapter.Point[PointIndex].OtherError=StatusConvErr);
(IoAdapter.Point[PointIndex].SupplyFault=StatusIoSupply);
(IoAdapter.Point[PointIndex].ForceEnable=ForceEnable);
(IoAdapter.Point[PointIndex].PhysicalSelected=((((signed long)Source==(signed long)1))|(((signed long)Source==(signed long)4))));
(IoAdapter.Point[PointIndex].HilsSelected=0);
(IoAdapter.Point[PointIndex].OtsSelected=0);

if((ModuleFail|DriverFail)){
(IoAdapter.Point[PointIndex].ValueStatus=5);
}else if((((signed long)Source==(signed long)4))){
(IoAdapter.Point[PointIndex].ValueStatus=3);
(IoAdapter.Status.Diag.ForceSelectedCount=(IoAdapter.Status.Diag.ForceSelectedCount+1));
}else{
(IoAdapter.Point[PointIndex].ValueStatus=1);
(IoAdapter.Status.Diag.PhysicalSelectedCount=(IoAdapter.Status.Diag.PhysicalSelectedCount+1));
}

}imp16385_end7_0:;}
#line 53 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.nodebug"

void __AS__ImplInitAdapterPost_st(void){__BUR__ENTRY_INIT_FUNCT__();}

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
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/AdapterPos/AdapterPost.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/AdapterPos/AdapterPost.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.st\\\"\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'MAX_IO_POINTS'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_IO_POINTS_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'IO_SIG_NC'\\n\"");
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
