#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/AdapterPre/AdapterPrest.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.nodebug"
#line 12 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.st"
void __BUR__ENTRY_INIT_FUNCT__(void){{

(AdapterPreEnable=1);
(AdapterPreReady=0);
(AdapterPreError=0);
(AdapterPreRun=0);

(PreUpdateCounter=0);
(PreSkipCounter=0);
(PreErrorCounter=0);


(IoAdapter.Cfg.Enable=1);
(IoAdapter.Cfg.UseKernelScaling=1);
(IoAdapter.Cfg.UseLegacyChkForce=1);
(IoAdapter.Cfg.PublishIoMon=1);
(IoAdapter.Cfg.PublishLegacyMeta=1);
(IoAdapter.Cfg.ClampInputToRange=0);
(IoAdapter.Cfg.ClampOutputToRange=1);
(IoAdapter.Cfg.AllowPhysicalInput=1);
(IoAdapter.Cfg.AllowPhysicalOutput=1);

(IoAdapter.Cfg.EnableMcm=0);
(IoAdapter.Cfg.EnableAcm=1);
(IoAdapter.Cfg.EnableEsm=0);
(IoAdapter.Cfg.EnableSpecial=0);



(IoAdapter.Mode.HilsEnable=0);
(IoAdapter.Mode.OtsEnable=0);
(IoAdapter.Mode.PhysicalOutputPermit=1);
(IoAdapter.Mode.HilsOutputPermit=0);
(IoAdapter.Mode.OtsOutputPermit=0);
(IoAdapter.Mode.LegacyChkForceEnable=1);

(IoAdapter.Status.State=0);
(IoAdapter.Status.Ready=0);
(IoAdapter.Status.Busy=0);
(IoAdapter.Status.Error=0);
(IoAdapter.Status.InitDone=1);
(IoAdapter.Status.BindingReady=0);
(IoAdapter.Status.PreDone=0);

}}
#line 56 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.nodebug"
#line 58 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){{

(AdapterPreReady=0);
(AdapterPreError=0);
(AdapterPreRun=0);

if(((AdapterPreEnable^1)|(IoAdapter.Cfg.Enable^1))){
(IoAdapter.Status.State=0);
(IoAdapter.Status.Ready=0);
(IoAdapter.Status.Busy=0);
(IoAdapter.Status.PreDone=0);

}else if(((IoRegistry.Status.Ready^1)|(IoBind.Status.Ready^1))){
(IoAdapter.Status.State=1);
(IoAdapter.Status.Ready=0);
(IoAdapter.Status.BindingReady=0);
(IoAdapter.Status.PreDone=0);

}else{
(IoAdapter.Status.State=3);
(IoAdapter.Status.Ready=1);
(IoAdapter.Status.BindingReady=1);
(AdapterPreReady=1);
(AdapterPreRun=1);
}

if(AdapterPreRun){
(IoAdapter.Status.Busy=1);
(IoAdapter.Status.CycleCounter=(IoAdapter.Status.CycleCounter+1));

__AS__Action___AdapterUpdateRange();
__AS__Action___AdapterPre();

(IoAdapter.Status.Busy=0);
}

(AdapterPreError=IoAdapter.Status.Error);

}}
#line 96 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.nodebug"
#line 98 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{
(AdapterPreRun=0);
}}
#line 100 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.nodebug"
#line 15 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/_AdapterPre.st"
static void __AS__Action___AdapterPre(void){
{
(PreUpdateCounter=(PreUpdateCounter+1));

(IoAdapter.Status.PreDone=0);
(IoAdapter.Status.DiCount=0);
(IoAdapter.Status.AiCount=0);
(IoAdapter.Status.RtdCount=0);
(IoAdapter.Status.DiErrorCount=0);
(IoAdapter.Status.AiErrorCount=0);
(IoAdapter.Status.RtdErrorCount=0);

(IoAdapter.Status.McmEnabled=0);
(IoAdapter.Status.AcmEnabled=IoAdapter.Cfg.EnableAcm);
(IoAdapter.Status.EsmEnabled=0);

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

if((DomainEnabled&(((signed long)Direction==(signed long)1)))){
switch(Family){

case 1:case 2:{
__AS__Action___AdapterInputDI();

}break;case 4:{
__AS__Action___AdapterInputAI();

}break;case 6:{
__AS__Action___AdapterInputRTD();

}break;default: {
(PreSkipCounter=(PreSkipCounter+1));
}break;}
}else{
(PreSkipCounter=(PreSkipCounter+1));
}
}
}imp16388_endfor2_0:;
}

