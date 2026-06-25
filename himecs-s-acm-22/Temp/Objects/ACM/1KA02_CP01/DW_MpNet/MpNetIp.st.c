#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/DW_MpNet/MpNetIpst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/DongwooKwon/DW_MpNet/MpNetIp.nodebug"
#line 2 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/DongwooKwon/DW_MpNet/MpNetIp.st"
void MpNetIp(struct MpNetIp* inst){struct MpNetIp* __inst__=inst;{

if((__inst__->bEnable^1)){


(__inst__->bReadInfo=0);
(__inst__->bSetInfo=0);
(__inst__->bStandby=0);
(__inst__->bReading=0);
(__inst__->bSetting=0);
(__inst__->bReadInfoOk=0);
(__inst__->bSetInfoOk=0);
(__inst__->bBusy=0);
(__inst__->bError=0);
(__inst__->nErrorId=0);


__AS__MEMSET(((unsigned long)(&__inst__->mDevice)),0,34);
__AS__MEMSET(((unsigned long)(&__inst__->mOption)),0,2);
__AS__MEMSET(((unsigned long)(&__inst__->mNetworkConfig)),0,51);
__AS__MEMSET(((unsigned long)(&__inst__->mNetworkInfo)),0,172);


(__inst__->stNetworkIpState=0);
(__inst__->stError=0);


(__inst__->FB_GetInaNode.enable=0);
(__inst__->FB_GetIPAddress.enable=0);
(__inst__->FB_GetSubnetMask.enable=0);
(__inst__->FB_GetBroadcastAddress.enable=0);
(__inst__->FB_GetDefaultGateway.enable=0);
(__inst__->FB_GetEthBaudrate.enable=0);
(__inst__->FB_GetEthConfigMode.enable=0);
(__inst__->FB_GetHostName.enable=0);
(__inst__->FB_GetMacAddress.enable=0);
(__inst__->FB_GetSdmStatus.enable=0);
(__inst__->FB_SetIPAddress.enable=0);
(__inst__->FB_SetSubnetMask.enable=0);
(__inst__->FB_SetDefaultGateway.enable=0);

return;
}


switch(__inst__->stNetworkIpState){

case 0:{

if(__inst__->bReadInfo){
(__inst__->bReadInfo=0);
(__inst__->stNetworkIpState=1);
}else if(__inst__->bSetInfo){
(__inst__->bSetInfo=0);
(__inst__->stNetworkIpState=2);
}

}break;case 1:{

(__inst__->bReadInfoOk=0);
(__inst__->bError=0);
(__inst__->nErrorId=0);
(__inst__->stError=0);
__AS__MEMSET(((unsigned long)(&__inst__->mNetworkInfo)),0,172);

if(__inst__->mOption.bGetInaNode){
(__inst__->stNetworkIpState=3);
}else{
(__inst__->stNetworkIpState=4);
}

}break;case 2:{

(__inst__->bSetInfo=0);
(__inst__->bError=0);
(__inst__->nErrorId=0);
(__inst__->stError=0);

(__inst__->stNetworkIpState=13);

}break;case 3:{

(__inst__->FB_GetInaNode.enable=1);
(__inst__->FB_GetInaNode.pDevice=((unsigned long)(&__inst__->mDevice.strInaDeviceName)));
CfgGetInaNode(&__inst__->FB_GetInaNode);

if((((unsigned long)(unsigned short)__inst__->FB_GetInaNode.status==(unsigned long)(unsigned short)0))){
(__inst__->mNetworkInfo.nInaNodeNumber=__inst__->FB_GetInaNode.InaNode);
(__inst__->stNetworkIpState=4);
}else if((((unsigned long)(unsigned short)__inst__->FB_GetInaNode.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_GetInaNode.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 4:{

(__inst__->FB_GetIPAddress.enable=1);
(__inst__->FB_GetIPAddress.pDevice=((unsigned long)(&__inst__->mDevice.strEthernetDeviceName)));
(__inst__->FB_GetIPAddress.pIPAddr=((unsigned long)(&__inst__->mNetworkInfo.strIpAddress)));
(__inst__->FB_GetIPAddress.Len=17);
CfgGetIPAddr(&__inst__->FB_GetIPAddress);

if((((unsigned long)(unsigned short)__inst__->FB_GetIPAddress.status==(unsigned long)(unsigned short)0))){
(__inst__->stNetworkIpState=5);
}else if((((unsigned long)(unsigned short)__inst__->FB_GetIPAddress.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_GetIPAddress.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 5:{

(__inst__->FB_GetSubnetMask.enable=1);
(__inst__->FB_GetSubnetMask.pDevice=((unsigned long)(&__inst__->mDevice.strEthernetDeviceName)));
(__inst__->FB_GetSubnetMask.pSubnetMask=((unsigned long)(&__inst__->mNetworkInfo.strSubnetMask)));
(__inst__->FB_GetSubnetMask.Len=17);
CfgGetSubnetMask(&__inst__->FB_GetSubnetMask);

if((((unsigned long)(unsigned short)__inst__->FB_GetSubnetMask.status==(unsigned long)(unsigned short)0))){
if(__inst__->mOption.bSimulationMode){
(__inst__->bReadInfoOk=1);
(__inst__->stNetworkIpState=0);
}else{
(__inst__->stNetworkIpState=6);
}
}else if((((unsigned long)(unsigned short)__inst__->FB_GetSubnetMask.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_GetSubnetMask.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 6:{

(__inst__->FB_GetBroadcastAddress.enable=1);
(__inst__->FB_GetBroadcastAddress.pDevice=((unsigned long)(&__inst__->mDevice.strEthernetDeviceName)));
(__inst__->FB_GetBroadcastAddress.pBroadcastAddr=((unsigned long)(&__inst__->mNetworkInfo.strBroadcastAddress)));
(__inst__->FB_GetBroadcastAddress.Len=17);
CfgGetBroadcastAddr(&__inst__->FB_GetBroadcastAddress);

if((((unsigned long)(unsigned short)__inst__->FB_GetBroadcastAddress.status==(unsigned long)(unsigned short)0))){
(__inst__->stNetworkIpState=7);
}else if((((unsigned long)(unsigned short)__inst__->FB_GetBroadcastAddress.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_GetBroadcastAddress.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 7:{

(__inst__->FB_GetDefaultGateway.enable=1);
(__inst__->FB_GetDefaultGateway.pDevice=((unsigned long)(&__inst__->mDevice.strEthernetDeviceName)));
(__inst__->FB_GetDefaultGateway.pGateway=((unsigned long)(&__inst__->mNetworkInfo.strDefaultGateway)));
(__inst__->FB_GetDefaultGateway.Len=17);
CfgGetDefaultGateway(&__inst__->FB_GetDefaultGateway);

if((((unsigned long)(unsigned short)__inst__->FB_GetDefaultGateway.status==(unsigned long)(unsigned short)0))){
(__inst__->stNetworkIpState=8);
}else if((((unsigned long)(unsigned short)__inst__->FB_GetDefaultGateway.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_GetDefaultGateway.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 8:{

(__inst__->FB_GetEthBaudrate.enable=1);
(__inst__->FB_GetEthBaudrate.pDevice=((unsigned long)(&__inst__->mDevice.strEthernetDeviceName)));
CfgGetEthBaudrate(&__inst__->FB_GetEthBaudrate);

if((((unsigned long)(unsigned short)__inst__->FB_GetEthBaudrate.status==(unsigned long)(unsigned short)0))){
(__inst__->mNetworkInfo.dEthBaudrate=__inst__->FB_GetEthBaudrate.Baudrate);
(__inst__->stNetworkIpState=9);
}else if((((unsigned long)(unsigned short)__inst__->FB_GetEthBaudrate.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_GetEthBaudrate.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 9:{

(__inst__->FB_GetEthConfigMode.enable=1);
(__inst__->FB_GetEthConfigMode.pDevice=((unsigned long)(&__inst__->mDevice.strEthernetDeviceName)));
CfgGetEthConfigMode(&__inst__->FB_GetEthConfigMode);

if((((unsigned long)(unsigned short)__inst__->FB_GetEthConfigMode.status==(unsigned long)(unsigned short)0))){
(__inst__->mNetworkInfo.dEthConfigMode=__inst__->FB_GetEthConfigMode.ConfigMode);
(__inst__->stNetworkIpState=10);
}else if((((unsigned long)(unsigned short)__inst__->FB_GetEthConfigMode.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_GetEthConfigMode.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 10:{

(__inst__->FB_GetHostName.enable=1);
(__inst__->FB_GetHostName.pHostName=((unsigned long)(&__inst__->mNetworkInfo.strHostName)));
(__inst__->FB_GetHostName.Len=81);
CfgGetHostName(&__inst__->FB_GetHostName);

if((((unsigned long)(unsigned short)__inst__->FB_GetHostName.status==(unsigned long)(unsigned short)0))){
(__inst__->stNetworkIpState=11);
}else if((((unsigned long)(unsigned short)__inst__->FB_GetHostName.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_GetHostName.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 11:{

(__inst__->FB_GetMacAddress.enable=1);
(__inst__->FB_GetMacAddress.pDevice=((unsigned long)(&__inst__->mDevice.strEthernetDeviceName)));
(__inst__->FB_GetMacAddress.pMacAddr=((unsigned long)(&__inst__->mNetworkInfo.arrMacAddress)));
(__inst__->FB_GetMacAddress.Len=6);
CfgGetMacAddr(&__inst__->FB_GetMacAddress);

if((((unsigned long)(unsigned short)__inst__->FB_GetMacAddress.status==(unsigned long)(unsigned short)0))){
(__inst__->stNetworkIpState=12);
}else if((((unsigned long)(unsigned short)__inst__->FB_GetMacAddress.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_GetMacAddress.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 12:{

(__inst__->FB_GetSdmStatus.enable=1);
CfgGetSdmStatus(&__inst__->FB_GetSdmStatus);

if((((unsigned long)(unsigned short)__inst__->FB_GetSdmStatus.status==(unsigned long)(unsigned short)0))){
(__inst__->mNetworkInfo.dSdmStatus=__inst__->FB_GetSdmStatus.run);
(__inst__->bReadInfoOk=1);
(__inst__->stNetworkIpState=0);
}else if((((unsigned long)(unsigned short)__inst__->FB_GetSdmStatus.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_GetSdmStatus.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 13:{

(__inst__->FB_SetIPAddress.enable=1);
(__inst__->FB_SetIPAddress.pDevice=((unsigned long)(&__inst__->mDevice.strEthernetDeviceName)));
(__inst__->FB_SetIPAddress.pIPAddr=((unsigned long)(&__inst__->mNetworkConfig.strIpAddress)));
(__inst__->FB_SetIPAddress.Option=1);
CfgSetIPAddr(&__inst__->FB_SetIPAddress);

if((((unsigned long)(unsigned short)__inst__->FB_SetIPAddress.status==(unsigned long)(unsigned short)0))){
(__inst__->stNetworkIpState=14);
}else if((((unsigned long)(unsigned short)__inst__->FB_SetIPAddress.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_SetIPAddress.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 14:{

(__inst__->FB_SetSubnetMask.enable=1);
(__inst__->FB_SetSubnetMask.pDevice=((unsigned long)(&__inst__->mDevice.strEthernetDeviceName)));
(__inst__->FB_SetSubnetMask.pSubnetMask=((unsigned long)(&__inst__->mNetworkConfig.strSubnetMask)));
(__inst__->FB_SetSubnetMask.Option=1);
CfgSetSubnetMask(&__inst__->FB_SetSubnetMask);

if((((unsigned long)(unsigned short)__inst__->FB_SetSubnetMask.status==(unsigned long)(unsigned short)0))){
(__inst__->stNetworkIpState=15);
}else if((((unsigned long)(unsigned short)__inst__->FB_SetSubnetMask.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_SetSubnetMask.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 15:{

(__inst__->FB_SetDefaultGateway.enable=1);
(__inst__->FB_SetDefaultGateway.pDevice=((unsigned long)(&__inst__->mDevice.strEthernetDeviceName)));
(__inst__->FB_SetDefaultGateway.pGateway=((unsigned long)(&__inst__->mNetworkConfig.strDefaultGateway)));
(__inst__->FB_SetDefaultGateway.Option=1);
CfgSetDefaultGateway(&__inst__->FB_SetDefaultGateway);

if((((unsigned long)(unsigned short)__inst__->FB_SetDefaultGateway.status==(unsigned long)(unsigned short)0))){
(__inst__->bSetInfoOk=1);
(__inst__->stNetworkIpState=0);
}else if((((unsigned long)(unsigned short)__inst__->FB_SetDefaultGateway.status!=(unsigned long)(unsigned short)65535))){
(__inst__->nErrorId=__inst__->FB_SetDefaultGateway.status);
(__inst__->stError=__inst__->stNetworkIpState);
(__inst__->stNetworkIpState=16);
}

}break;case 16:{

(__inst__->bError=1);
(__inst__->stNetworkIpState=0);


(__inst__->FB_GetInaNode.enable=0);
(__inst__->FB_GetIPAddress.enable=0);
(__inst__->FB_GetSubnetMask.enable=0);
(__inst__->FB_GetBroadcastAddress.enable=0);
(__inst__->FB_GetDefaultGateway.enable=0);
(__inst__->FB_GetEthBaudrate.enable=0);
(__inst__->FB_GetEthConfigMode.enable=0);
(__inst__->FB_GetHostName.enable=0);
(__inst__->FB_GetMacAddress.enable=0);
(__inst__->FB_GetSdmStatus.enable=0);
(__inst__->FB_SetIPAddress.enable=0);
(__inst__->FB_SetSubnetMask.enable=0);
(__inst__->FB_SetDefaultGateway.enable=0);

}break;}


(__inst__->bStandby=(((signed long)__inst__->stNetworkIpState==(signed long)0)));










(__inst__->bReading=((((signed long)__inst__->stNetworkIpState==(signed long)1))|(((signed long)__inst__->stNetworkIpState==(signed long)3))|(((signed long)__inst__->stNetworkIpState==(signed long)4))|(((signed long)__inst__->stNetworkIpState==(signed long)5))|(((signed long)__inst__->stNetworkIpState==(signed long)6))|(((signed long)__inst__->stNetworkIpState==(signed long)7))|(((signed long)__inst__->stNetworkIpState==(signed long)8))|(((signed long)__inst__->stNetworkIpState==(signed long)9))|(((signed long)__inst__->stNetworkIpState==(signed long)10))|(((signed long)__inst__->stNetworkIpState==(signed long)11))|(((signed long)__inst__->stNetworkIpState==(signed long)12))));


(__inst__->bSetting=((((signed long)__inst__->stNetworkIpState==(signed long)13))|(((signed long)__inst__->stNetworkIpState==(signed long)14))|(((signed long)__inst__->stNetworkIpState==(signed long)15))));


(__inst__->bBusy=(__inst__->bReading|__inst__->bSetting));

}}
#line 333 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/DongwooKwon/DW_MpNet/MpNetIp.nodebug"

void __AS__ImplInitMpNetIp_st(void){}

unsigned long __AS__MEMSET(unsigned long pDest, unsigned char value, unsigned long length)
{memset((char*)pDest, value, length); return pDest + length;}

__asm__(".section \".plc\"");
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
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/DW_MpNet/MpNetIp.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/DW_MpNet/MpNetIp.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Libraries/DongwooKwon/DW_MpNet/MpNetIp.st\\\"\\n\"");
__asm__(".ascii \"iecdep \\\"Logical/Libraries/runtime/runtime.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecdep \\\"Logical/Libraries/AsARCfg/AsARCfg.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecdep \\\"Logical/Libraries/DongwooKwon/DW_MpError/DW_MpError.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"plcexport \\\"MpNetIp\\\" FUB\\n\"");
__asm__(".ascii \"plcexport \\\"ConvNetAddressStrToArr\\\" FUN\\n\"");
__asm__(".ascii \"plcexport \\\"ConvNetAddressArrToStr\\\" FUN\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'ERR_FUB_BUSY'\\n\"");
__asm__(".ascii \"plcdata_const 'cfgOPTION_NON_VOLATILE'\\n\"");
__asm__(".ascii \"plcdata_const 'ERR_SK_OK'\\n\"");
__asm__(".previous");
