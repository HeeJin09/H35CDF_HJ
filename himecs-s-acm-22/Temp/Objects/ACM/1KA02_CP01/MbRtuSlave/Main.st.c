#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/MbRtuSlave/Mainst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Main.nodebug"
#line 2 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Main.st"
void __BUR__ENTRY_INIT_FUNCT__(void){int __AS__Local0_00000;plcstring* __AS__Local3_00000;plcstring* __AS__Local4_00000;{


(MB4[0]=0);
(nTimeCount=0);


if(((((unsigned long)(unsigned char)usiMbusRtuSlaveIdSaved==(unsigned long)(unsigned char)0))&(((unsigned long)(unsigned char)usiMbusRtuBaudSaved==(unsigned long)(unsigned char)0))&(((unsigned long)(unsigned char)usiMbusRtuDbSaved==(unsigned long)(unsigned char)0))&(((unsigned long)(unsigned char)usiMbusRtuSbSaved==(unsigned long)(unsigned char)0))&(((unsigned long)(unsigned char)usiMbusRtuParitySaved==(unsigned long)(unsigned char)0)))){

(usiMbusRtuSlaveIdSaved=1);
(usiMbusRtuBaudSaved=7);
(usiMbusRtuDbSaved=1);
(usiMbusRtuSbSaved=1);
(usiMbusRtuParitySaved=3);
}


__AS__MEMSET(((unsigned long)(&sMbusRtuConfig)),0,81);


(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sFixedWord1))));

__AS__MEMSET(((unsigned long)(&sTempString)),0,81);
switch(usiMbusRtuParitySaved){
case 0:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"L"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 1:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"H"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 2:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"E"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 3:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"N"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 4:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"O"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;}
(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sTempString))));

(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sFixedWord2))));

__AS__MEMSET(((unsigned long)(&sTempString)),0,81);
switch(usiMbusRtuDbSaved){
case 0:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"7"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 1:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"8"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;}
(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sTempString))));

(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sFixedWord3))));

__AS__MEMSET(((unsigned long)(&sTempString)),0,81);
switch(usiMbusRtuSbSaved){
case 0:{
}break;case 1:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"1"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 2:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"2"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;}
(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sTempString))));

(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sFixedWord4))));

