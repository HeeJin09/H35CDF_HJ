<?xml version="1.0" encoding="utf-8"?><?AutomationStudio FileVersion="4.9"?><SwConfiguration xmlns="http://br-automation.co.at/AS/SwConfiguration" CpuAddress="SL1">
   <TaskClass Name="Cyclic#1">
      <Task Name="LECM_Rx" Source="Communication.CAN.LECM_Rx.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="LECM_Tx" Source="Communication.CAN.LECM_Tx.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="CMM_Rx" Source="Communication.CAN.CMM_Rx.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="CMM_Tx" Source="Communication.CAN.CMM_Tx.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
   </TaskClass>
   <TaskClass Name="Cyclic#2">
      <Task Name="EsmMbusM" Source="IOFramework.EsmMbusM.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="IcnAcmRx" Source="IOFramework.IcnAcmRx.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="IoForce" Source="IOFramework.IoForce.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="AdapterPre" Source="IOFramework.AdapterPre.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="Pickup" Source="reACTIOIN.Pickup.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="AOCtrl" Source="BaseFrame.IOCtrl.Output.AOCtrl.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <Task Name="DICtrl" Source="BaseFrame.IOCtrl.Input.DICtrl.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <Task Name="AdapterPos" Source="IOFramework.AdapterPost.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="IcnAcmTx" Source="IOFramework.IcnAcmTx.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="ECU_Logic" Source="ECU_Logic.prg" Memory="UserROM" Language="ANSIC" AdditionalIncludeDirectories="\Logical\MATLAB_includes\R2022b\" BuildOptions="-lm -DMODEL=ECU_baseline_S -DNUMST=6 -DNCSTATES=0 -DHAVESTDIO -DMODEL_HAS_DYNAMICALLY_LOADED_SFCNS=0 -DCLASSIC_INTERFACE=0 -DALLOCATIONFCN=0 -DTID01EQ=1 -DTERMFCN=1 -DONESTEPFCN=0 -DMAT_FILE=0 -DMULTI_INSTANCE_CODE=0 -DINTEGER_CODE=0 -DMT=0 " Debugging="false"/>
   </TaskClass>
   <TaskClass Name="Cyclic#3">
      <Task Name="FolderHand" Source="FileSystem.FolderHandling.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="CfgFileHan" Source="FileSystem.CfgFileHandling.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="IOInit" Source="BaseFrame.IOInit.IOInit.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <Task Name="IcnIntf" Source="BaseFrame.IcnIntf.IcnIntf.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <Task Name="chkForce" Source="BaseFrame.IOCtrl.chkForce.chkForce.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <Task Name="AICtrl" Source="BaseFrame.IOCtrl.Input.AICtrl.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <Task Name="DOCtrl" Source="BaseFrame.IOCtrl.Output.DOCtrl.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <Task Name="checkParam" Source="BaseFrame.Parameters.checkParam.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
   </TaskClass>
   <TaskClass Name="Cyclic#4">
      <Task Name="Modbus" Source="TestProgram.Modbus.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="SetFileHan" Source="FileSystem.SetFileHandling.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="testProg" Source="TestProgram.testProg.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <Task Name="UsbDevLink" Source="Source.InitSetting.DeivceLink.UsbDevLink.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <Task Name="ParFile" Source="Source.InitSetting.SettingParameter.ParFile.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <Task Name="HmiCommSt" Source="Communication.LOP_HMI.HmiCommSt.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="AcpMod" Source="TestProgram.AcpMod.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="zipArchive" Source="FileSystem.zipArchive.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="chRunHr" Source="chkRunHour.chRunHr.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="RTDCtrl" Source="BaseFrame.IOCtrl.Input.RTDCtrl.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <Task Name="IoHwStatus" Source="IOFramework.IoHwStatus.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="IoBinding" Source="IOFramework.IoBinding.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="IDInfoImpo" Source="FileSystem.IDInfoImport.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
   </TaskClass>
   <TaskClass Name="Cyclic#5">
      <Task Name="ScaleFileH" Source="FileSystem.ScaleFileHandling.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="chkSn" Source="chkSn.chkSn.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="SetPlcTime" Source="setTime.SetPlcTime.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="IpSetting" Source="Source.InitSetting.SettingParameter.IpSetting.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
      <Task Name="AlarmHandl" Source="FileSystem.AlarmHandling.prg" Memory="UserROM" Language="IEC" Debugging="true"/>
   </TaskClass>
   <TaskClass Name="Cyclic#6"/>
   <DataObjects>
      <DataObject Name="DObj_EsmMb" Source="IOFramework.DObj_EsmMb.dob" Memory="UserROM" Language="Simple"/>
   </DataObjects>
   <Binaries>
      <BinaryObject Name="udbdef" Source="" Memory="UserROM" Language="Binary"/>
      <BinaryObject Name="TCData" Source="" Memory="SystemROM" Language="Binary"/>
      <BinaryObject Name="arsvcreg" Source="" Memory="UserROM" Language="Binary"/>
      <BinaryObject Name="iomap" Source="" Memory="UserROM" Language="Binary"/>
      <BinaryObject Name="ashwac" Source="" Memory="UserROM" Language="Binary"/>
      <BinaryObject Name="Role" Source="" Memory="UserROM" Language="Binary"/>
      <BinaryObject Name="sysconf" Source="" Memory="SystemROM" Language="Binary"/>
      <BinaryObject Name="arconfig" Source="" Memory="SystemROM" Language="Binary"/>
      <BinaryObject Name="asfw" Source="" Memory="SystemROM" Language="Binary"/>
      <BinaryObject Name="User" Source="" Memory="UserROM" Language="Binary"/>
      <BinaryObject Name="ashwd" Source="" Memory="SystemROM" Language="Binary"/>
      <BinaryObject Name="Config_1" Source="" Memory="UserROM" Language="Binary"/>
      <BinaryObject Name="Config" Source="" Memory="UserROM" Language="Binary"/>
      <BinaryObject Name="CfgAlarm" Source="" Memory="UserROM" Language="Binary"/>
      <BinaryObject Name="OpcUaMap" Source="" Memory="UserROM" Language="Binary"/>
      <BinaryObject Name="mvLoader" Source="" Memory="UserROM" Language="Binary"/>
   </Binaries>
   <ReActionTechnologyObjects>
      <ReActionTechnologyObject Name="PickupRT" Source="reACTIOIN.PickupRT.prg" Memory="UserROM" Language="ReAction"/>
   </ReActionTechnologyObjects>
   <Libraries>
      <LibraryObject Name="operator" Source="Libraries.operator.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="runtime" Source="Libraries.runtime.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="astime" Source="Libraries.astime.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="AsIecCon" Source="Libraries.AsIecCon.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="CAN_Lib" Source="Libraries.CAN_Lib.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="brsystem" Source="Libraries.brsystem.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="sys_lib" Source="Libraries.sys_lib.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="standard" Source="Libraries.standard.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="asstring" Source="Libraries.asstring.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="AsIOAcc" Source="Libraries.AsIOAcc.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="AsIORTI" Source="Libraries.AsIORTI.lby" Memory="UserROM" Language="Binary" Debugging="true"/>
      <LibraryObject Name="FileIO" Source="Libraries.FileIO.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="Common" Source="Libraries.Common.lby" Memory="UserROM" Language="IEC" Debugging="true"/>
      <LibraryObject Name="AsMbTCP" Source="Libraries.AsMbTCP.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="AsARCfg" Source="Libraries.AsARCfg.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="AsUSB" Source="Libraries.AsUSB.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="DW_Ascii" Source="Libraries.DongwooKwon.DW_Ascii.lby" Memory="UserROM" Language="Iec" Debugging="true" Disabled="true"/>
      <LibraryObject Name="DW_MpError" Source="Libraries.DongwooKwon.DW_MpError.lby" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true"/>
      <LibraryObject Name="DW_MpNet" Source="Libraries.DongwooKwon.DW_MpNet.lby" Memory="UserROM" Language="Iec" Debugging="true" Disabled="true"/>
      <LibraryObject Name="SK_Std" Source="Libraries.DongwooKwon.SK_Std.lby" Memory="UserROM" Language="Binary" Debugging="true"/>
      <LibraryObject Name="AsBrMath" Source="Libraries.AsBrMath.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="MpFile" Source="Libraries.MpFile.lby" Memory="UserROM" Language="Binary" Debugging="true"/>
      <LibraryObject Name="MpBase" Source="Libraries.MpBase.lby" Memory="UserROM" Language="Binary" Debugging="true"/>
      <LibraryObject Name="MpAlarmX" Source="Libraries.MpAlarmX.lby" Memory="UserROM" Language="Binary" Debugging="true"/>
      <LibraryObject Name="AsZip" Source="Libraries.AsZip.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="Counter" Source="Libraries.Counter.lby" Memory="UserROM" Language="IEC" Debugging="true"/>
      <LibraryObject Name="ArCan" Source="Libraries.ArCan.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="AsBrStr" Source="Libraries.AsBrStr.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="DRV_mbus" Source="Libraries.DRV_mbus.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="dvframe" Source="Libraries.dvframe.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="DataObj" Source="Libraries.DataObj.lby" Memory="UserROM" Language="binary" Debugging="true"/>
      <LibraryObject Name="J1939" Source="Libraries.J1939.lby" Memory="UserROM" Language="Binary" Debugging="true"/>
      <LibraryObject Name="IoCore" Source="Libraries.IoCore.lby" Memory="UserROM" Language="Binary" Debugging="true"/>
      <LibraryObject Name="MbusRTU" Source="Libraries.MbusRTU.lby" Memory="UserROM" Language="Binary" Debugging="true"/>
   </Libraries>
</SwConfiguration>