<?xml version="1.0" encoding="utf-8"?>
<?AutomationStudio FileVersion="4.9"?>
<SwConfiguration CpuAddress="SL1" xmlns="http://br-automation.co.at/AS/SwConfiguration">
  <TaskClass Name="Cyclic#1">
    <Task Name="IOInit" Source="Source.ACM.BaseFrame.IOInit.IOInit.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
    <Task Name="AcmIcnRx" Source="Source.ACM.IOFramework.AcmIcnRx.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="IoForce" Source="Source.ACM.IOFramework.IoForce.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="AdapterPos" Source="Source.ACM.IOFramework.AdapterPost.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="AdapterPre" Source="Source.ACM.IOFramework.AdapterPre.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="IoHwStatus" Source="Source.ACM.IOFramework.IoHwStatus.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="AcmIcnTx" Source="Source.ACM.IOFramework.AcmIcnTx.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="chkForce" Source="Source.ACM.BaseFrame.IOCtrl.chkForce.chkForce.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
    <Task Name="IcnIntf" Source="Source.ACM.BaseFrame.IcnIntf.IcnIntf.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
    <Task Name="DICtrl" Source="Source.ACM.BaseFrame.IOCtrl.Input.DICtrl.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
    <Task Name="AICtrl" Source="Source.ACM.BaseFrame.IOCtrl.Input.AICtrl.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
    <Task Name="RTDCtrl" Source="Source.ACM.BaseFrame.IOCtrl.Input.RTDCtrl.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
    <Task Name="DOCtrl" Source="Source.ACM.BaseFrame.IOCtrl.Output.DOCtrl.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
    <Task Name="AOCtrl" Source="Source.ACM.BaseFrame.IOCtrl.Output.AOCtrl.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
    <Task Name="MbRtuMaste" Source="Source.ACM.Communication.ModbusRTU.MbRtuMaster.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
    <Task Name="mbus_slav" Source="Source.ACM.Communication.ModbusRTU.Sample.LibDRVmbus1_ST.mbus_slav.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
    <Task Name="mbus_mast" Source="Source.ACM.Communication.ModbusRTU.Sample.LibDRVmbus1_ST.mbus_mast.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
  </TaskClass>
  <TaskClass Name="Cyclic#2">
    <Task Name="IoBinding" Source="Source.ACM.IOFramework.IoBinding.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="IDInfoImpo" Source="Source.ACM.IOFramework.IDInfoImport.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="CheckPl" Source="Source.ACM.CheckComm.CheckPl.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="test" Source="Source.ACM.TestProg.test.prg" Memory="UserROM" Language="IEC" Debugging="true" Disabled="true" />
    <Task Name="UsbDevLink" Source="Source.InitSetting.DeivceLink.UsbDevLink.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="IpSetting" Source="Source.InitSetting.SettingParameter.IpSetting.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="ParFile" Source="Source.InitSetting.SettingParameter.ParFile.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="MbTcpSlave" Source="Source.ACM.Communication.ModbusTCP.MbTcpSlave.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="MbRtuSlave" Source="Source.ACM.Communication.ModbusRTU.MbRtuSlave.prg" Memory="UserROM" Language="IEC" Debugging="true" />
    <Task Name="SetPlcTime" Source="Source.ACM.setTime.SetPlcTime.prg" Memory="UserROM" Language="IEC" Debugging="true" />
  </TaskClass>
  <TaskClass Name="Cyclic#3">
    <Task Name="gCheckSCRC" Source="Source.ACM.CheckComm.gCheckSCRComm.prg" Memory="UserROM" Language="IEC" Debugging="true" />
  </TaskClass>
  <DataObjects>
    <DataObject Name="MASTER" Source="Source.ACM.Communication.ModbusRTU.CommDataObj.MASTER.dob" Memory="UserROM" Language="Simple" />
    <DataObject Name="datamod" Source="Source.ACM.Communication.ModbusRTU.Sample.LibDRVmbus1_ST.datamod.dob" Memory="UserROM" Language="Simple" />
    <DataObject Name="datamod_PYONEGTAEK_Jun-08-084942-2026_Conflict" Source="" Memory="UserROM" Language="Binary" />
  </DataObjects>
  <Binaries>
    <BinaryObject Name="TCData" Source="" Memory="SystemROM" Language="Binary" />
    <BinaryObject Name="udbdef" Source="" Memory="UserROM" Language="Binary" />
    <BinaryObject Name="iomap" Source="" Memory="UserROM" Language="Binary" />
    <BinaryObject Name="ashwac" Source="" Memory="UserROM" Language="Binary" />
    <BinaryObject Name="Role" Source="" Memory="UserROM" Language="Binary" />
    <BinaryObject Name="sysconf" Source="" Memory="SystemROM" Language="Binary" />
    <BinaryObject Name="arconfig" Source="" Memory="SystemROM" Language="Binary" />
    <BinaryObject Name="asfw" Source="" Memory="SystemROM" Language="Binary" />
    <BinaryObject Name="User" Source="" Memory="UserROM" Language="Binary" />
    <BinaryObject Name="ashwd" Source="" Memory="SystemROM" Language="Binary" />
    <BinaryObject Name="arsvcreg" Source="" Memory="UserROM" Language="Binary" />
  </Binaries>
  <Libraries>
    <LibraryObject Name="DRV_mbus" Source="Libraries.DRV_mbus.lby" Memory="UserROM" Language="binary" Debugging="true" />
    <LibraryObject Name="dvframe" Source="Libraries.dvframe.lby" Memory="UserROM" Language="binary" Debugging="true" />
    <LibraryObject Name="DataObj" Source="Libraries.DataObj.lby" Memory="UserROM" Language="binary" Debugging="true" />
    <LibraryObject Name="runtime" Source="Libraries.runtime.lby" Memory="UserROM" Language="binary" Debugging="true" />
    <LibraryObject Name="Common" Source="Libraries.Common.lby" Memory="UserROM" Language="IEC" Debugging="true" />
    <LibraryObject Name="AsUSB" Source="Libraries.AsUSB.lby" Memory="UserROM" Language="binary" Debugging="true" />
    <LibraryObject Name="FileIO" Source="Libraries.FileIO.lby" Memory="UserROM" Language="binary" Debugging="true" />
    <LibraryObject Name="AsARCfg" Source="Libraries.AsARCfg.lby" Memory="UserROM" Language="binary" Debugging="true" />
    <LibraryObject Name="DW_Ascii" Source="Libraries.DongwooKwon.DW_Ascii.lby" Memory="UserROM" Language="Iec" Debugging="true" />
    <LibraryObject Name="DW_MpError" Source="Libraries.DongwooKwon.DW_MpError.lby" Memory="UserROM" Language="IEC" Debugging="true" />
    <LibraryObject Name="DW_MpNet" Source="Libraries.DongwooKwon.DW_MpNet.lby" Memory="UserROM" Language="Iec" Debugging="true" />
    <LibraryObject Name="SK_Std" Source="Libraries.DongwooKwon.SK_Std.lby" Memory="UserROM" Language="Binary" Debugging="true" Disabled="true" />
    <LibraryObject Name="standard" Source="Libraries.standard.lby" Memory="UserROM" Language="binary" Debugging="true" />
    <LibraryObject Name="AsIecCon" Source="Libraries.AsIecCon.lby" Memory="UserROM" Language="binary" Debugging="true" />
    <LibraryObject Name="astime" Source="Libraries.astime.lby" Memory="UserROM" Language="binary" Debugging="true" />
    <LibraryObject Name="AsBrStr" Source="Libraries.AsBrStr.lby" Memory="UserROM" Language="binary" Debugging="true" />
    <LibraryObject Name="IoCore" Source="Libraries.IoCore.lby" Memory="UserROM" Language="Binary" Debugging="true" />
    <LibraryObject Name="asstring" Source="" Memory="UserROM" Language="Binary" Debugging="true" />
    <LibraryObject Name="IoCore_PYONEGTAEK_Jun-08-084944-2026_Conflict" Source="" Memory="UserROM" Language="Binary" Debugging="true" />
  </Libraries>
</SwConfiguration>