__AS__MEMSET(((unsigned long)(&sTempString)),0,81);
switch(usiMbusRtuBaudSaved){
case 0:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"300"; for(__AS__Local0_00000=0; __AS__Local0_00000<3l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 1:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"600"; for(__AS__Local0_00000=0; __AS__Local0_00000<3l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 2:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"1200"; for(__AS__Local0_00000=0; __AS__Local0_00000<4l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 3:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"2400"; for(__AS__Local0_00000=0; __AS__Local0_00000<4l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 4:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"4800"; for(__AS__Local0_00000=0; __AS__Local0_00000<4l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 5:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"9600"; for(__AS__Local0_00000=0; __AS__Local0_00000<4l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 6:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"14400"; for(__AS__Local0_00000=0; __AS__Local0_00000<5l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 7:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"19200"; for(__AS__Local0_00000=0; __AS__Local0_00000<5l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 8:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"38400"; for(__AS__Local0_00000=0; __AS__Local0_00000<5l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 9:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"56000"; for(__AS__Local0_00000=0; __AS__Local0_00000<5l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 10:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"57600"; for(__AS__Local0_00000=0; __AS__Local0_00000<5l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 11:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"115200"; for(__AS__Local0_00000=0; __AS__Local0_00000<6l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;}
(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sTempString))));

__AS__MEMSET(((unsigned long)(&MB1)),0,3000);
__AS__MEMSET(((unsigned long)(&MB3)),0,4000);

}}
#line 96 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Main.nodebug"
#line 98 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Main.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){int __AS__Local0_00000;plcstring* __AS__Local3_00000;plcstring* __AS__Local4_00000;{

if(((((unsigned long)(unsigned char)usiMbusRtuSlaveId==(unsigned long)(unsigned char)0))&(((unsigned long)(unsigned char)usiMbusRtuBaud==(unsigned long)(unsigned char)0))&(((unsigned long)(unsigned char)usiMbusRtuDb==(unsigned long)(unsigned char)0))&(((unsigned long)(unsigned char)usiMbusRtuSb==(unsigned long)(unsigned char)0))&(((unsigned long)(unsigned char)usiMbusRtuParity==(unsigned long)(unsigned char)0)))){

}else{




if((((((unsigned long)(unsigned char)usiMbusRtuSlaveIdSaved!=(unsigned long)(unsigned char)usiMbusRtuSlaveId))&(((unsigned long)(unsigned char)usiMbusRtuSlaveId!=(unsigned long)(unsigned char)0)))|(((unsigned long)(unsigned char)usiMbusRtuBaudSaved!=(unsigned long)(unsigned char)usiMbusRtuBaud))|(((unsigned long)(unsigned char)usiMbusRtuDbSaved!=(unsigned long)(unsigned char)usiMbusRtuDb))|((((unsigned long)(unsigned char)usiMbusRtuSbSaved!=(unsigned long)(unsigned char)usiMbusRtuSb))&(((unsigned long)(unsigned char)usiMbusRtuSb!=(unsigned long)(unsigned char)0)))|(((unsigned long)(unsigned char)usiMbusRtuParitySaved!=(unsigned long)(unsigned char)usiMbusRtuParity)))){


if(((((unsigned long)(unsigned char)usiMbusRtuSlaveIdSaved!=(unsigned long)(unsigned char)usiMbusRtuSlaveId))&(((unsigned long)(unsigned char)usiMbusRtuSlaveId!=(unsigned long)(unsigned char)0)))){
(usiMbusRtuSlaveIdSaved=usiMbusRtuSlaveId);
}
if((((unsigned long)(unsigned char)usiMbusRtuBaudSaved!=(unsigned long)(unsigned char)usiMbusRtuBaud))){
(usiMbusRtuBaudSaved=usiMbusRtuBaud);
}
if((((unsigned long)(unsigned char)usiMbusRtuDbSaved!=(unsigned long)(unsigned char)usiMbusRtuDb))){
(usiMbusRtuDbSaved=usiMbusRtuDb);
}
if(((((unsigned long)(unsigned char)usiMbusRtuSbSaved!=(unsigned long)(unsigned char)usiMbusRtuSb))&(((unsigned long)(unsigned char)usiMbusRtuSb!=(unsigned long)(unsigned char)0)))){
(usiMbusRtuSbSaved=usiMbusRtuSb);
}
if((((unsigned long)(unsigned char)usiMbusRtuParitySaved!=(unsigned long)(unsigned char)usiMbusRtuParity))){
(usiMbusRtuParitySaved=usiMbusRtuParity);
}


__AS__MEMSET(((unsigned long)(&sMbusRtuConfig)),0,81);


(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sFixedWord1))));

__AS__MEMSET(((unsigned long)(&sTempString)),0,81);
switch(usiMbusRtuParitySaved){
case 0:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"L"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 1:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"H"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 2:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"E"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 3:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"N"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 4:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"O"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;}
(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sTempString))));

(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sFixedWord2))));

__AS__MEMSET(((unsigned long)(&sTempString)),0,81);
switch(usiMbusRtuDbSaved){
case 0:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"7"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 1:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"8"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;}
(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sTempString))));

(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sFixedWord3))));

__AS__MEMSET(((unsigned long)(&sTempString)),0,81);
switch(usiMbusRtuSbSaved){
case 0:{
}break;case 1:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"1"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 2:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"2"; for(__AS__Local0_00000=0; __AS__Local0_00000<1l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;}
(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sTempString))));

(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sFixedWord4))));