(IoAdapter.Status.PreDone=1);

(IoAdapter.Status.Diag.InputUpdateCount=(IoAdapter.Status.Diag.InputUpdateCount+1));

}}
#line 101 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.nodebug"
#line 14 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/_AdapterInputDI.st"
static void __AS__Action___AdapterInputDI(void){
{
(BoolValue=0);
(ForceEnable=0);
(Source=1);
(ModuleFail=0);

if((IoAdapter.Cfg.UseLegacyChkForce&IoAdapter.Mode.LegacyChkForceEnable)){
if((((signed long)Family==(signed long)1))){
(ForceEnable=gAcmIoForce.astrAcm_Di[ModuleIndex].abForceEnable[ChannelIndex]);
if(ForceEnable){
(BoolValue=gAcmIoForce.astrAcm_Di[ModuleIndex].abForceValue[ChannelIndex]);
}
}else if((((signed long)Family==(signed long)2))){
(ForceEnable=gAcmIoForce.astrAcm_DiWb[ModuleIndex].abForceEnable[ChannelIndex]);
if(ForceEnable){
(BoolValue=gAcmIoForce.astrAcm_DiWb[ModuleIndex].abForceValue[ChannelIndex]);
}
}
}

if(ForceEnable){
(Source=4);
}else{
(Source=1);

if((((signed long)Family==(signed long)1))){
(BoolValue=gstrAcmIoMapping.astrAcm_Di[ModuleIndex].abValue[ChannelIndex]);
(ModuleFail=gstrAcmIoMapping.astrAcm_Di[ModuleIndex].bModuleFail);

}else if((((signed long)Family==(signed long)2))){
(BoolValue=gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].abValue[ChannelIndex]);
(ModuleFail=gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].bModuleFail);
}

}


if(ForceEnable){
if((((signed long)Family==(signed long)1))){
(ModuleFail=gstrAcmIoMapping.astrAcm_Di[ModuleIndex].bModuleFail);
}else if((((signed long)Family==(signed long)2))){
(ModuleFail=gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].bModuleFail);
}
}

if((((signed long)Family==(signed long)1))){
(gstrAcmIoMon.astrAcm_Di[ModuleIndex].abValue[ChannelIndex]=BoolValue);

(gstrAcmIo.astrAcm_Di[ModuleIndex].abValue[ChannelIndex]=gstrAcmIoMon.astrAcm_Di[ModuleIndex].abValue[ChannelIndex]);

}else if((((signed long)Family==(signed long)2))){
(gstrAcmIoMon.astrAcm_DiWb[ModuleIndex].abValue[ChannelIndex]=BoolValue);

(gstrAcmIo.astrAcm_DiWb[ModuleIndex].abValue[ChannelIndex]=gstrAcmIoMon.astrAcm_DiWb[ModuleIndex].abValue[ChannelIndex]);



(gstrAcmIoMon.astrAcm_DiWb[ModuleIndex].abWireBreak[ChannelIndex]=gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].abWireBreak[ChannelIndex]);

(gstrAcmIo.astrAcm_DiWb[ModuleIndex].abWireBreak[ChannelIndex]=gstrAcmIoMon.astrAcm_DiWb[ModuleIndex].abWireBreak[ChannelIndex]);
}

(IoAdapter.Status.DiCount=(IoAdapter.Status.DiCount+1));
(IoAdapter.Point[PointIndex].Valid=1);
(IoAdapter.Point[PointIndex].Source=Source);
(IoAdapter.Point[PointIndex].ValueStatus=1);
(IoAdapter.Point[PointIndex].ModuleOk=(ModuleFail^1));
(IoAdapter.Point[PointIndex].ChannelOk=1);
(IoAdapter.Point[PointIndex].ValueValid=1);
(IoAdapter.Point[PointIndex].ForceEnable=ForceEnable);
(IoAdapter.Point[PointIndex].PhysicalSelected=(((signed long)Source==(signed long)1)));
(IoAdapter.Point[PointIndex].HilsSelected=0);
(IoAdapter.Point[PointIndex].OtsSelected=0);
(IoAdapter.Point[PointIndex].EngEffective=(float)(BoolValue&1));
(IoAdapter.Point[PointIndex].WireBreak=0);

