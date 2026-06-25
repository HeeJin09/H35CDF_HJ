#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/DW_MpNet/MpNetConvst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/DongwooKwon/DW_MpNet/MpNetConv.nodebug"
#line 2 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/DongwooKwon/DW_MpNet/MpNetConv.st"
plcbit ConvNetAddressStrToArr(unsigned long dAdr, plcstring strAddress[17]){plcbit __AS__ConvNetAddressStrToArr=0;signed long zzIndex00001;signed long zzIndex00000;unsigned char(* pArray)[4]=((void*)0);unsigned char arrAddress[16]={0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};unsigned char arrAddressValue[4]={0, 0, 0, 0};unsigned char nAddress=0;unsigned char nLength=0;unsigned char k=0;unsigned char j=0;unsigned char i=0;{


__AS__MEMSET(((unsigned long)(&arrAddress)),0,16);
memmove(((unsigned long)(&arrAddress)),((unsigned long)(strAddress)),17);
(nLength=(unsigned char)LEN(strAddress));


if(((((unsigned long)(unsigned char)0<(unsigned long)(unsigned char)nLength))&(((unsigned long)(unsigned char)nLength<=(unsigned long)(unsigned char)15))&(((signed long)FIND(strAddress,".")>(signed long)(signed long)(short)0))&(((unsigned long)dAdr!=(unsigned long)0)))){
(pArray=dAdr);
__AS__MEMSET(((unsigned long)(&arrAddressValue)),0,4);
(j=(k=0));
for((i=0);i<=(nLength-1);i+=1){
if(((((unsigned long)(unsigned char)arrAddress[i]!=(unsigned long)(unsigned char)46))&(((unsigned long)(unsigned char)j<(unsigned long)(unsigned char)5)))){
(arrAddressValue[j]=arrAddress[i]);
(j=(j+1));
}else{
(j=0);
(nAddress=(unsigned char)atoi(((unsigned long)(&arrAddressValue))));
((*(pArray))[k]=0);
((*(pArray))[k]=nAddress);
(k=(k+1));
__AS__MEMSET(((unsigned long)(&arrAddressValue)),0,4);
}


if((((unsigned long)(unsigned char)i>=(unsigned long)(nLength-1)))){
(nAddress=(unsigned char)atoi(((unsigned long)(&arrAddressValue))));
((*(pArray))[k]=0);
((*(pArray))[k]=nAddress);
}
}imp1_endfor1_0:;

(__AS__ConvNetAddressStrToArr=1);
}else{

(__AS__ConvNetAddressStrToArr=0);
}

}imp1_end0_0:;return __AS__ConvNetAddressStrToArr;}
#line 41 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/DongwooKwon/DW_MpNet/MpNetConv.nodebug"
#line 44 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/DongwooKwon/DW_MpNet/MpNetConv.st"
plcbit ConvNetAddressArrToStr(unsigned long dAdr, unsigned char arrAddress[4]){plcbit __AS__ConvNetAddressArrToStr=0;signed long zzIndex00001;signed long zzIndex00000;plcstring strAddress[17]="";plcstring strValue[6]="";unsigned char i=0;{

if((((unsigned long)dAdr!=(unsigned long)0))){
for((i=0);i<=3;i+=1){
__AS__MEMSET(((unsigned long)(&strValue)),0,6);
itoa(arrAddress[i],((unsigned long)(&strValue)));
__AS__STRCAT(((unsigned long)(&strAddress)),((unsigned long)(&strValue)));
if((((unsigned long)(unsigned char)i<(unsigned long)(unsigned char)3))){
__AS__STRCAT(((unsigned long)(&strAddress)),((unsigned long)(&".")));
}
}imp2_endfor5_0:;

memmove(dAdr,((unsigned long)(&strAddress)),17);

(__AS__ConvNetAddressArrToStr=1);
}else{

(__AS__ConvNetAddressArrToStr=0);
}

}imp2_end4_0:;return __AS__ConvNetAddressArrToStr;}
#line 64 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/DongwooKwon/DW_MpNet/MpNetConv.nodebug"

void __AS__ImplInitMpNetConv_st(void){}

unsigned long __AS__MEMSET(unsigned long pDest, unsigned char value, unsigned long length)
{memset((char*)pDest, value, length); return pDest + length;}

unsigned long __AS__STRCAT(unsigned long pDest, unsigned long pSrc)
{strcat((char*)pDest, (char*)pSrc); return pDest + strlen((char*)pDest);}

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
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/DW_MpNet/MpNetConv.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/DW_MpNet/MpNetConv.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Libraries/DongwooKwon/DW_MpNet/MpNetConv.st\\\"\\n\"");
__asm__(".ascii \"iecdep \\\"Logical/Libraries/DongwooKwon/DW_Ascii/DW_Ascii.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"plcexport \\\"MpNetIp\\\" FUB\\n\"");
__asm__(".ascii \"plcexport \\\"ConvNetAddressStrToArr\\\" FUN\\n\"");
__asm__(".ascii \"plcexport \\\"ConvNetAddressArrToStr\\\" FUN\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'ASCII_DOT'\\n\"");
__asm__(".previous");
