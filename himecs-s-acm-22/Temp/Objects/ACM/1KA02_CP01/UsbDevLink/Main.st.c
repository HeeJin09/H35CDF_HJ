#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/UsbDevLink/Mainst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/Main.nodebug"
#line 2 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/Main.st"
void __BUR__ENTRY_INIT_FUNCT__(void){int __AS__Local0_00000;plcstring* __AS__Local3_00000;plcstring* __AS__Local4_00000;{


__AS__Local3_00000=(plcstring*)gxDevUsbLink.Input.Par.DeviceName; __AS__Local4_00000=(plcstring*)"USB"; for(__AS__Local0_00000=0; __AS__Local0_00000<3l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
__AS__Local3_00000=(plcstring*)gxDevUsbLink.Input.Par.DevicePath; __AS__Local4_00000=(plcstring*)"/DEVICE=/bd0"; for(__AS__Local0_00000=0; __AS__Local0_00000<12l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;

(gxDevUsbLink.Input.Cmd.bUsbCheck=1);

}}
#line 10 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/Main.nodebug"
#line 12 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/Main.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){{






__AS__Action__atUsbCheck();


__AS__Action__AtUsbDevLink();

}}
#line 24 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/Main.nodebug"
#line 26 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/Main.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{


}}
#line 29 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/Main.nodebug"
#line 2 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/AT_SUPPORT.st"
static void __AS__Action__atUsbCheck(void){
{
switch(nUsbCheckState){
case 0:{


(FB_UsbNodeListGet.enable=0);
(FB_UsbNodeGet.enable=0);







(nUsbCheckState=1);

}break;case 1:{







if(gxDevUsbLink.Input.Cmd.bUsbCheck){
(gxDevUsbLink.Input.Cmd.bUsbCheck=0);
(nUsbCheckState=2);
}

}break;case 2:{

(FB_UsbNodeListGet.enable=1);
(FB_UsbNodeListGet.pBuffer=((unsigned long)(&UsbDevLinkCtrl.Input.Par.nUsbNodeIdBuffer)));
(FB_UsbNodeListGet.bufferSize=4);
(FB_UsbNodeListGet.filterInterfaceClass=asusb_CLASS_MASS_STORAGE);
(FB_UsbNodeListGet.filterInterfaceSubClass=0);

if((((unsigned long)(unsigned short)FB_UsbNodeListGet.status==(unsigned long)(unsigned short)ERR_FUB_BUSY))){

}else if((((unsigned long)(unsigned short)FB_UsbNodeListGet.status==(unsigned long)(unsigned short)ERR_OK))){
(FB_UsbNodeListGet.enable=0);
(nUsbCheckState=3);
}else if((((unsigned long)(unsigned short)FB_UsbNodeListGet.status==(unsigned long)(unsigned short)asusbERR_USB_NOTFOUND))){
(FB_UsbNodeListGet.enable=0);
(nUsbCheckState=0);
}

}break;case 3:{

(FB_UsbNodeGet.enable=1);
(FB_UsbNodeGet.nodeId=UsbDevLinkCtrl.Input.Par.nUsbNodeIdBuffer);
(FB_UsbNodeGet.pBuffer=((unsigned long)(&UsbDevLinkCtrl.Input.Par.nUsbDataBuffer)));
(FB_UsbNodeGet.bufferSize=140);

if((((unsigned long)(unsigned short)FB_UsbNodeGet.status==(unsigned long)(unsigned short)ERR_FUB_BUSY))){

}else if((((unsigned long)(unsigned short)FB_UsbNodeGet.status==(unsigned long)(unsigned short)ERR_OK))){
(FB_UsbNodeGet.enable=0);
(nUsbCheckState=4);
}else if((((unsigned long)(unsigned short)FB_UsbNodeGet.status==(unsigned long)(unsigned short)asusbERR_USB_NOTFOUND))){
(FB_UsbNodeGet.enable=0);
(nUsbCheckState=0);
}

}break;case 4:{

(gxDevUsbLink.Input.Cmd.bGetLink=1);
(gxDevUsbLink.Output.Status.UsbCheckDone=1);

(nUsbCheckState=0);

}break;}


UsbNodeListGet(&FB_UsbNodeListGet);
UsbNodeGet(&FB_UsbNodeGet);

}}
#line 31 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/Main.nodebug"
#line 82 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/AT_SUPPORT.st"
static void __AS__Action__AtUsbDevLink(void){int __AS__Local0_00000;plcstring* __AS__Local3_00000;plcstring* __AS__Local4_00000;
{
switch(nUsbDevLinkState){

case 0:{


(FB_DevLink.enable=0);

(nUsbDevLinkState=1);

}break;case 1:{

if(gxDevUsbLink.Input.Cmd.bGetLink){
(gxDevUsbLink.Input.Cmd.bGetLink=0);

(nUsbDevLinkState=2);
}

}break;case 2:{

(FB_DevLink.enable=1);
(FB_DevLink.pDevice=((unsigned long)(&gxDevUsbLink.Input.Par.DeviceName)));
(FB_DevLink.pParam=((unsigned long)(&gxDevUsbLink.Input.Par.DevicePath)));

if(((((unsigned long)(unsigned short)FB_DevLink.status==(unsigned long)(unsigned short)ERR_FUB_BUSY))|(((unsigned long)(unsigned short)FB_DevLink.status==(unsigned long)(unsigned short)ERR_FUB_ENABLE_FALSE)))){

}else if((((unsigned long)(unsigned short)FB_DevLink.status==(unsigned long)(unsigned short)ERR_OK))){
(nUsbDevLinkState=3);
}else{
(nUsbDevLinkState=0);
}

}break;case 3:{

(gxDevUsbLink.Output.Status.DevLinkDone=1);
(gParFile.Input.Cmd.bParSetFileStart=1);
__AS__Local3_00000=(plcstring*)gParFile.Input.Par.srtDeviceName; __AS__Local4_00000=(plcstring*)gxDevUsbLink.Input.Par.DeviceName; for(__AS__Local0_00000=0; __AS__Local0_00000<20l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
(nUsbDevLinkState=0);

}break;}


DevLink(&FB_DevLink);

}}
#line 31 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/Main.nodebug"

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
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/DeivceLink/UsbDevLink/Types.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/DeivceLink/UsbDevLink/Variables.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/UsbDevLink/Main.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/UsbDevLink/Main.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/DeivceLink/UsbDevLink/Main.st\\\"\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'UsbDevLinkCtrl'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_FILE_DATA_SIZE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_FILE_DATA_SIZE_MINUS_ONE'\\n\"");
__asm__(".ascii \"plcdata_const 'NUM_PAR_REAL_DATA'\\n\"");
__asm__(".ascii \"plcdata_const 'NUM_PAR_REAL_DATA_MINUS_ONE'\\n\"");
__asm__(".ascii \"plcdata_const 'ERR_OK'\\n\"");
__asm__(".ascii \"plcdata_const 'ERR_FUB_ENABLE_FALSE'\\n\"");
__asm__(".ascii \"plcdata_const 'ERR_FUB_BUSY'\\n\"");
__asm__(".ascii \"plcdata_const 'asusb_CLASS_MASS_STORAGE'\\n\"");
__asm__(".ascii \"plcdata_const 'asusbERR_USB_NOTFOUND'\\n\"");
__asm__(".previous");
