#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/Common/fbCalAist.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fbCalAi.nodebug"
#line 3 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fbCalAi.st"
void fbCalAi(struct fbCalAi* inst){struct fbCalAi* __inst__=inst;{
(__inst__->usiNoOfCh=8);

for((__inst__->usiIndex=0);__inst__->usiIndex<=(__inst__->usiNoOfCh-1);__inst__->usiIndex+=1){


if((((unsigned long)(unsigned char)__inst__->ausiVauleType[__inst__->usiIndex]!=(unsigned long)(unsigned char)0))){





(__inst__->adAnalogVal[__inst__->usiIndex]=fCalCode2Analog(__inst__->aiCodeVal[__inst__->usiIndex],__inst__->ausiAiConfig[__inst__->usiIndex],0,__inst__->dConfigVal1[__inst__->usiIndex],__inst__->dConfigVal2[__inst__->usiIndex]));










(__inst__->adValue[__inst__->usiIndex]=fCalAnalog2Physical(__inst__->adAnalogVal[__inst__->usiIndex],__inst__->ausiVauleType[__inst__->usiIndex],__inst__->ausiAiConfig[__inst__->usiIndex],0,__inst__->adValueMin[__inst__->usiIndex],__inst__->adValueMax[__inst__->usiIndex],__inst__->dDeadband[__inst__->usiIndex],__inst__->dConfigVal1[__inst__->usiIndex],__inst__->dConfigVal2[__inst__->usiIndex]));


if((((unsigned long)(unsigned char)__inst__->usiIndex<(unsigned long)(((unsigned long)(__inst__->usiNoOfCh))/((unsigned long)(2)))))){



(__inst__->fbBitManipulation.usiData=__inst__->usiStatusInput01);;(__inst__->fbBitManipulation.usiNoOfBits=2);;(__inst__->fbBitManipulation.usiStartBitPos=(2*__inst__->usiIndex));;fbBitMani(&__inst__->fbBitManipulation);
(__inst__->usiTmpSensorFail=__inst__->fbBitManipulation.usiOut);
}else{



(__inst__->fbBitManipulation.usiData=__inst__->usiStatusInput02);;(__inst__->fbBitManipulation.usiNoOfBits=2);;(__inst__->fbBitManipulation.usiStartBitPos=(2*(4==0?0:((unsigned long)(__inst__->usiIndex))%((unsigned long)(4)))));;fbBitMani(&__inst__->fbBitManipulation);
(__inst__->usiTmpSensorFail=__inst__->fbBitManipulation.usiOut);
}


if((((unsigned long)(unsigned char)__inst__->usiTmpSensorFail==(unsigned long)(unsigned char)1))){
(__inst__->abSensorFail[__inst__->usiIndex]=1);
}else{
(__inst__->abSensorFail[__inst__->usiIndex]=0);
}
}
}imp1_endfor0_0:;

}}
#line 52 "D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fbCalAi.nodebug"

void __AS__ImplInitfbCalAi_st(void){}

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
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/Common/fbCalAi.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/Common/fbCalAi.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Libraries/Common/fbCalAi.st\\\"\\n\"");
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
__asm__(".ascii \"plcdata_const 'AI_RSVD'\\n\"");
__asm__(".ascii \"plcdata_const 'AI_MODE'\\n\"");
__asm__(".previous");