if((((signed long)Family==(signed long)2))){

(IoAdapter.Point[PointIndex].WireBreak=gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].abWireBreak[ChannelIndex]);
}

if(ModuleFail){
(IoAdapter.Point[PointIndex].ValueStatus=5);
}else if((((signed long)Source==(signed long)4))){
(IoAdapter.Point[PointIndex].ValueStatus=3);
(IoAdapter.Status.Diag.ForceSelectedCount=(IoAdapter.Status.Diag.ForceSelectedCount+1));
}else{
(IoAdapter.Status.Diag.PhysicalSelectedCount=(IoAdapter.Status.Diag.PhysicalSelectedCount+1));
}

}imp16386_end10_0:;}
#line 101 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.nodebug"
#line 15 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/_AdapterInputAI.st"
static void __AS__Action___AdapterInputAI(void){
{
(RawValue=0);
(EngValue=(0.00000000000000000000E+00));
(AnalogValue=(0.00000000000000000000E+00));
(ForceEnable=0);
(Source=1);
(ModuleFail=0);
(StatusInput01=0);
(StatusInput02=0);
(SensorFail=0);

if((IoAdapter.Cfg.UseLegacyChkForce&IoAdapter.Mode.LegacyChkForceEnable)){
(ForceEnable=gAcmIoForce.astrAcm_Ai[ModuleIndex].abForceEnable[ChannelIndex]);
if(ForceEnable){
(EngValue=(float)gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceValue[ChannelIndex]);
}
}

if(ForceEnable){
(Source=4);
}else{
(Source=1);
(RawValue=gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex]);

(AnalogRangeOk=IO_GetAnalogRange(SignalType,&AnalogRange));
(RawMin=AnalogRange.RawMin);
(RawMax=AnalogRange.RawMax);
(AnalogMin=AnalogRange.AnalogMin);
(AnalogMax=AnalogRange.AnalogMax);

if((AnalogRangeOk&IoAdapter.Cfg.UseKernelScaling)){






(EngValue=(float)IO_KernelRawToEng(RawValue,RawMin,RawMax,ActiveMin,ActiveMax));







(AnalogValue=(float)IO_KernelRawToEng(RawValue,RawMin,RawMax,AnalogMin,AnalogMax));
}else{
(EngValue=(float)RawValue);
(AnalogValue=(0.00000000000000000000E+00));
(IoAdapter.Status.AiErrorCount=(IoAdapter.Status.AiErrorCount+1));
(IoAdapter.Status.Diag.ScalingErrorCount=(IoAdapter.Status.Diag.ScalingErrorCount+1));
}
}

if((((signed long)Source!=(signed long)1))){
(AnalogRangeOk=IO_GetAnalogRange(SignalType,&AnalogRange));
if(AnalogRangeOk){






(AnalogValue=IO_ForceEngToAnalog(EngValue,ActiveMin,ActiveMax,AnalogRange.AnalogMin,AnalogRange.AnalogMax));






(RawValue=IO_KernelEngToRaw(EngValue,ActiveMin,ActiveMax,AnalogRange.RawMin,AnalogRange.RawMax));
}else{
(AnalogValue=(0.00000000000000000000E+00));
}
}

if(IoAdapter.Cfg.ClampInputToRange){
(EngValue=IO_ClampReal(EngValue,ActiveMin,ActiveMax));
}

(ModuleFail=gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].bModuleFail);
(StatusInput01=gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].usiStatusInput01);
(StatusInput02=gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].usiStatusInput02);




(SensorFail=IO_DecodeAiSensorFail(StatusInput01,StatusInput02,ChannelIndex));
(gstrAcmIoMon.astrAcm_Ai[ModuleIndex].usiStatusInput01=StatusInput01);
(gstrAcmIo.astrAcm_Ai[ModuleIndex].usiStatusInput01=gstrAcmIoMon.astrAcm_Ai[ModuleIndex].usiStatusInput01);
(gstrAcmIoMon.astrAcm_Ai[ModuleIndex].usiStatusInput02=StatusInput02);
(gstrAcmIo.astrAcm_Ai[ModuleIndex].usiStatusInput02=gstrAcmIoMon.astrAcm_Ai[ModuleIndex].usiStatusInput02);