__AS__MEMSET(((unsigned long)(&sTempString)),0,81);
switch(usiMbusRtuBaudSaved){
case 0:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"300"; for(__AS__Local0_00000=0; __AS__Local0_00000<3l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 1:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"600"; for(__AS__Local0_00000=0; __AS__Local0_00000<3l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 2:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"1200"; for(__AS__Local0_00000=0; __AS__Local0_00000<4l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 3:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"2400"; for(__AS__Local0_00000=0; __AS__Local0_00000<4l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 4:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"4800"; for(__AS__Local0_00000=0; __AS__Local0_00000<4l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 5:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"9600"; for(__AS__Local0_00000=0; __AS__Local0_00000<4l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 6:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"14400"; for(__AS__Local0_00000=0; __AS__Local0_00000<5l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 7:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"19200"; for(__AS__Local0_00000=0; __AS__Local0_00000<5l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 8:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"38400"; for(__AS__Local0_00000=0; __AS__Local0_00000<5l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 9:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"56000"; for(__AS__Local0_00000=0; __AS__Local0_00000<5l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 10:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"57600"; for(__AS__Local0_00000=0; __AS__Local0_00000<5l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;case 11:{
__AS__Local3_00000=(plcstring*)sTempString; __AS__Local4_00000=(plcstring*)"115200"; for(__AS__Local0_00000=0; __AS__Local0_00000<6l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
}break;}
(sMbusRtuConfigAddr=__AS__STRCAT(((unsigned long)(&sMbusRtuConfig)),((unsigned long)(&sTempString))));

(nMbSlaveState=3);
(nMbSlaveState2=3);
}
}


switch(nMbSlaveState){
case 0:{

__AS__MEMSET(((unsigned long)(&gMbCtrl.Slave.Buffer)),0,2);
(nMbSlaveState=1);
(FB_MB_Open.enable=0);

}break;case 1:{

(FB_MB_Open.enable=1);
(FB_MB_Open.pDevice=((unsigned long)(&"IF6.ST1.IF1")));

(FB_MB_Open.pMode=((unsigned long)(&sMbusRtuConfig)));
(FB_MB_Open.pCoilStat=0);
(FB_MB_Open.pInputStat=0);
(FB_MB_Open.pInputReg=0);
(FB_MB_Open.pHoldingReg=0);
(FB_MB_Open.own_ID=usiMbusRtuSlaveIdSaved);
(FB_MB_Open.timeout=2000);
MBSOpen(&FB_MB_Open);

if(((((unsigned long)(unsigned short)FB_MB_Open.status==(unsigned long)(unsigned short)ERR_FUB_ENABLE_FALSE))|(((unsigned long)(unsigned short)FB_MB_Open.status==(unsigned long)(unsigned short)ERR_FUB_BUSY)))){


}else if((((unsigned long)(unsigned short)FB_MB_Open.status==(unsigned long)(unsigned short)ERR_OK))){

(nCommIdent=FB_MB_Open.ident);
(nMbSlaveState=2);

}else{

(nMbSlaveErrStatus=FB_MB_Open.status);
(nMbSlaveState=4);
(bMbSlaveErrReset=1);

}

}break;case 2:{


__AS__Action__atDataCtrl();
__AS__Action__atInputReg_DescInput();

(FB_MB_Slave.enable=1);
(FB_MB_Slave.ident=nCommIdent);
MBSlave(&FB_MB_Slave);

if(((((unsigned long)(unsigned short)FB_MB_Slave.status==(unsigned long)(unsigned short)ERR_FUB_ENABLE_FALSE))|(((unsigned long)(unsigned short)FB_MB_Slave.status==(unsigned long)(unsigned short)ERR_FUB_BUSY)))){


}else if((((unsigned long)(unsigned short)FB_MB_Slave.status==(unsigned long)(unsigned short)ERR_OK))){

__AS__Action__atDataCtrl();
__AS__Action__atInputReg_DescInput();






}

}break;case 3:{

(FB_MB_Close.enable=1);
(FB_MB_Close.ident=nCommIdent);
MBSClose(&FB_MB_Close);

if(((((unsigned long)(unsigned short)FB_MB_Close.status==(unsigned long)(unsigned short)ERR_FUB_ENABLE_FALSE))|(((unsigned long)(unsigned short)FB_MB_Close.status==(unsigned long)(unsigned short)ERR_FUB_BUSY)))){


}else if((((unsigned long)(unsigned short)FB_MB_Close.status==(unsigned long)(unsigned short)ERR_OK))){

(nMbSlaveState=0);

}else{

(nMbSlaveErrStatus=FB_MB_Close.status);
(nMbSlaveState=4);
(bMbSlaveErrReset=1);

}

}break;case 4:{

if(bMbSlaveErrReset){
(bMbSlaveErrReset=0);
(nMbSlaveErrStatus=0);
(nMbSlaveState=0);
}

}break;}

switch(nMbSlaveState2){
case 0:{

__AS__MEMSET(((unsigned long)(&gMbCtrl.Slave.Buffer)),0,2);
(nMbSlaveState2=1);
(FB_MB_Open2.enable=0);

}break;case 1:{

(FB_MB_Open2.enable=1);
(FB_MB_Open2.pDevice=((unsigned long)(&"IF6.ST2.IF1")));

(FB_MB_Open2.pMode=((unsigned long)(&sMbusRtuConfig)));
(FB_MB_Open2.pCoilStat=0);
(FB_MB_Open2.pInputStat=0);
(FB_MB_Open2.pInputReg=0);
(FB_MB_Open2.pHoldingReg=0);
(FB_MB_Open2.own_ID=usiMbusRtuSlaveIdSaved);
(FB_MB_Open2.timeout=2000);
MBSOpen(&FB_MB_Open2);

if(((((unsigned long)(unsigned short)FB_MB_Open2.status==(unsigned long)(unsigned short)ERR_FUB_ENABLE_FALSE))|(((unsigned long)(unsigned short)FB_MB_Open2.status==(unsigned long)(unsigned short)ERR_FUB_BUSY)))){


}else if((((unsigned long)(unsigned short)FB_MB_Open2.status==(unsigned long)(unsigned short)ERR_OK))){

(nCommIdent2=FB_MB_Open2.ident);
(nMbSlaveState2=2);

}else{

(nMbSlaveErrStatus2=FB_MB_Open2.status);
(nMbSlaveState2=4);
(bMbSlaveErrReset2=1);

}

}break;case 2:{




(FB_MB_Slave2.enable=1);
(FB_MB_Slave2.ident=nCommIdent2);
MBSlave(&FB_MB_Slave2);

if(((((unsigned long)(unsigned short)FB_MB_Slave2.status==(unsigned long)(unsigned short)ERR_FUB_ENABLE_FALSE))|(((unsigned long)(unsigned short)FB_MB_Slave2.status==(unsigned long)(unsigned short)ERR_FUB_BUSY)))){


}else if((((unsigned long)(unsigned short)FB_MB_Slave2.status==(unsigned long)(unsigned short)ERR_OK))){









}

}break;case 3:{

(FB_MB_Close2.enable=1);
(FB_MB_Close2.ident=nCommIdent2);
MBSClose(&FB_MB_Close2);

if(((((unsigned long)(unsigned short)FB_MB_Close2.status==(unsigned long)(unsigned short)ERR_FUB_ENABLE_FALSE))|(((unsigned long)(unsigned short)FB_MB_Close2.status==(unsigned long)(unsigned short)ERR_FUB_BUSY)))){


}else if((((unsigned long)(unsigned short)FB_MB_Close2.status==(unsigned long)(unsigned short)ERR_OK))){

(nMbSlaveState2=0);

}else{

(nMbSlaveErrStatus2=FB_MB_Close2.status);
(nMbSlaveState2=4);
(bMbSlaveErrReset2=1);

}

}break;case 4:{

if(bMbSlaveErrReset2){
(bMbSlaveErrReset2=0);
(nMbSlaveErrStatus2=0);
(nMbSlaveState2=0);
}

}break;}

}imp3_case21_4:imp3_endcase21_0:;}
#line 392 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Main.nodebug"
#line 394 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Main.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{


}}
#line 397 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Main.nodebug"
#line 2 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/AT_DataCtrl.st"
static void __AS__Action__atDataCtrl(void){
{
(nTimeCount=(nTimeCount+1));

if((((unsigned long)(unsigned char)nTimeCount>=(unsigned long)(unsigned char)5))){
(nTimeCount=0);
(MB4[0]=(MB4[0]+1));
}

(gMbCtrl.Slave.Data.DATA40000=MB4[0]);

}}
#line 399 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Main.nodebug"
#line 15 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/AT_DataCtrl.st"
static void __AS__Action__atInputReg_DescInput(void){
{

for((uiCnt=0);uiCnt<=2999;uiCnt+=1){
(MB1[uiCnt]=Modbus_inputST[uiCnt]);
}imp16386_endfor0_0:;


for((uiCnt=0);uiCnt<=1999;uiCnt+=1){
(MB3[uiCnt]=Modbus_input[uiCnt]);
}imp16386_endfor1_0:;

}}
#line 399 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Main.nodebug"

void __AS__ImplInitMain_st(void){__BUR__ENTRY_INIT_FUNCT__();}

unsigned long __AS__MEMSET(unsigned long pDest, unsigned char value, unsigned long length)
{memset((char*)pDest, value, length); return pDest + length;}

unsigned long __AS__STRCAT(unsigned long pDest, unsigned long pSrc)
{strcat((char*)pDest, (char*)pSrc); return pDest + strlen((char*)pDest);}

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
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Types.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Variables.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/MbRtuSlave/Main.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/MbRtuSlave/Main.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Main.st\\\"\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'MAX_LEN_DESC_INPUT'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_LEN_INPUT_REGISTER'\\n\"");
__asm__(".ascii \"plcdata_const 'sMbusRtuConfig'\\n\"");
__asm__(".ascii \"plcdata_const 'sFixedWord1'\\n\"");
__asm__(".ascii \"plcdata_const 'sFixedWord2'\\n\"");
__asm__(".ascii \"plcdata_const 'sFixedWord3'\\n\"");
__asm__(".ascii \"plcdata_const 'sFixedWord4'\\n\"");
__asm__(".ascii \"plcdata_const 'sTempString'\\n\"");
__asm__(".ascii \"plcdata_const 'gMbCtrl'\\n\"");
__asm__(".ascii \"plcdata_const 'MB1'\\n\"");
__asm__(".ascii \"plcdata_const 'MB3'\\n\"");
__asm__(".ascii \"plcdata_const 'ERR_OK'\\n\"");
__asm__(".ascii \"plcdata_const 'ERR_FUB_ENABLE_FALSE'\\n\"");
__asm__(".ascii \"plcdata_const 'ERR_FUB_BUSY'\\n\"");
__asm__(".previous");
