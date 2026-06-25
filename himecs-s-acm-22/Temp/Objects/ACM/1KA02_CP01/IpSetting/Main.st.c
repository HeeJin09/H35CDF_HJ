#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IpSetting/Mainst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/IpSetting/Main.nodebug"
#line 2 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/IpSetting/Main.st"
void __BUR__ENTRY_INIT_FUNCT__(void){int __AS__Local0_00000;plcstring* __AS__Local3_00000;plcstring* __AS__Local4_00000;{

__AS__Local3_00000=(plcstring*)gMpNetIp1.Input.mDevice.strInaDeviceName; __AS__Local4_00000=(plcstring*)"IF2"; for(__AS__Local0_00000=0; __AS__Local0_00000<3l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
__AS__Local3_00000=(plcstring*)gMpNetIp2.Input.mDevice.strInaDeviceName; __AS__Local4_00000=(plcstring*)"IF3.ETH"; for(__AS__Local0_00000=0; __AS__Local0_00000<7l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
(nLength=16);

(FB_GetIpAddr.enable=1);
(FB_GetIpAddr.pDevice=((unsigned long)(&gMpNetIp1.Input.mDevice.strInaDeviceName)));
(FB_GetIpAddr.pIPAddr=((unsigned long)(&gMpNetIp1.Input.mNetworkConfig.strIpAddress)));
(FB_GetIpAddr.Len=nLength);
CfgGetIPAddr(&FB_GetIpAddr);

(FB_GetIpAddr.enable=1);
(FB_GetIpAddr.pDevice=((unsigned long)(&gMpNetIp2.Input.mDevice.strInaDeviceName)));
(FB_GetIpAddr.pIPAddr=((unsigned long)(&gMpNetIp2.Input.mNetworkConfig.strIpAddress)));
(FB_GetIpAddr.Len=nLength);
CfgGetIPAddr(&FB_GetIpAddr);

__AS__Local3_00000=(plcstring*)tmpStrif2; __AS__Local4_00000=(plcstring*)gMpNetIp1.Input.mNetworkConfig.strIpAddress; for(__AS__Local0_00000=0; __AS__Local0_00000<16l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
__AS__Local3_00000=(plcstring*)tmpStrif3; __AS__Local4_00000=(plcstring*)gMpNetIp2.Input.mNetworkConfig.strIpAddress; for(__AS__Local0_00000=0; __AS__Local0_00000<16l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;

__AS__MEMSET(((unsigned long)(&IP_ACM_IF3)),0,16);
__AS__MEMSET(((unsigned long)(&IP_ACM_IF2)),0,16);

for((i=0);i<=7;i+=1){
(j=((i*2)+1));
__AS__Local3_00000=(plcstring*)IP_ACM_IF3_DATA[i]; __AS__Local4_00000=(plcstring*)MID(tmpStrif3,2,j); for(__AS__Local0_00000=0; __AS__Local0_00000<2l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
if(((__AS__STRING_CMP(IP_ACM_IF3_DATA[i],"")==0))){
goto imp32769_endfor0_0;
}else{
__AS__MEMCPY(((unsigned long)(&IP_ACM_IF3[i])),((unsigned long)(&IP_ACM_IF3_DATA[i])),2);
if((((signed long)(signed long)(short)IP_ACM_IF3[i]<(signed long)(signed long)(short)127))){
(IP_ACM_IF3[i]=(IP_ACM_IF3[i]+8192));
}
}
}imp32769_endfor0_0:;

for((i=0);i<=7;i+=1){
(j=((i*2)+1));
__AS__Local3_00000=(plcstring*)IP_ACM_IF2_DATA[i]; __AS__Local4_00000=(plcstring*)MID(tmpStrif2,2,j); for(__AS__Local0_00000=0; __AS__Local0_00000<2l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
if(((__AS__STRING_CMP(IP_ACM_IF2_DATA[i],"")==0))){
goto imp32769_endfor3_0;
}else{
__AS__MEMCPY(((unsigned long)(&IP_ACM_IF2[i])),((unsigned long)(&IP_ACM_IF2_DATA[i])),2);
if((((signed long)(signed long)(short)IP_ACM_IF2[i]<(signed long)(signed long)(short)127))){
(IP_ACM_IF2[i]=(IP_ACM_IF2[i]+8192));
}
}
}imp32769_endfor3_0:;


(FB_GetSubnetAddr.enable=1);
(FB_GetSubnetAddr.pDevice=((unsigned long)(&gMpNetIp1.Input.mDevice.strInaDeviceName)));
(FB_GetSubnetAddr.pSubnetMask=((unsigned long)(&gMpNetIp1.Input.mNetworkConfig.strSubnetMask)));
(FB_GetSubnetAddr.Len=nLength);
CfgGetSubnetMask(&FB_GetSubnetAddr);

(FB_GetSubnetAddr.enable=1);
(FB_GetSubnetAddr.pDevice=((unsigned long)(&gMpNetIp2.Input.mDevice.strInaDeviceName)));
(FB_GetSubnetAddr.pSubnetMask=((unsigned long)(&gMpNetIp2.Input.mNetworkConfig.strSubnetMask)));
(FB_GetSubnetAddr.Len=nLength);
CfgGetSubnetMask(&FB_GetSubnetAddr);

__AS__Local3_00000=(plcstring*)tmpsubStr; __AS__Local4_00000=(plcstring*)gMpNetIp1.Input.mNetworkConfig.strSubnetMask; for(__AS__Local0_00000=0; __AS__Local0_00000<16l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;









}}
#line 75 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/IpSetting/Main.nodebug"
#line 77 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/IpSetting/Main.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){int __AS__Local0_00000;plcstring* __AS__Local3_00000;plcstring* __AS__Local4_00000;{

switch(nIpSetState){
case 0:{


__AS__MEMSET(((unsigned long)(&gMpNetIp1)),0,280);
__AS__MEMSET(((unsigned long)(&gMpNetIp2)),0,280);


__AS__Local3_00000=(plcstring*)gMpNetIp1.Input.mDevice.strInaDeviceName; __AS__Local4_00000=(plcstring*)"IF2"; for(__AS__Local0_00000=0; __AS__Local0_00000<3l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
__AS__Local3_00000=(plcstring*)gMpNetIp1.Input.mDevice.strEthernetDeviceName; __AS__Local4_00000=(plcstring*)"IF2"; for(__AS__Local0_00000=0; __AS__Local0_00000<3l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
(gMpNetIp1.Input.mOption.bGetInaNode=1);
(gMpNetIp1.Input.mOption.bSimulationMode=1);

__AS__Local3_00000=(plcstring*)gMpNetIp2.Input.mDevice.strInaDeviceName; __AS__Local4_00000=(plcstring*)"IF3"; for(__AS__Local0_00000=0; __AS__Local0_00000<3l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
__AS__Local3_00000=(plcstring*)gMpNetIp2.Input.mDevice.strEthernetDeviceName; __AS__Local4_00000=(plcstring*)"IF3.ETH"; for(__AS__Local0_00000=0; __AS__Local0_00000<7l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
(gMpNetIp2.Input.mOption.bGetInaNode=1);
(gMpNetIp2.Input.mOption.bSimulationMode=1);

(nIpSetState=1);

}break;case 1:{

if(((bIpFirstSetDone^1)&gParFile.Output.Stauts.bFileHandlingDone)){
(FB_MpNetIp_IF2.bEnable=1);
(FB_MpNetIp_IF3.bEnable=1);
(nIpSetState=2);
}

}break;case 2:{

(FB_MpNetIp_IF2.bSetInfo=1);
(FB_MpNetIp_IF2.mDevice=*(struct MpNetworkIpDevice_typ*)&gMpNetIp1.Input.mDevice);
(FB_MpNetIp_IF2.mOption=*(struct MpNetworkIpOption_typ*)&gMpNetIp1.Input.mOption);
(FB_MpNetIp_IF2.mNetworkConfig=*(struct MpNetworkIpConfig_typ*)&gMpNetIp1.Input.mNetworkConfig);

(FB_MpNetIp_IF3.bSetInfo=1);
(FB_MpNetIp_IF3.mDevice=*(struct MpNetworkIpDevice_typ*)&gMpNetIp2.Input.mDevice);
(FB_MpNetIp_IF3.mOption=*(struct MpNetworkIpOption_typ*)&gMpNetIp2.Input.mOption);
(FB_MpNetIp_IF3.mNetworkConfig=*(struct MpNetworkIpConfig_typ*)&gMpNetIp2.Input.mNetworkConfig);

(nIpSetState=3);

}break;case 3:{

(bIpFirstSetDone=1);
(nIpSetState=0);

}break;}


MpNetIp(&FB_MpNetIp_IF2);
MpNetIp(&FB_MpNetIp_IF3);








}}
#line 139 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/IpSetting/Main.nodebug"
#line 141 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/IpSetting/Main.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{


}}
#line 144 "D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/IpSetting/Main.nodebug"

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
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/SettingParameter/IpSetting/Types.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/SettingParameter/IpSetting/Variables.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IpSetting/Main.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IpSetting/Main.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/InitSetting/SettingParameter/IpSetting/Main.st\\\"\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'IP_ACM_IF3'\\n\"");
__asm__(".ascii \"plcdata_const 'IP_ACM_IF2'\\n\"");
__asm__(".ascii \"plcdata_const 'gMpNetIp1'\\n\"");
__asm__(".ascii \"plcdata_const 'gMpNetIp2'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_FILE_DATA_SIZE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_FILE_DATA_SIZE_MINUS_ONE'\\n\"");
__asm__(".ascii \"plcdata_const 'NUM_PAR_REAL_DATA'\\n\"");
__asm__(".ascii \"plcdata_const 'NUM_PAR_REAL_DATA_MINUS_ONE'\\n\"");
__asm__(".previous");