(gstrAcmIoMon.astrAcm_Ai[ModuleIndex].abSensorFail[ChannelIndex]=SensorFail);

(gstrAcmIo.astrAcm_Ai[ModuleIndex].abSensorFail[ChannelIndex]=gstrAcmIoMon.astrAcm_Ai[ModuleIndex].abSensorFail[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex]=RawValue);

(gstrAcmIo.astrAcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex]=gstrAcmIoMon.astrAcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adAnalogVal[ChannelIndex]=(double)AnalogValue);

(gstrAcmIo.astrAcm_Ai[ModuleIndex].adAnalogVal[ChannelIndex]=gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adAnalogVal[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adValue[ChannelIndex]=(double)EngValue);

(gstrAcmIo.astrAcm_Ai[ModuleIndex].adValue[ChannelIndex]=gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adValue[ChannelIndex]);

if(IoAdapter.Cfg.PublishLegacyMeta){
(gstrAcmIo.astrAcm_Ai[ModuleIndex].adValueMin[ChannelIndex]=(double)ActiveMin);
(gstrAcmIo.astrAcm_Ai[ModuleIndex].adValueMax[ChannelIndex]=(double)ActiveMax);
(gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adValueMin[ChannelIndex]=(double)ActiveMin);
(gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adValueMax[ChannelIndex]=(double)ActiveMax);
}

(IoAdapter.Status.AiCount=(IoAdapter.Status.AiCount+1));
(IoAdapter.Point[PointIndex].Valid=1);
(IoAdapter.Point[PointIndex].Source=Source);
(IoAdapter.Point[PointIndex].RawIn=RawValue);
(IoAdapter.Point[PointIndex].EngPhysical=EngValue);
(IoAdapter.Point[PointIndex].EngEffective=EngValue);
(IoAdapter.Point[PointIndex].ActiveMin=ActiveMin);
(IoAdapter.Point[PointIndex].ActiveMax=ActiveMax);
(IoAdapter.Point[PointIndex].ModuleOk=(ModuleFail^1));
(IoAdapter.Point[PointIndex].ChannelOk=(SensorFail^1));
(IoAdapter.Point[PointIndex].ValueValid=((ModuleFail|SensorFail)^1));
(IoAdapter.Point[PointIndex].ForceEnable=ForceEnable);
(IoAdapter.Point[PointIndex].PhysicalSelected=(((signed long)Source==(signed long)1)));
(IoAdapter.Point[PointIndex].HilsSelected=0);
(IoAdapter.Point[PointIndex].OtsSelected=0);

if((ModuleFail|SensorFail)){
(IoAdapter.Point[PointIndex].ValueStatus=5);
}else if((((signed long)Source==(signed long)4))){
(IoAdapter.Point[PointIndex].ValueStatus=3);
(IoAdapter.Status.Diag.ForceSelectedCount=(IoAdapter.Status.Diag.ForceSelectedCount+1));
}else{
(IoAdapter.Point[PointIndex].ValueStatus=1);
(IoAdapter.Status.Diag.PhysicalSelectedCount=(IoAdapter.Status.Diag.PhysicalSelectedCount+1));
}

}imp16385_end8_0:;}
#line 101 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.nodebug"
#line 15 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/_AdapterInputRTD.st"
static void __AS__Action___AdapterInputRTD(void){
{
(RawValue=0);
(EngValue=(0.00000000000000000000E+00));
(ForceEnable=0);
(Source=1);
(ModuleFail=0);
(StatusInput01=0);
(SensorFail=0);

if((IoAdapter.Cfg.UseLegacyChkForce&IoAdapter.Mode.LegacyChkForceEnable)){
(ForceEnable=gAcmIoForce.astrAcm_Rtd[ModuleIndex].abForceEnable[ChannelIndex]);
if(ForceEnable){
(EngValue=(float)gAcmIoForce.astrAcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex]);
(RawValue=gAcmIoForce.astrAcm_Rtd[ModuleIndex].aiForceCodeVal[ChannelIndex]);
}
}

if(ForceEnable){
(Source=4);
}else{
(Source=1);
(RawValue=gstrAcmIoMapping.astrAcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex]);
(EngValue=((float)RawValue/(1.00000000000000000000E+01)));
}

