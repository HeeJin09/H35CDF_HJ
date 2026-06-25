#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/Common/fCalPhysical2Analogst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fCalPhysical2Analog.nodebug"
#line 3 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fCalPhysical2Analog.st"
double fCalPhysical2Analog(double dValue, unsigned char usiVauleType, unsigned char usiAnalogConfig, unsigned char usiFuncMode, double dValueMin, double dValueMax, double dConfigVal1, double dConfigVal2){double __AS__fCalPhysical2Analog=(0.00000000000000000000E+00);double dAnalogMax=(0.00000000000000000000E+00);double dAnalogMin=(0.00000000000000000000E+00);double dValMax=(0.00000000000000000000E+00);double dValMin=(0.00000000000000000000E+00);double dAnalogValue=(0.00000000000000000000E+00);{
(dAnalogValue=(0.00000000000000000000E+00));

if((((unsigned long)(unsigned char)usiFuncMode==(unsigned long)(unsigned char)1))){

switch(usiAnalogConfig){
case 0:{
(dAnalogMin=(4.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
}break;case 1:{
(dAnalogMin=(0.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
}break;case 2:{
(dAnalogMin=(0.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
}break;case 3:{
(dAnalogMin=(0.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
}break;}

switch(usiVauleType){
case 1:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.00000000000000000000E+02));
}break;case 2:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.10000000000000000000E+02));
}break;case 3:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.00000000000000000000E+03));
}break;case 4:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.20000000000000000000E+03));
}break;case 7:{
(dValMin=(4.00000000000000000000E+00));
(dValMax=(2.00000000000000000000E+01));
}break;case 8:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(2.00000000000000000000E+01));
}break;case 9:{
(dValMin=dValueMin);
(dValMax=dValueMax);
}break;default: {

(dValMin=(0.00000000000000000000E+00));
(dValMax=(0.00000000000000000000E+00));

}break;}
}else{


switch(usiAnalogConfig){
case 0:{
(dAnalogMin=(4.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
}break;case 1:{
(dAnalogMin=(0.00000000000000000000E+00));
(dAnalogMax=(2.00000000000000000000E+01));
}break;case 2:{
(dAnalogMin=(-1.00000000000000000000E+01));
(dAnalogMax=(1.00000000000000000000E+01));
}break;case 3:{
(dAnalogMin=dConfigVal1);
(dAnalogMax=(2.00000000000000000000E+01));
}break;}

switch(usiVauleType){
case 1:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.00000000000000000000E+01));

}break;case 2:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.60000000000000000000E+01));

}break;case 3:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(4.00000000000000000000E+01));

}break;case 4:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.60000000000000000000E+03));

}break;case 5:{
(dValMin=(-3.00000000000000000000E+01));
(dValMax=(3.00000000000000000000E+01));

}break;case 6:{
(dValMin=(-1.00000000000000000000E+02));
(dValMax=(1.00000000000000000000E+02));

}break;case 7:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.00000000000000000000E+02));

}break;case 8:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.08000000000000000000E+02));

}break;case 9:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.10000000000000000000E+02));

}break;case 10:{
(dValMin=(2.50000000000000000000E+01));
(dValMax=(4.00000000000000000000E+02));

}break;case 11:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.00000000000000000000E+03));

}break;case 12:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(1.20000000000000000000E+03));

}break;case 13:{
(dValMin=(-1.00000000000000000000E+01));
(dValMax=(1.00000000000000000000E+01));

}break;case 14:{
(dValMin=(4.00000000000000000000E+00));
(dValMax=(2.00000000000000000000E+01));

}break;case 15:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(2.00000000000000000000E+01));

}break;case 16:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=(2.00000000000000000000E+02));

}break;case 17:{
(dValMin=dValueMin);
(dValMax=dValueMax);

}break;case 18:{
(dValMin=(0.00000000000000000000E+00));
(dValMax=dValueMax);

}break;default: {

(dValMin=(0.00000000000000000000E+00));
(dValMax=(0.00000000000000000000E+00));

}break;}
}


(dAnalogValue=((((dAnalogMax-dAnalogMin)/(dValMax-dValMin))*(dValue-dValMin))+dAnalogMin));


(__AS__fCalPhysical2Analog=dAnalogValue);
}return __AS__fCalPhysical2Analog;}
#line 155 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fCalPhysical2Analog.nodebug"

void __AS__ImplInitfCalPhysical2Analog_st(void){}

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
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/Common/fCalPhysical2Analog.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/Common/fCalPhysical2Analog.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fCalPhysical2Analog.st\\\"\\n\"");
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
__asm__(".ascii \"plcdata_const 'AI_BAR_10'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_BAR_16'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_BAR_40'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_BAR_1600'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_BAR_M30_P30'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_MBAR_M100_P100'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_PCNT_100'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_PCNT_108'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_PCNT_110'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_FLOWMETER'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_RPM_1000'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_RPM_1200'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_VOLT_M10_P10'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CUR_4_20'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CUR_0_20'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CDEG_0_200'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CONFIGURABLE'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CONF_OPT'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CONF_CUR_4_20'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CONF_CUR_0_20'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CONF_VLT_M10_P10'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_CONF_CUR_4_20_OPT'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_PCNT_100'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_PCNT_110'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_RPM_1000'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_RPM_1200'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_CUR_4_20'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_CUR_0_20'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_CONFIGURABLE'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_CONF_CUR_4_20'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_CONF_CUR_0_20_T1'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_CONF_CUR_0_20_T2'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_CONF_CUR_0_20_T3'\\n\"");
__asm__(".ascii \"plcdata_const 'AO_MODE'\\n\"");
__asm__(".previous");
