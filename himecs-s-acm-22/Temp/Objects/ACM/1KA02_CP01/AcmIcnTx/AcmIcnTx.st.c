#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/AcmIcnTx/AcmIcnTxst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.nodebug"
#line 6 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.st"
void __BUR__ENTRY_INIT_FUNCT__(void){{
(AcmIcnTxEnable=1);
(AcmIcnTxReady=0);
brsmemset(((unsigned long)(&gstrAcmIoIcn)),0,272);
}}
#line 10 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.nodebug"
#line 12 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){{
(AcmIcnTxReady=0);

if(AcmIcnTxEnable){
__AS__Action___IcnTxAcmDI();
__AS__Action___IcnTxAcmDIWB();
__AS__Action___IcnTxAcmDOStatus();
__AS__Action___IcnTxAcmAI();
__AS__Action___IcnTxAcmAOStatus();
__AS__Action___IcnTxAcmRTD();
(AcmIcnTxReady=1);
}
}imp7_else0_0:imp7_end0_0:;}
#line 24 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.nodebug"
#line 26 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{
}}
#line 27 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.nodebug"
#line 6 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/_IcnTxAcmDI.st"
static void __AS__Action___IcnTxAcmDI(void){
{
(TempDiModuleFail=0);

for((ModuleNo=0);ModuleNo<=MAX_ACM_DI_MODULE_MINUS1;ModuleNo+=1){



((*(unsigned long*)&(DiPacker[ModuleNo].uiData))=((unsigned long)(&gstrAcmIoMon.astrAcm_Di[ModuleNo].abValue)));;(DiPacker[ModuleNo].usiArraySize=16);;fbBitManiPackUi(&DiPacker[ModuleNo]);
(gstrAcmIoIcn.astrAcm_Di[ModuleNo].abValue=DiPacker[ModuleNo].uiPackedData);
(TempDiModuleFail=(TempDiModuleFail|((unsigned short)((unsigned short)(gstrAcmIoMon.astrAcm_Di[ModuleNo].bModuleFail&1)<<ModuleNo))));
}imp16387_endfor0_0:;

(gstrAcmIoIcn.iAcm_Di_ModuleFail=TempDiModuleFail);

}}
#line 28 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.nodebug"
#line 6 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/_IcnTxAcmDIWB.st"
static void __AS__Action___IcnTxAcmDIWB(void){
{
(TempDiWbModuleFail=0);

for((ModuleNo=0);ModuleNo<=MAX_ACM_DIWB_MODULE_MINUS1;ModuleNo+=1){



((*(unsigned long*)&(DiWbPacker[ModuleNo].uiData))=((unsigned long)(&gstrAcmIoMon.astrAcm_DiWb[ModuleNo].abValue)));;(DiWbPacker[ModuleNo].usiArraySize=4);;fbBitManiPackUi(&DiWbPacker[ModuleNo]);
(gstrAcmIoIcn.astrAcm_DiWb[ModuleNo].abValue=DiWbPacker[ModuleNo].uiPackedData);




((*(unsigned long*)&(DiWbWbPacker[ModuleNo].uiData))=((unsigned long)(&gstrAcmIoMon.astrAcm_DiWb[ModuleNo].abWireBreak)));;(DiWbWbPacker[ModuleNo].usiArraySize=4);;fbBitManiPackUi(&DiWbWbPacker[ModuleNo]);
(gstrAcmIoIcn.astrAcm_DiWb[ModuleNo].abWireBreak=DiWbWbPacker[ModuleNo].uiPackedData);

(TempDiWbModuleFail=(TempDiWbModuleFail|((unsigned short)((unsigned short)(gstrAcmIoMon.astrAcm_DiWb[ModuleNo].bModuleFail&1)<<ModuleNo))));
}imp16388_endfor0_0:;

(gstrAcmIoIcn.iAcm_DiWb_ModuleFail=TempDiWbModuleFail);

}}
#line 28 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.nodebug"
#line 6 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/_IcnTxAcmDOStatus.st"
static void __AS__Action___IcnTxAcmDOStatus(void){
{
(TempDoModuleFail=0);

for((ModuleNo=0);ModuleNo<=MAX_ACM_DO_MODULE_MINUS1;ModuleNo+=1){



((*(unsigned long*)&(DoStatusPacker[ModuleNo].uiData))=((unsigned long)(&gstrAcmIoMon.astrAcm_Do[ModuleNo].abStatus)));;(DoStatusPacker[ModuleNo].usiArraySize=16);;fbBitManiPackUi(&DoStatusPacker[ModuleNo]);
(gstrAcmIoIcn.astrAcm_Do[ModuleNo].abStatus=DoStatusPacker[ModuleNo].uiPackedData);
(TempDoModuleFail=(TempDoModuleFail|((unsigned short)((unsigned short)(gstrAcmIoMon.astrAcm_Do[ModuleNo].bModuleFail&1)<<ModuleNo))));
}imp16389_endfor0_0:;

(gstrAcmIoIcn.iAcm_Do_ModuleFail=TempDoModuleFail);

}}
#line 28 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.nodebug"
#line 6 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/_IcnTxAcmAI.st"
static void __AS__Action___IcnTxAcmAI(void){
{
(TempAiModuleFail=0);

for((ModuleNo=0);ModuleNo<=MAX_ACM_AI_MODULE_MINUS1;ModuleNo+=1){
for((ChannelNo=0);ChannelNo<=MAX_ACM_AI_CHANNELS_MINUS1;ChannelNo+=1){

(gstrAcmIoIcn.astrAcm_Ai[ModuleNo].aiCodeVal[ChannelNo]=gstrAcmIoMon.astrAcm_Ai[ModuleNo].aiCodeVal[ChannelNo]);
}imp16385_endfor1_0:;


(gstrAcmIoIcn.astrAcm_Ai[ModuleNo].usiStatusInput01=(unsigned short)gstrAcmIoMon.astrAcm_Ai[ModuleNo].usiStatusInput01);

(gstrAcmIoIcn.astrAcm_Ai[ModuleNo].usiStatusInput02=(unsigned short)gstrAcmIoMon.astrAcm_Ai[ModuleNo].usiStatusInput02);

(TempAiModuleFail=(TempAiModuleFail|((unsigned short)((unsigned short)(gstrAcmIoMon.astrAcm_Ai[ModuleNo].bModuleFail&1)<<ModuleNo))));
}imp16385_endfor0_0:;

(gstrAcmIoIcn.iAcm_Ai_ModuleFail=TempAiModuleFail);

}}
#line 28 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.nodebug"
#line 6 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/_IcnTxAcmAOStatus.st"
static void __AS__Action___IcnTxAcmAOStatus(void){
{
(TempAoModuleFail=0);

for((ModuleNo=0);ModuleNo<=MAX_ACM_AO_MODULE_MINUS1;ModuleNo+=1){



((*(unsigned long*)&(AoOpenLinePacker[ModuleNo].uiData))=((unsigned long)(&gstrAcmIoMon.astrAcm_Ao[ModuleNo].abStatusOpenLine)));;(AoOpenLinePacker[ModuleNo].usiArraySize=2);;fbBitManiPackUi(&AoOpenLinePacker[ModuleNo]);
(gstrAcmIoIcn.astrAcm_Ao[ModuleNo].abStatusOpenLine=AoOpenLinePacker[ModuleNo].uiPackedData);




((*(unsigned long*)&(AoConvErrPacker[ModuleNo].uiData))=((unsigned long)(&gstrAcmIoMon.astrAcm_Ao[ModuleNo].abStatusConvTempErr)));;(AoConvErrPacker[ModuleNo].usiArraySize=2);;fbBitManiPackUi(&AoConvErrPacker[ModuleNo]);
(gstrAcmIoIcn.astrAcm_Ao[ModuleNo].abStatusConvTempErr=AoConvErrPacker[ModuleNo].uiPackedData);




((*(unsigned long*)&(AoPwrErrPacker[ModuleNo].uiData))=((unsigned long)(&gstrAcmIoMon.astrAcm_Ao[ModuleNo].abStatusModPwrErr)));;(AoPwrErrPacker[ModuleNo].usiArraySize=2);;fbBitManiPackUi(&AoPwrErrPacker[ModuleNo]);
(gstrAcmIoIcn.astrAcm_Ao[ModuleNo].abStatusModPwrErr=AoPwrErrPacker[ModuleNo].uiPackedData);

(TempAoModuleFail=(TempAoModuleFail|((unsigned short)((unsigned short)(gstrAcmIoMon.astrAcm_Ao[ModuleNo].bModuleFail&1)<<ModuleNo))));
}imp16386_endfor0_0:;

(gstrAcmIoIcn.iAcm_Ao_ModuleFail=TempAoModuleFail);

}}
#line 28 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.nodebug"
#line 6 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/_IcnTxAcmRTD.st"
static void __AS__Action___IcnTxAcmRTD(void){
{
(TempRtdModuleFail=0);

for((ModuleNo=0);ModuleNo<=MAX_ACM_RTD_MODULE_MINUS1;ModuleNo+=1){
for((ChannelNo=0);ChannelNo<=MAX_ACM_RTD_CHANNELS_MINUS1;ChannelNo+=1){

(gstrAcmIoIcn.astrAcm_Rtd[ModuleNo].aiCodeVal[ChannelNo]=gstrAcmIoMon.astrAcm_Rtd[ModuleNo].aiCodeVal[ChannelNo]);
}imp16390_endfor1_0:;


(gstrAcmIoIcn.astrAcm_Rtd[ModuleNo].usiStatusInput01=(unsigned short)gstrAcmIoMon.astrAcm_Rtd[ModuleNo].usiStatusInput01);

(TempRtdModuleFail=(TempRtdModuleFail|((unsigned short)((unsigned short)(gstrAcmIoMon.astrAcm_Rtd[ModuleNo].bModuleFail&1)<<ModuleNo))));
}imp16390_endfor0_0:;

(gstrAcmIoIcn.iAcm_Rtd_ModuleFail=TempRtdModuleFail);

}}
#line 28 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.nodebug"

void __AS__ImplInitAcmIcnTx_st(void){__BUR__ENTRY_INIT_FUNCT__();}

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
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/AcmIcnTx/AcmIcnTx.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/AcmIcnTx/AcmIcnTx.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.st\\\"\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'gstrAcmIoIcn'\\n\"");
__asm__(".ascii \"plcdata_const 'gstrAcmIoMon'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DI_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DI_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DIWB_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DIWB_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DO_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_DO_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AI_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AI_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AI_CHANNELS'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AI_CHANNELS_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AO_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_AO_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_RTD_MODULE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_RTD_MODULE_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_RTD_CHANNELS'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_ACM_RTD_CHANNELS_MINUS1'\\n\"");
__asm__(".previous");
