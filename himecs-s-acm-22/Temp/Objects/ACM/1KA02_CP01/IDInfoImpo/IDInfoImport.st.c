#define _DEFAULT_INCLUDE
#include <bur\plctypes.h>
#include "D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IDInfoImpo/IDInfoImportst.h"
#line 1 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IDInfoImport/IDInfoImport.nodebug"
#line 17 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IDInfoImport/IDInfoImport.st"
void __BUR__ENTRY_INIT_FUNCT__(void){{

(AutoImportEnable=1);
(IDInfoImportStart=0);
(IDInfoImportStartOld=0);
(IDInfoImportStartEdge=0);
(ImportRequested=0);

(IDInfoFileIdent=0);
(IoPointCount=0);

(IDInfoImportStatus.State=0);
(IDInfoImportStatus.Result=0);
(IDInfoImportStatus.Ready=0);
(IDInfoImportStatus.Busy=0);
(IDInfoImportStatus.Done=0);
(IDInfoImportStatus.Error=0);

(IDInfoImportStatus.FileSize=0);
(IDInfoImportStatus.BytesRead=0);
(IDInfoImportStatus.TopPayloadOffset=0);
(IDInfoImportStatus.TopPayloadSize=0);
(IDInfoImportStatus.PackageCount=0);
(IDInfoImportStatus.PointCount=0);
(IDInfoImportStatus.ErrorPackageID=0);
(IDInfoImportStatus.ErrorOffset=0);
(IDInfoImportStatus.ErrorPointIndex=0);
(IDInfoImportStatus.FileStatus=0);

brsmemset(((unsigned long)(&IoPointImportTbl)),0,17408);
brsmemset(((unsigned long)(&IoPkgDir)),0,216);

(IoRegistry.Status.Ready=0);
(IoRegistry.Status.Busy=0);
(IoRegistry.Status.Error=0);
(IoRegistry.Status.Result=0);
(IoRegistry.Status.PointCount=0);
(IoRegistry.Status.ValidPointCount=0);
(IoRegistry.Status.ErrorPointIndex=0);
(IoRegistry.Status.Imported=0);
(IoRegistry.Status.BuildDone=0);

}}
#line 59 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IDInfoImport/IDInfoImport.nodebug"
#line 62 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IDInfoImport/IDInfoImport.st"
void _CYCLIC __BUR__ENTRY_CYCLIC_FUNCT__(void){int __AS__Local0_00000;plcstring* __AS__Local3_00000;plcstring* __AS__Local4_00000;{






(IDInfoImportStartEdge=(IDInfoImportStart&(IDInfoImportStartOld^1)));
(IDInfoImportStartOld=IDInfoImportStart);

if((AutoImportEnable&(ImportRequested^1))){
(ImportRequested=1);
(IDInfoImportStatus.State=1);
}

if(IDInfoImportStartEdge){
(ImportRequested=1);
(IDInfoImportStatus.State=1);
}


switch(IDInfoImportStatus.State){





case 0:{

(IDInfoImportStatus.Busy=0);





}break;case 1:{

(IDInfoImportStatus.Ready=0);
(IDInfoImportStatus.Busy=1);
(IDInfoImportStatus.Done=0);
(IDInfoImportStatus.Error=0);
(IDInfoImportStatus.Result=0);

(IDInfoImportStatus.FileSize=0);
(IDInfoImportStatus.BytesRead=0);
(IDInfoImportStatus.TopPayloadOffset=0);
(IDInfoImportStatus.TopPayloadSize=0);
(IDInfoImportStatus.PackageCount=0);
(IDInfoImportStatus.PointCount=0);
(IDInfoImportStatus.ErrorPackageID=0);
(IDInfoImportStatus.ErrorOffset=0);
(IDInfoImportStatus.ErrorPointIndex=0);
(IDInfoImportStatus.FileStatus=0);

(IoRegistry.Status.Ready=0);
(IoRegistry.Status.Busy=1);
(IoRegistry.Status.Error=0);
(IoRegistry.Status.Result=0);
(IoRegistry.Status.PointCount=0);
(IoRegistry.Status.ValidPointCount=0);
(IoRegistry.Status.ErrorPointIndex=0);
(IoRegistry.Status.Imported=0);
(IoRegistry.Status.BuildDone=0);

brsmemset(((unsigned long)(&IoPointImportTbl)),0,17408);
brsmemset(((unsigned long)(&IoPkgDir)),0,216);
(IoPointCount=0);

for((RegistryIndex=0);RegistryIndex<=MAX_IO_POINTS_MINUS1;RegistryIndex+=1){

(IoRegistry.Entry[RegistryIndex].Valid=0);
(IoRegistry.Entry[RegistryIndex].PointIndex=RegistryIndex);
(IoRegistry.Entry[RegistryIndex].ID=0);
(IoRegistry.Entry[RegistryIndex].Address=0);
(IoRegistry.Entry[RegistryIndex].Bit=0);
(IoRegistry.Entry[RegistryIndex].ModuleID=0);
(IoRegistry.Entry[RegistryIndex].ModuleNameID=0);
(IoRegistry.Entry[RegistryIndex].ModuleCh=0);
(IoRegistry.Entry[RegistryIndex].MinRaw=0);
(IoRegistry.Entry[RegistryIndex].MaxRaw=0);
(IoRegistry.Entry[RegistryIndex].Min=(0.00000000000000000000E+00));
(IoRegistry.Entry[RegistryIndex].Max=(0.00000000000000000000E+00));
(IoRegistry.Entry[RegistryIndex].Scale=1);
(IoRegistry.Entry[RegistryIndex].SignalType=IO_SIG_NONE);
(IoRegistry.Entry[RegistryIndex].AlarmType=0);
(IoRegistry.Entry[RegistryIndex].AlarmID=0);
(IoRegistry.Entry[RegistryIndex].ModbusID=0);
(IoRegistry.Entry[RegistryIndex].MonitoringID=0);
(IoRegistry.Entry[RegistryIndex].ParameterID=0);
(IoRegistry.Entry[RegistryIndex].ParameterMinID=0);
(IoRegistry.Entry[RegistryIndex].ParameterMaxID=0);
__AS__Local3_00000=(plcstring*)IoRegistry.Entry[RegistryIndex].TagName; __AS__Local4_00000=(plcstring*)""; for(__AS__Local0_00000=0; __AS__Local0_00000<0l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;
__AS__Local3_00000=(plcstring*)IoRegistry.Entry[RegistryIndex].Description; __AS__Local4_00000=(plcstring*)""; for(__AS__Local0_00000=0; __AS__Local0_00000<0l && __AS__Local4_00000[__AS__Local0_00000]!=0; __AS__Local0_00000++) __AS__Local3_00000[__AS__Local0_00000] = __AS__Local4_00000[__AS__Local0_00000]; __AS__Local3_00000[__AS__Local0_00000] = 0;

}imp1_endfor3_0:;

(IDInfo_FileOpener.enable=1);
(IDInfo_FileOpener.pDevice=((unsigned long)(&IDInfoDevice)));
(IDInfo_FileOpener.pFile=((unsigned long)(&IDInfoFileName)));
(IDInfo_FileOpener.mode=fiREAD_ONLY);
FileOpen(&IDInfo_FileOpener);

if((((unsigned long)(unsigned short)IDInfo_FileOpener.status==(unsigned long)(unsigned short)0))){

(IDInfoFileIdent=IDInfo_FileOpener.ident);





(IDInfoImportStatus.FileSize=IDInfo_FileOpener.filelen);

(IDInfo_FileOpener.enable=0);
FileOpen(&IDInfo_FileOpener);


if(((((unsigned long)IDInfoImportStatus.FileSize==(unsigned long)0))|(((unsigned long)IDInfoImportStatus.FileSize>(unsigned long)(unsigned long)MAX_IDINFO_FILE_BYTES)))){

(IDInfoImportStatus.Result=4);
(IDInfoImportStatus.State=3);

}else{

(IDInfoImportStatus.State=2);

}

}else if((((unsigned long)(unsigned short)IDInfo_FileOpener.status!=(unsigned long)(unsigned short)ERR_FUB_BUSY))){

(IDInfoImportStatus.FileStatus=IDInfo_FileOpener.status);
(IDInfoImportStatus.Result=1);
(IDInfoImportStatus.State=7);

(IDInfo_FileOpener.enable=0);
FileOpen(&IDInfo_FileOpener);

}










}break;case 2:{

(IDInfo_FileReader.enable=1);
(IDInfo_FileReader.ident=IDInfoFileIdent);
(IDInfo_FileReader.offset=0);
(IDInfo_FileReader.pDest=((unsigned long)(&IDInfoBuffer)));
(IDInfo_FileReader.len=IDInfoImportStatus.FileSize);
FileReadEx(&IDInfo_FileReader);

if((((unsigned long)(unsigned short)IDInfo_FileReader.status==(unsigned long)(unsigned short)0))){

(IDInfoImportStatus.BytesRead=IDInfo_FileReader.bytesread);

(IDInfo_FileReader.enable=0);
FileReadEx(&IDInfo_FileReader);

if((((unsigned long)IDInfoImportStatus.BytesRead!=(unsigned long)IDInfoImportStatus.FileSize))){
(IDInfoImportStatus.Result=4);
}

if((((unsigned long)IDInfoImportStatus.BytesRead<(unsigned long)IDINFO_HEADER_SIZE))){
(IDInfoImportStatus.Result=4);
}

(IDInfoImportStatus.State=3);

}else if((((unsigned long)(unsigned short)IDInfo_FileReader.status!=(unsigned long)(unsigned short)ERR_FUB_BUSY))){

(IDInfoImportStatus.FileStatus=IDInfo_FileReader.status);
(IDInfoImportStatus.Result=2);
(IDInfoImportStatus.State=3);

(IDInfo_FileReader.enable=0);
FileReadEx(&IDInfo_FileReader);

}





}break;case 3:{

(IDInfo_FileCloser.enable=1);
(IDInfo_FileCloser.ident=IDInfoFileIdent);
FileClose(&IDInfo_FileCloser);

if((((unsigned long)(unsigned short)IDInfo_FileCloser.status==(unsigned long)(unsigned short)0))){

(IDInfo_FileCloser.enable=0);
FileClose(&IDInfo_FileCloser);

if((((signed long)IDInfoImportStatus.Result==(signed long)0))){
(IDInfoImportStatus.State=4);
}else{
(IDInfoImportStatus.State=7);
}

}else if((((unsigned long)(unsigned short)IDInfo_FileCloser.status!=(unsigned long)(unsigned short)ERR_FUB_BUSY))){

(IDInfoImportStatus.FileStatus=IDInfo_FileCloser.status);

if((((signed long)IDInfoImportStatus.Result==(signed long)0))){
(IDInfoImportStatus.Result=3);
}

(IDInfoImportStatus.State=7);

(IDInfo_FileCloser.enable=0);
FileClose(&IDInfo_FileCloser);

}





}break;case 4:{










brsmemcpy(((unsigned long)(&PackageID)),((unsigned long)(&IDInfoBuffer[0])),4);





brsmemcpy(((unsigned long)(&PayloadSize)),((unsigned long)(&IDInfoBuffer[4])),4);

(IoPkgDir.Header.IdNumber=PackageID);
(IoPkgDir.Header.Size=PayloadSize);
(IoPkgDir.Header.StartAddress=IDINFO_HEADER_SIZE);

if((((unsigned long)PackageID!=(unsigned long)IDINFO_PKG_TOP))){

(IDInfoImportStatus.Result=5);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);

}else if((((unsigned long)(PayloadSize+IDINFO_HEADER_SIZE)!=(unsigned long)IDInfoImportStatus.FileSize))){

(IDInfoImportStatus.Result=5);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);

}else{

(IDInfoImportStatus.TopPayloadOffset=IDINFO_HEADER_SIZE);
(IDInfoImportStatus.TopPayloadSize=PayloadSize);

(ParseOffset=IDINFO_HEADER_SIZE);
(PayloadEnd=(IDINFO_HEADER_SIZE+PayloadSize));

while((((unsigned long)ParseOffset<(unsigned long)PayloadEnd))){

if((((unsigned long)(ParseOffset+IDINFO_HEADER_SIZE)>(unsigned long)PayloadEnd))){

(IDInfoImportStatus.Result=6);
(IDInfoImportStatus.ErrorOffset=ParseOffset);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;

}





brsmemcpy(((unsigned long)(&PackageID)),((unsigned long)(&IDInfoBuffer[ParseOffset])),4);





brsmemcpy(((unsigned long)(&PayloadSize)),((unsigned long)(&IDInfoBuffer[(ParseOffset+4)])),4);

(PayloadStart=(ParseOffset+IDINFO_HEADER_SIZE));

if((((unsigned long)(PayloadStart+PayloadSize)>(unsigned long)PayloadEnd))){

(IDInfoImportStatus.Result=6);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.ErrorOffset=ParseOffset);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;

}

switch(PackageID){

case 10010100:{
if((((unsigned long)IoPkgDir.ID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.ID.IdNumber=PackageID);
(IoPkgDir.ID.Size=PayloadSize);
(IoPkgDir.ID.StartAddress=PayloadStart);

}break;case 10010200:{
if((((unsigned long)IoPkgDir.Address.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.Address.IdNumber=PackageID);
(IoPkgDir.Address.Size=PayloadSize);
(IoPkgDir.Address.StartAddress=PayloadStart);

}break;case 10010300:{
if((((unsigned long)IoPkgDir.Bit.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.Bit.IdNumber=PackageID);
(IoPkgDir.Bit.Size=PayloadSize);
(IoPkgDir.Bit.StartAddress=PayloadStart);

}break;case 10010400:{
if((((unsigned long)IoPkgDir.ModuleID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.ModuleID.IdNumber=PackageID);
(IoPkgDir.ModuleID.Size=PayloadSize);
(IoPkgDir.ModuleID.StartAddress=PayloadStart);

}break;case 10010500:{
if((((unsigned long)IoPkgDir.ModuleName.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.ModuleName.IdNumber=PackageID);
(IoPkgDir.ModuleName.Size=PayloadSize);
(IoPkgDir.ModuleName.StartAddress=PayloadStart);

}break;case 10010600:{
if((((unsigned long)IoPkgDir.ModuleCh.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.ModuleCh.IdNumber=PackageID);
(IoPkgDir.ModuleCh.Size=PayloadSize);
(IoPkgDir.ModuleCh.StartAddress=PayloadStart);

}break;case 10010700:{
if((((unsigned long)IoPkgDir.EngMin.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.EngMin.IdNumber=PackageID);
(IoPkgDir.EngMin.Size=PayloadSize);
(IoPkgDir.EngMin.StartAddress=PayloadStart);

}break;case 10010800:{
if((((unsigned long)IoPkgDir.EngMax.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.EngMax.IdNumber=PackageID);
(IoPkgDir.EngMax.Size=PayloadSize);
(IoPkgDir.EngMax.StartAddress=PayloadStart);

}break;case 10010900:{
if((((unsigned long)IoPkgDir.Scale.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.Scale.IdNumber=PackageID);
(IoPkgDir.Scale.Size=PayloadSize);
(IoPkgDir.Scale.StartAddress=PayloadStart);

}break;case 10011000:{
if((((unsigned long)IoPkgDir.SignalType.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.SignalType.IdNumber=PackageID);
(IoPkgDir.SignalType.Size=PayloadSize);
(IoPkgDir.SignalType.StartAddress=PayloadStart);

}break;case 10011100:{
if((((unsigned long)IoPkgDir.AlarmType.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.AlarmType.IdNumber=PackageID);
(IoPkgDir.AlarmType.Size=PayloadSize);
(IoPkgDir.AlarmType.StartAddress=PayloadStart);

}break;case 10011200:{
if((((unsigned long)IoPkgDir.AlarmID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.AlarmID.IdNumber=PackageID);
(IoPkgDir.AlarmID.Size=PayloadSize);
(IoPkgDir.AlarmID.StartAddress=PayloadStart);

}break;case 10011300:{
if((((unsigned long)IoPkgDir.ModbusID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.ModbusID.IdNumber=PackageID);
(IoPkgDir.ModbusID.Size=PayloadSize);
(IoPkgDir.ModbusID.StartAddress=PayloadStart);

}break;case 10011400:{
if((((unsigned long)IoPkgDir.MonitoringID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.MonitoringID.IdNumber=PackageID);
(IoPkgDir.MonitoringID.Size=PayloadSize);
(IoPkgDir.MonitoringID.StartAddress=PayloadStart);

}break;case 10011500:{
if((((unsigned long)IoPkgDir.ParameterID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.ParameterID.IdNumber=PackageID);
(IoPkgDir.ParameterID.Size=PayloadSize);
(IoPkgDir.ParameterID.StartAddress=PayloadStart);

}break;case 10011600:{
if((((unsigned long)IoPkgDir.ParameterMinID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.ParameterMinID.IdNumber=PackageID);
(IoPkgDir.ParameterMinID.Size=PayloadSize);
(IoPkgDir.ParameterMinID.StartAddress=PayloadStart);

}break;case 10011700:{
if((((unsigned long)IoPkgDir.ParameterMaxID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.Result=8);
(IDInfoImportStatus.ErrorPackageID=PackageID);
(IDInfoImportStatus.State=7);
goto imp1_endwhile13_0;
}
(IoPkgDir.ParameterMaxID.IdNumber=PackageID);
(IoPkgDir.ParameterMaxID.Size=PayloadSize);
(IoPkgDir.ParameterMaxID.StartAddress=PayloadStart);

}break;default: {





}break;}

(ParseOffset=(PayloadStart+PayloadSize));

}imp1_endwhile13_0:;

if((((signed long)IDInfoImportStatus.State!=(signed long)7))){
(IDInfoImportStatus.PackageCount=0);

if((((unsigned long)IoPkgDir.ID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.Address.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.Bit.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.ModuleID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.ModuleName.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.ModuleCh.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.EngMin.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.EngMax.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.Scale.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.SignalType.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.AlarmType.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.AlarmID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.ModbusID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.MonitoringID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.ParameterID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.ParameterMinID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}
if((((unsigned long)IoPkgDir.ParameterMaxID.IdNumber!=(unsigned long)0))){
(IDInfoImportStatus.PackageCount=(IDInfoImportStatus.PackageCount+1));
}

(IDInfoImportStatus.State=5);
}

}





}break;case 5:{




















if(((((unsigned long)IoPkgDir.ID.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.Address.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.Bit.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.ModuleID.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.ModuleName.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.ModuleCh.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.EngMin.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.EngMax.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.Scale.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.SignalType.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.AlarmType.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.AlarmID.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.ModbusID.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.MonitoringID.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.ParameterID.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.ParameterMinID.IdNumber==(unsigned long)0))|(((unsigned long)IoPkgDir.ParameterMaxID.IdNumber==(unsigned long)0)))){

(IDInfoImportStatus.Result=9);
(IDInfoImportStatus.State=7);

}else{

if((((unsigned long)(IDINFO_ELEM_U16_SIZE==0?0:((unsigned long)(IoPkgDir.ID.Size))%((unsigned long)(IDINFO_ELEM_U16_SIZE)))!=(unsigned long)0))){

(IDInfoImportStatus.Result=10);
(IDInfoImportStatus.State=7);

}else{


(IDInfoImportStatus.PointCount=(unsigned short)(((unsigned long)(IoPkgDir.ID.Size))/((unsigned long)(IDINFO_ELEM_U16_SIZE))));


if(((((unsigned long)(unsigned short)IDInfoImportStatus.PointCount==(unsigned long)(unsigned short)0))|(((unsigned long)(unsigned short)IDInfoImportStatus.PointCount>(unsigned long)(unsigned short)MAX_IO_POINTS)))){

(IDInfoImportStatus.Result=11);
(IDInfoImportStatus.State=7);

}














else if(((((unsigned long)IoPkgDir.Address.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.Bit.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.ModuleID.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.ModuleName.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.ModuleCh.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.EngMin.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.EngMax.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.Scale.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.SignalType.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.AlarmType.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.AlarmID.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.ModbusID.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.MonitoringID.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.ParameterID.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.ParameterMinID.Size!=(unsigned long)IoPkgDir.ID.Size))|(((unsigned long)IoPkgDir.ParameterMaxID.Size!=(unsigned long)IoPkgDir.ID.Size)))){

(IDInfoImportStatus.Result=10);
(IDInfoImportStatus.State=7);

}else{






brsmemcpy(((unsigned long)(&IoPointImportTbl.ID[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.ID.StartAddress])),IoPkgDir.ID.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.Address[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.Address.StartAddress])),IoPkgDir.Address.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.Bit[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.Bit.StartAddress])),IoPkgDir.Bit.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.ModuleID[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.ModuleID.StartAddress])),IoPkgDir.ModuleID.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.ModuleName[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.ModuleName.StartAddress])),IoPkgDir.ModuleName.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.ModuleCh[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.ModuleCh.StartAddress])),IoPkgDir.ModuleCh.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.EngMin[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.EngMin.StartAddress])),IoPkgDir.EngMin.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.EngMax[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.EngMax.StartAddress])),IoPkgDir.EngMax.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.Scale[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.Scale.StartAddress])),IoPkgDir.Scale.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.SignalType[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.SignalType.StartAddress])),IoPkgDir.SignalType.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.AlarmType[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.AlarmType.StartAddress])),IoPkgDir.AlarmType.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.AlarmID[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.AlarmID.StartAddress])),IoPkgDir.AlarmID.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.ModbusID[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.ModbusID.StartAddress])),IoPkgDir.ModbusID.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.MonitoringID[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.MonitoringID.StartAddress])),IoPkgDir.MonitoringID.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.ParameterID[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.ParameterID.StartAddress])),IoPkgDir.ParameterID.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.ParameterMinID[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.ParameterMinID.StartAddress])),IoPkgDir.ParameterMinID.Size);
brsmemcpy(((unsigned long)(&IoPointImportTbl.ParameterMaxID[0])),((unsigned long)(&IDInfoBuffer[IoPkgDir.ParameterMaxID.StartAddress])),IoPkgDir.ParameterMaxID.Size);

(IoPointCount=IDInfoImportStatus.PointCount);

(IoRegistry.Status.Ready=0);
(IoRegistry.Status.Busy=1);
(IoRegistry.Status.Error=0);
(IoRegistry.Status.Result=0);
(IoRegistry.Status.PointCount=IoPointCount);
(IoRegistry.Status.ValidPointCount=0);
(IoRegistry.Status.ErrorPointIndex=0);
(IoRegistry.Status.Imported=0);
(IoRegistry.Status.BuildDone=0);

for((RegistryIndex=0);RegistryIndex<=(IoPointCount-1);RegistryIndex+=1){

(ScaleValue=IoPointImportTbl.Scale[RegistryIndex]);

if((((unsigned long)(unsigned short)ScaleValue==(unsigned long)(unsigned short)0))){
(ScaleValue=1);
}

(MinValue=IoPointImportTbl.EngMin[RegistryIndex]);
(MaxValue=IoPointImportTbl.EngMax[RegistryIndex]);

(IoRegistry.Entry[RegistryIndex].Valid=1);
(IoRegistry.Entry[RegistryIndex].PointIndex=RegistryIndex);
(IoRegistry.Entry[RegistryIndex].ID=IoPointImportTbl.ID[RegistryIndex]);
(IoRegistry.Entry[RegistryIndex].Address=IoPointImportTbl.Address[RegistryIndex]);
(IoRegistry.Entry[RegistryIndex].Bit=IoPointImportTbl.Bit[RegistryIndex]);

(IoRegistry.Entry[RegistryIndex].ModuleID=IoPointImportTbl.ModuleID[RegistryIndex]);
(IoRegistry.Entry[RegistryIndex].ModuleNameID=IoPointImportTbl.ModuleName[RegistryIndex]);
(IoRegistry.Entry[RegistryIndex].ModuleCh=IoPointImportTbl.ModuleCh[RegistryIndex]);

(IoRegistry.Entry[RegistryIndex].MinRaw=MinValue);
(IoRegistry.Entry[RegistryIndex].MaxRaw=MaxValue);
(IoRegistry.Entry[RegistryIndex].Scale=ScaleValue);


(IoRegistry.Entry[RegistryIndex].Min=((float)MinValue/(float)ScaleValue));


(IoRegistry.Entry[RegistryIndex].Max=((float)MaxValue/(float)ScaleValue));

(IoRegistry.Entry[RegistryIndex].SignalType=IoPointImportTbl.SignalType[RegistryIndex]);
(IoRegistry.Entry[RegistryIndex].AlarmType=IoPointImportTbl.AlarmType[RegistryIndex]);
(IoRegistry.Entry[RegistryIndex].AlarmID=IoPointImportTbl.AlarmID[RegistryIndex]);
(IoRegistry.Entry[RegistryIndex].ModbusID=IoPointImportTbl.ModbusID[RegistryIndex]);
(IoRegistry.Entry[RegistryIndex].MonitoringID=IoPointImportTbl.MonitoringID[RegistryIndex]);
(IoRegistry.Entry[RegistryIndex].ParameterID=IoPointImportTbl.ParameterID[RegistryIndex]);
(IoRegistry.Entry[RegistryIndex].ParameterMinID=IoPointImportTbl.ParameterMinID[RegistryIndex]);
(IoRegistry.Entry[RegistryIndex].ParameterMaxID=IoPointImportTbl.ParameterMaxID[RegistryIndex]);


(IoRegistry.Status.ValidPointCount=(IoRegistry.Status.ValidPointCount+1));

}imp1_endfor55_0:;

(IoRegistry.Status.Ready=1);
(IoRegistry.Status.Busy=0);
(IoRegistry.Status.Error=0);
(IoRegistry.Status.Result=0);
(IoRegistry.Status.Imported=1);
(IoRegistry.Status.BuildDone=1);

(IDInfoImportStatus.Ready=1);
(IDInfoImportStatus.Busy=0);
(IDInfoImportStatus.Done=1);
(IDInfoImportStatus.Error=0);
(IDInfoImportStatus.Result=0);
(IDInfoImportStatus.State=6);

}

}

}





}break;case 6:{

(IDInfoImportStatus.Busy=0);
(IDInfoImportStatus.Done=1);
(IDInfoImportStatus.Ready=1);

if(IDInfoImportStartEdge){
(IDInfoImportStatus.Done=0);
(IDInfoImportStatus.Ready=0);
(IDInfoImportStatus.State=1);
}





}break;case 7:{

(IDInfoImportStatus.Busy=0);
(IDInfoImportStatus.Done=0);
(IDInfoImportStatus.Ready=0);
(IDInfoImportStatus.Error=1);

(IoRegistry.Status.Ready=0);
(IoRegistry.Status.Busy=0);
(IoRegistry.Status.Error=1);
(IoRegistry.Status.Imported=0);
(IoRegistry.Status.BuildDone=0);

switch(IDInfoImportStatus.Result){

case 9:{
(IoRegistry.Status.Result=3);

}break;case 10:{
(IoRegistry.Status.Result=4);

}break;case 11:{
(IoRegistry.Status.Result=2);

}break;default: {
(IoRegistry.Status.Result=1);

}break;}

if(IDInfoImportStartEdge){
(IDInfoImportStatus.Error=0);
(IDInfoImportStatus.State=1);
}


}break;default: {

(IDInfoImportStatus.State=0);

}break;}

}imp1_endcase2_0:;}
#line 856 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IDInfoImport/IDInfoImport.nodebug"
#line 859 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IDInfoImport/IDInfoImport.st"
void _EXIT __BUR__ENTRY_EXIT_FUNCT__(void){{

}}
#line 861 "D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IDInfoImport/IDInfoImport.nodebug"

void __AS__ImplInitIDInfoImport_st(void){__BUR__ENTRY_INIT_FUNCT__();}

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
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/IDInfoImport/IDInfoImport.typ\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/IDInfoImport/IDInfoImport.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IDInfoImpo/IDInfoImport.st.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"plcreplace \\\"D:/HiMECS_S/himecs-s-acm/Temp/Objects/ACM/1KA02_CP01/IDInfoImpo/IDInfoImport.st.c\\\" \\\"D:/HiMECS_S/himecs-s-acm/Logical/Source/ACM/IOFramework/IDInfoImport/IDInfoImport.st\\\"\\n\"");
__asm__(".previous");

__asm__(".section \".plciec\"");
__asm__(".ascii \"plcdata_const 'IoPointImportTbl'\\n\"");
__asm__(".ascii \"plcdata_const 'IoPkgDir'\\n\"");
__asm__(".ascii \"plcdata_const 'ERR_FUB_BUSY'\\n\"");
__asm__(".ascii \"plcdata_const 'fiREAD_ONLY'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_IO_POINTS'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_IO_POINTS_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'IO_SIG_NONE'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_IDINFO_FILE_BYTES'\\n\"");
__asm__(".ascii \"plcdata_const 'MAX_IDINFO_FILE_BYTES_MINUS1'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_HEADER_SIZE'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_ELEM_U16_SIZE'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_TOP'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_ID'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_ADDRESS'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_BIT'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_MODULE_ID'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_MODULE_NAME'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_MODULE_CHANNEL'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_MIN'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_MAX'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_SCALE'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_SIGNAL_TYPE'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_ALARM_TYPE'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_ALARM_ID'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_MODBUS_ID'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_MONITORING_ID'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_PARAMETER_ID'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_PARAMETER_MIN_ID'\\n\"");
__asm__(".ascii \"plcdata_const 'IDINFO_PKG_PARAMETER_MAX_ID'\\n\"");
__asm__(".previous");
