#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/ParFile/Mainst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/ParFile/Main.nodebug"
#line 2 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/ParFile/Main.st"
void __BUR__ENTRY_INIT_FUNCT__(void){int __AS__Local0_00000;plcstring* __AS__Local3_00000;plcstring* __AS__Local4_00000;{


__AS__Local3_00000=(plcstring*)gParFile.Input.Par.srtFileName; __AS__Local4_00000=(plcstring*)"Acm_Setting.txt"; for(__AS__Local0_00000=0; __AS__Local0_00000<15l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;

}}
#line 7 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/ParFile/Main.nodebug"
#line 9 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/ParFile/Main.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){int __AS__Local0_00000;plcstring* __AS__Local3_00000;plcstring* __AS__Local4_00000;{

switch(nParSetState){
case 0:{

(FB_FileOpen.enable=0);
(FB_FileRead.enable=0);
(FB_FileClose.enable=0);

__AS__MEMSET(((unsigned long)(&gParFile.Input.Par.nReadBuffer)),0,700);

(nParSetState=1);

}break;case 1:{

if(gParFile.Input.Cmd.bParSetFileStart){
(gParFile.Input.Cmd.bParSetFileStart=0);
(nParSetState=2);
}

}break;case 2:{

(FB_FileOpen.enable=1);
(FB_FileOpen.pDevice=((unsigned long)(&gParFile.Input.Par.srtDeviceName)));
(FB_FileOpen.pFile=((unsigned long)(&gParFile.Input.Par.srtFileName)));
(FB_FileOpen.mode=fiREAD_ONLY);

if((((unsigned long)(unsigned short)FB_FileOpen.status==(unsigned long)(unsigned short)ERR_FUB_BUSY))){

}else if((((unsigned long)(unsigned short)FB_FileOpen.status==(unsigned long)(unsigned short)fiERR_FILE_NOT_FOUND))){
(nParSetState=0);
}else if((((unsigned long)(unsigned short)FB_FileOpen.status==(unsigned long)(unsigned short)ERR_OK))){
(nFileIdent=FB_FileOpen.ident);
(nParSetState=3);
}

}break;case 3:{

(FB_FileRead.enable=1);
(FB_FileRead.ident=nFileIdent);
(FB_FileRead.offset=0);
(FB_FileRead.pDest=((unsigned long)(&gParFile.Input.Par.nReadBuffer)));
(FB_FileRead.len=700);

if((((unsigned long)(unsigned short)FB_FileRead.status==(unsigned long)(unsigned short)ERR_FUB_BUSY))){

}else if((((unsigned long)(unsigned short)FB_FileRead.status==(unsigned long)(unsigned short)ERR_OK))){
__AS__Action__atReadDataHandling();


if((((unsigned long)(unsigned char)gParFile.Output.Stauts.bIpSaveDone_IF2==(unsigned long)(unsigned char)1))){
__AS__Local3_00000=(plcstring*)gMpNetIp1.Input.mNetworkConfig.strIpAddress; __AS__Local4_00000=(plcstring*)gParFile.Input.Par.ReadData.strNewIP_IF2; for(__AS__Local0_00000=0; __AS__Local0_00000<15l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}

if((((unsigned long)(unsigned char)gParFile.Output.Stauts.bIpSaveDone_IF3==(unsigned long)(unsigned char)1))){
__AS__Local3_00000=(plcstring*)gMpNetIp2.Input.mNetworkConfig.strIpAddress; __AS__Local4_00000=(plcstring*)gParFile.Input.Par.ReadData.strNewIP_IF3; for(__AS__Local0_00000=0; __AS__Local0_00000<15l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}

if((((unsigned long)(unsigned char)gParFile.Output.Stauts.bNmaskSaveDone_IF2==(unsigned long)(unsigned char)1))){
__AS__Local3_00000=(plcstring*)gMpNetIp1.Input.mNetworkConfig.strSubnetMask; __AS__Local4_00000=(plcstring*)gParFile.Input.Par.ReadData.strNewNetMask_IF2; for(__AS__Local0_00000=0; __AS__Local0_00000<15l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}

if((((unsigned long)(unsigned char)gParFile.Output.Stauts.bNmaskSaveDone_IF3==(unsigned long)(unsigned char)1))){
__AS__Local3_00000=(plcstring*)gMpNetIp2.Input.mNetworkConfig.strSubnetMask; __AS__Local4_00000=(plcstring*)gParFile.Input.Par.ReadData.strNewNetMask_IF3; for(__AS__Local0_00000=0; __AS__Local0_00000<15l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}

if((((unsigned long)(unsigned char)gParFile.Output.Stauts.bDgatewaySaveDone_IF2==(unsigned long)(unsigned char)1))){
__AS__Local3_00000=(plcstring*)gMpNetIp1.Input.mNetworkConfig.strDefaultGateway; __AS__Local4_00000=(plcstring*)gParFile.Input.Par.ReadData.strDgateway_IF2; for(__AS__Local0_00000=0; __AS__Local0_00000<15l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}

if((((unsigned long)(unsigned char)gParFile.Output.Stauts.bDgatewaySaveDone_IF3==(unsigned long)(unsigned char)1))){
__AS__Local3_00000=(plcstring*)gMpNetIp2.Input.mNetworkConfig.strDefaultGateway; __AS__Local4_00000=(plcstring*)gParFile.Input.Par.ReadData.strDgateway_IF3; for(__AS__Local0_00000=0; __AS__Local0_00000<15l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}

(nParSetState=4);
}

}break;case 4:{

(FB_FileClose.enable=1);
(FB_FileClose.ident=nFileIdent);

if((((unsigned long)(unsigned short)FB_FileClose.status==(unsigned long)(unsigned short)ERR_FUB_BUSY))){

}else if((((unsigned long)(unsigned short)FB_FileClose.status==(unsigned long)(unsigned short)ERR_OK))){
(gParFile.Output.Stauts.bFileHandlingDone=1);
(nParSetState=0);
}

}break;}


FileOpen(&FB_FileOpen);
FileRead(&FB_FileRead);
FileClose(&FB_FileClose);

}}
#line 105 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/ParFile/Main.nodebug"
#line 107 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/ParFile/Main.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{


}}
#line 110 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/ParFile/Main.nodebug"
#line 2 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/ParFile/AT_DataHandling.st"
static void __AS__Action__atReadDataHandling(void){
{
for((i=0);i<=MAX_FILE_DATA_SIZE_MINUS_ONE;i+=1){

if((((unsigned long)(unsigned char)gParFile.Input.Par.nReadBuffer[i]==(unsigned long)(unsigned char)ASCII_NULL))){
(gParFile.Output.Stauts.bDataSaveDone=1);
goto imp16385_endfor0_0;
}else{
if((((unsigned long)(unsigned char)gParFile.Input.Par.nReadBuffer[i]==(unsigned long)(unsigned char)ASCII_CR))){
(nDataFindIndex=(nDataFindIndex+1));
(nDataCurIndex=i);
(nDataLength=(nDataCurIndex-nDataStartIndex));


if((((unsigned long)(unsigned short)nDataFindIndex==(unsigned long)(unsigned short)1))){
__AS__MEMCPY(((unsigned long)(&gParFile.Input.Par.ReadData.strtData[nDataFindIndex])),((unsigned long)(&gParFile.Input.Par.nReadBuffer[nDataStartIndex])),nDataLength);
}else{
__AS__MEMCPY(((unsigned long)(&gParFile.Input.Par.ReadData.strtData[nDataFindIndex])),((unsigned long)(&gParFile.Input.Par.nReadBuffer[(nDataStartIndex+1)])),(nDataLength-1));
}

if((((unsigned long)(unsigned short)nDataFindIndex>(unsigned long)(unsigned short)1))){
if(((__AS__STRING_CMP(gParFile.Input.Par.ReadData.strtData[(nDataFindIndex-1)],"[ETH1_IP_ADDRESS]")==0))){
memmove(((unsigned long)(&gParFile.Input.Par.ReadData.strNewIP_IF2)),((unsigned long)(&gParFile.Input.Par.ReadData.strtData[nDataFindIndex])),nDataLength);
(gParFile.Output.Stauts.bIpSaveDone_IF2=1);

}else if(((__AS__STRING_CMP(gParFile.Input.Par.ReadData.strtData[(nDataFindIndex-1)],"[ETH1_NETMASK]")==0))){
memmove(((unsigned long)(&gParFile.Input.Par.ReadData.strNewNetMask_IF2)),((unsigned long)(&gParFile.Input.Par.ReadData.strtData[nDataFindIndex])),nDataLength);
(gParFile.Output.Stauts.bNmaskSaveDone_IF2=1);

}else if(((__AS__STRING_CMP(gParFile.Input.Par.ReadData.strtData[(nDataFindIndex-1)],"[ETH1_DEFAULT_GATEWAY]")==0))){
memmove(((unsigned long)(&gParFile.Input.Par.ReadData.strDgateway_IF2)),((unsigned long)(&gParFile.Input.Par.ReadData.strtData[nDataFindIndex])),nDataLength);
(gParFile.Output.Stauts.bDgatewaySaveDone_IF2=1);

}else if(((__AS__STRING_CMP(gParFile.Input.Par.ReadData.strtData[(nDataFindIndex-1)],"[ETH2_IP_ADDRESS]")==0))){
memmove(((unsigned long)(&gParFile.Input.Par.ReadData.strNewIP_IF3)),((unsigned long)(&gParFile.Input.Par.ReadData.strtData[nDataFindIndex])),nDataLength);
(gParFile.Output.Stauts.bIpSaveDone_IF3=1);

}else if(((__AS__STRING_CMP(gParFile.Input.Par.ReadData.strtData[(nDataFindIndex-1)],"[ETH2_NETMASK]")==0))){
memmove(((unsigned long)(&gParFile.Input.Par.ReadData.strNewNetMask_IF3)),((unsigned long)(&gParFile.Input.Par.ReadData.strtData[nDataFindIndex])),nDataLength);
(gParFile.Output.Stauts.bNmaskSaveDone_IF3=1);

}else if(((__AS__STRING_CMP(gParFile.Input.Par.ReadData.strtData[(nDataFindIndex-1)],"[ETH2_DEFAULT_GATEWAY]")==0))){
memmove(((unsigned long)(&gParFile.Input.Par.ReadData.strDgateway_IF3)),((unsigned long)(&gParFile.Input.Par.ReadData.strtData[nDataFindIndex])),nDataLength);
(gParFile.Output.Stauts.bDgatewaySaveDone_IF3=1);
}


















































}

(nDataStartIndex=(nDataCurIndex+1));
}
}

}imp16385_endfor0_0:;

}}
#line 112 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/ParFile/Main.nodebug"

void __AS__ImplInitMain_st(void){__BUR__ENTRY_INIT_FUNCT__();}

signed long __AS__STRING_CMP(char* pstr1, char* pstr2)
{while (*pstr1 != 0 && *pstr1 == *pstr2){ pstr1++;pstr2++; } return (*pstr1 == 0 && *pstr2 != 0) ? -1 : (*pstr1 != 0 && *pstr2 == 0) ? 1 : *pstr1 - *pstr2;}

unsigned long __AS__MEMCPY(unsigned long pDest, unsigned long pSrc, unsigned long length)
{memcpy((char*)pDest, (char*)pSrc, length); return pDest + length;}

unsigned long __AS__MEMSET(unsigned long pDest, unsigned char value, unsigned long length)
{memset((char*)pDest, value, length); return pDest + length;}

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
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/SettingParameter/ParFile/Types.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/SettingParameter/ParFile/Variables.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/ParFile/Main.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/ParFile/Main.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/ParFile/Main.st\\\"\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'gParFile'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_FILE_DATA_SIZE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_FILE_DATA_SIZE_MINUS_ONE'\\n\"");
__asm__(".ascii \"plcdata_const 'NUM_PAR_REAL_DATA'\\n\"");
__asm__(".ascii \"plcdata_const 'NUM_PAR_REAL_DATA_MINUS_ONE'\\n\"");
__asm__(".ascii \"plcdata_const 'ERR_OK'\\n\"");
__asm__(".ascii \"plcdata_const 'ERR_FUB_BUSY'\\n\"");
__asm__(".ascii \"plcdata_const 'fiREAD_ONLY'\\n\"");
__asm__(".ascii \"plcdata_const 'fiERR_FILE_NOT_FOUND'\\n\"");
__asm__(".ascii \"plcdata_const 'ASCII_NULL'\\n\"");
__asm__(".ascii \"plcdata_const 'ASCII_CR'\\n\"");
__asm__(".previous");