if(IoAdapter.Cfg.ClampInputToRange){
(EngValue=IO_ClampReal(EngValue,ActiveMin,ActiveMax));
}

(ModuleFail=gstrAcmIoMapping.astrAcm_Rtd[ModuleIndex].bModuleFail);
(StatusInput01=gstrAcmIoMapping.astrAcm_Rtd[ModuleIndex].usiStatusInput01);
(SensorFail=IO_DecodeRtdSensorFail(StatusInput01,ChannelIndex));
(gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].usiStatusInput01=StatusInput01);

(gstrAcmIo.astrAcm_Rtd[ModuleIndex].usiStatusInput01=gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].usiStatusInput01);

(gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].abSensorFail[ChannelIndex]=SensorFail);

(gstrAcmIo.astrAcm_Rtd[ModuleIndex].abSensorFail[ChannelIndex]=gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].abSensorFail[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex]=RawValue);

(gstrAcmIo.astrAcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex]=gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex]);

(gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].adValue[ChannelIndex]=(double)EngValue);

(gstrAcmIo.astrAcm_Rtd[ModuleIndex].adValue[ChannelIndex]=gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].adValue[ChannelIndex]);

(IoAdapter.Status.RtdCount=(IoAdapter.Status.RtdCount+1));
(IoAdapter.Point[PointIndex].Valid=1);
(IoAdapter.Point[PointIndex].Source=Source);
(IoAdapter.Point[PointIndex].RawIn=RawValue);
(IoAdapter.Point[PointIndex].EngEffective=EngValue);
(IoAdapter.Point[PointIndex].ActiveMin=ActiveMin);
(IoAdapter.Point[PointIndex].ActiveMax=ActiveMax);
(IoAdapter.Point[PointIndex].ModuleOk=(ModuleFail^1));
(IoAdapter.Point[PointIndex].ChannelOk=(SensorFail^1));
(IoAdapter.Point[PointIndex].ValueValid=((ModuleFail|SensorFail)^1));
(IoAdapter.Point[PointIndex].ForceEnable=ForceEnable);
(IoAdapter.Point[PointIndex].PhysicalSelected=(((signed long)Source==(signed long)1)));
(IoAdapter.Point[PointIndex].HilsSelected=0);
(IoAdapter.Point[PointIndex].OtsSelected=0);

if((ModuleFail|SensorFail)){
(IoAdapter.Point[PointIndex].ValueStatus=5);
}else if((((signed long)Source==(signed long)4))){
(IoAdapter.Point[PointIndex].ValueStatus=3);
(IoAdapter.Status.Diag.ForceSelectedCount=(IoAdapter.Status.Diag.ForceSelectedCount+1));
}else{
(IoAdapter.Point[PointIndex].ValueStatus=1);
(IoAdapter.Status.Diag.PhysicalSelectedCount=(IoAdapter.Status.Diag.PhysicalSelectedCount+1));
}

}imp16387_end4_0:;}
#line 101 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.nodebug"
#line 12 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/_AdapterUpdateRange.st"
static void __AS__Action___AdapterUpdateRange(void){
{
if((((unsigned long)(unsigned short)IoBind.Status.TotalPointCount>(unsigned long)(unsigned short)MAX_IO_POINTS))){
(PointLimit=MAX_IO_POINTS);
}else{
(PointLimit=IoBind.Status.TotalPointCount);
}

if((((unsigned long)(unsigned short)PointLimit>(unsigned long)(unsigned short)0))){
for((PointIndex=0);PointIndex<=(PointLimit-1);PointIndex+=1){
if(IoBind.Entry[PointIndex].Valid){

(IoBind.Entry[PointIndex].Range.ActiveMin=IoBind.Entry[PointIndex].Range.StaticMin);

(IoBind.Entry[PointIndex].Range.ActiveMax=IoBind.Entry[PointIndex].Range.StaticMax);




}
}imp16389_endfor2_0:;
}

}imp16389_else1_0:imp16389_end1_0:;}
#line 101 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.nodebug"

void __AS__ImplInitAdapterPre_st(void){__BUR__ENTRY_INIT_FUNCT__();}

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
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/AdapterPre/AdapterPre.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/AdapterPre/AdapterPre.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AdapterPre/AdapterPre.st\\\"\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'MAX_IO_POINTS'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_IO_POINTS_MINUS1'\\n\"");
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
