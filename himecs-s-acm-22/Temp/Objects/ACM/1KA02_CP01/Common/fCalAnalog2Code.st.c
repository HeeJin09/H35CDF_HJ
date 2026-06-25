#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/Common/fCalAnalog2Codest.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fCalAnalog2Code.nodebug"
#line 3 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fCalAnalog2Code.st"
signed short fCalAnalog2Code(double dAnalogValue, unsigned char usiAnalogConfig, unsigned char usiFuncMode, double dConfigVal1, double dConfigVal2){signed short __AS__fCalAnalog2Code=(0);double dCodeMinDiff=(0.00000000000000000000E+00);double dCodeMax=(0.00000000000000000000E+00);double dCodeMin=(0.00000000000000000000E+00);double dAnalogMax=(0.00000000000000000000E+00);double dAnalogMin=(0.00000000000000000000E+00);signed short iCodeVal=(0);{
(iCodeVal=0);

if((((unsigned long)(unsigned char)usiFuncMode==(unsigned long)(unsigned char)1))){

switch(usiAnalogConfig){
case 0:{
(dAnalogMin=(4.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
(dCodeMin=0);
(dCodeMax=32767);
}break;case 1:{
(dAnalogMin=(0.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
(dCodeMin=0);
(dCodeMax=24000);
}break;case 2:{
(dAnalogMin=(0.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
(dCodeMin=0);
(dCodeMax=32767);
}break;case 3:{
(dAnalogMin=(0.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
(dCodeMin=0);
(dCodeMax=65535);
}break;}
}else{


switch(usiAnalogConfig){
case 0:{

(dAnalogMin=(4.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
(dCodeMin=(0.00000000000000000000E+00));
(dCodeMax=32767);

}break;case 1:{

(dAnalogMin=(0.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
(dCodeMin=(0.00000000000000000000E+00));
(dCodeMax=32767);

}break;case 2:{

(dAnalogMin=(-1.00000000000000000000E+01));
(dAnalogMax=(1.00000000000000000000E+01));
(dCodeMin=(-32768));
(dCodeMax=32767);

}break;case 3:{
(dAnalogMin=dConfigVal1);
(dAnalogMax=(2.00000000000000000000E+01));

(dCodeMax=32767);
}break;}
}

if(((((unsigned long)(unsigned char)usiFuncMode==(unsigned long)(unsigned char)0))&(((unsigned long)(unsigned char)usiAnalogConfig==(unsigned long)(unsigned char)3)))){
(dCodeMinDiff=((4.00000000000000000000E+00)-dConfigVal1));
if(((dCodeMinDiff!=0))){
(dCodeMin=((4.00000000000000000000E+00)-((2.04800000000000000000E+03)*dCodeMinDiff)));
}else{

(dCodeMin=(0.00000000000000000000E+00));
}
}


(iCodeVal=(signed short)(((((dCodeMax-dCodeMin)/(dAnalogMax-dAnalogMin))*(dAnalogValue-dAnalogMin))+dCodeMin)>=0.0?((((dCodeMax-dCodeMin)/(dAnalogMax-dAnalogMin))*(dAnalogValue-dAnalogMin))+dCodeMin)+0.5:((((dCodeMax-dCodeMin)/(dAnalogMax-dAnalogMin))*(dAnalogValue-dAnalogMin))+dCodeMin)-0.5));


(__AS__fCalAnalog2Code=iCodeVal);
}return __AS__fCalAnalog2Code;}
#line 78 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fCalAnalog2Code.nodebug"

void __AS__ImplInitfCalAnalog2Code_st(void){}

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
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/Common/fCalAnalog2Code.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/Common/fCalAnalog2Code.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fCalAnalog2Code.st\\\"\\n\"");
__asm__(".ascii \"iecdep \\\"Logical/Libraries/Common/Constants.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"plcexport \\\"fbBitMani\\\" FUB\\n\"");
__asm__(".ascii \"plcexport \\\"fbBitManiPackUi\\\" FUB\\n\"");
__asm__(".ascii \"plcexport \\\"fbBitManiUnpackUi\\\" FUB\\n\"");
__asm__(".ascii \"plcexport \\\"fCalCode2Analog\\\" FUN\\n\"");
__asm__(".ascii \"plcexport \\\"fCalAnalog2Physical\\\" FUN\\n\"");
__asm__(".ascii \"plcexport \\\"fbCalAi\\\" FUB\\n\"");
__asm__(".ascii \"plcexport \\\"fbCalAo\\\" FUB\\n\"");
__asm__(".ascii \"plcexport \\\"fCalPhysical2Analog\\\" FUN\\n\"");
__asm__(".ascii \"plcexport \\\"fCalAnalog2Code\\\" FUN\\n\"");
__asm__(".ascii \"plcexport \\\"fbCalRtd\\\" FUB\\n\"");
__asm__(".ascii \"plcexport \\\"fCalRtdCode2Temp\\\" FUN\\n\"");
__asm__(".ascii \"plcexport \\\"fCalRtdTemp2Code\\\" FUN\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'AI_CONF_CUR_4_20'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CONF_CUR_0_20'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CONF_VLT_M10_P10'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CONF_CUR_4_20_OPT'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_CONF_CUR_4_20'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_CONF_CUR_0_20_T1'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_CONF_CUR_0_20_T2'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_CONF_CUR_0_20_T3'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_MODE'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_MODE'\\n\"");
__asm__(".previous");
