(********************************************************************
 * Package: IOFramework / Binding
 * File   : IoBinding.typ
 * Purpose: Type definitions for IDInfo-to-legacy-gstr binding
 ********************************************************************)

TYPE
	IO_SOURCE_enum : 
		(
		IO_SRC_NONE := 0,
		IO_SRC_PHYSICAL := 1,
		IO_SRC_OTS := 2,
		IO_SRC_HILS := 3,
		IO_SRC_FORCE := 4
		);
	IO_DOMAIN_enum : 
		(
		IO_DOMAIN_NONE := 0,
		IO_DOMAIN_MCM := 1,
		IO_DOMAIN_ACM := 2,
		IO_DOMAIN_ESM := 3,
		IO_DOMAIN_LOP := 4,
		IO_DOMAIN_IOM := 5
		);
	IO_FAMILY_enum : 
		(
		IO_FAMILY_NONE := 0,
		IO_FAMILY_DI := 1,
		IO_FAMILY_DIWB := 2,
		IO_FAMILY_DO := 3,
		IO_FAMILY_AI := 4,
		IO_FAMILY_AO := 5,
		IO_FAMILY_RTD := 6,
		IO_FAMILY_RT := 7,
		IO_FAMILY_SPECIAL := 8
		);
	IO_DIR_enum : 
		(
		IO_DIR_NONE := 0,
		IO_DIR_INPUT := 1,
		IO_DIR_OUTPUT := 2,
		IO_DIR_INOUT := 3,
		IO_DIR_SPECIAL := 4
		);
	IO_BIND_RESULT_enum : 
		(
		IO_BIND_OK := 0,
		IO_BIND_SKIP_NONE := 1,
		IO_BIND_SKIP_SPECIAL := 2,
		IO_BIND_ERR_MODULE_ID := 10,
		IO_BIND_ERR_MODULE_NAME := 11,
		IO_BIND_ERR_MODULE_CHANNEL := 12,
		IO_BIND_ERR_MODULE_RANGE := 13,
		IO_BIND_ERR_CHANNEL_RANGE := 14,
		IO_BIND_ERR_SIGNAL_TYPE := 15,
		IO_BIND_ERR_UNSUPPORTED := 16,
		IO_BIND_ERR_REGISTRY_NOT_READY := 17,
		IO_BIND_ERR_POINT_COUNT := 18
		);
	IoRange_typ : 	STRUCT 
		StaticMin : REAL;
		StaticMax : REAL;
		ActiveMin : REAL;
		ActiveMax : REAL;
		IdMinRaw : DINT; (* IDInfo MinRaw copy *)
		IdMaxRaw : DINT; (* IDInfo MaxRaw copy *)
		Scale : UINT;
		Valid : BOOL;
		Dynamic : BOOL;
	END_STRUCT;
	IoLegacyIndex_typ : 	STRUCT 
		Domain : IO_DOMAIN_enum;
		Family : IO_FAMILY_enum;
		Direction : IO_DIR_enum;
		LegacyModuleIdx : UINT; (* 0-based legacy gstr module index *)
		LegacyChIdx : UINT; (* 0-based legacy gstr channel index *)
		LegacyChOffset : UINT; (* Channel offset inside legacy gstr module *)
	END_STRUCT;
	IoBindEntry_typ : 	STRUCT 
		Valid : BOOL;
		Skip : BOOL;
		Result : IO_BIND_RESULT_enum;
		PointIndex : UINT; (* 0-based registry index *)
		PointID : UINT; (* IDInfo ID *)
		Address : UINT;
		Bit : UINT;
		ModuleID : UINT; (* Numeric Module ID from IDInfo *)
		ModuleNameID : UINT; (* Numeric Module Name ID from IDInfo *)
		ModuleCh : UINT; (* 1-based module channel from IDInfo *)
		SignalType : UINT;
		AlarmType : UINT;
		AlarmID : UINT;
		ModbusID : UINT;
		MonitoringID : UINT;
		ParameterID : UINT;
		ParameterMinID : UINT;
		ParameterMaxID : UINT;
		Legacy : IoLegacyIndex_typ;
		Range : IoRange_typ;
		TagName : STRING[80];
		Description : STRING[120];
	END_STRUCT;
	IoBindingStatus_typ : 	STRUCT 
		Ready : BOOL;
		Busy : BOOL;
		Error : BOOL;
		ErrorResult : IO_BIND_RESULT_enum;
		ErrorPointIndex : UINT;
		ErrorModuleID : UINT;
		TotalPointCount : UINT;
		ValidPointCount : UINT;
		SkippedPointCount : UINT;
		ErrorPointCount : UINT;
		McmPointCount : UINT;
		AcmPointCount : UINT;
		EsmPointCount : UINT;
		SpecialPointCount : UINT;
	END_STRUCT;
	IoBindTable_typ : 	STRUCT 
		Entry : ARRAY[0..MAX_IO_POINTS_MINUS1]OF IoBindEntry_typ;
		Status : IoBindingStatus_typ;
	END_STRUCT;
END_TYPE

(********************************************************************
 * Type definitions for legacy gstr adapter runtime
 ********************************************************************)

TYPE
	IO_ADAPTER_STATE_enum : 
		(
		IO_ADAPTER_INIT := 0,
		IO_ADAPTER_WAIT_BIND := 1,
		IO_ADAPTER_READY := 2,
		IO_ADAPTER_RUN := 3,
		IO_ADAPTER_ERROR := 4
		);
	IO_VALUE_STATUS_enum : 
		(
		IO_VALUE_NOT_VALID := 0,
		IO_VALUE_VALID := 1,
		IO_VALUE_CLAMPED := 2,
		IO_VALUE_FORCED := 3,
		IO_VALUE_SIMULATED := 4,
		IO_VALUE_FAULT := 5
		);
	IoMode_typ : 	STRUCT 
		HilsEnable : BOOL;
		OtsEnable : BOOL;
		PhysicalOutputPermit : BOOL;
		HilsOutputPermit : BOOL;
		OtsOutputPermit : BOOL;
		LegacyChkForceEnable : BOOL;
	END_STRUCT;
	IoAdapterCfg_typ : 	STRUCT 
		Enable : BOOL;
		UseKernelScaling : BOOL;
		UseLegacyChkForce : BOOL;
		PublishIoMon : BOOL;
		PublishLegacyMeta : BOOL;
		ClampInputToRange : BOOL;
		ClampOutputToRange : BOOL;
		AllowPhysicalInput : BOOL;
		AllowPhysicalOutput : BOOL;
		EnableMcm : BOOL;
		EnableAcm : BOOL;
		EnableEsm : BOOL;
		EnableSpecial : BOOL;
	END_STRUCT;
	IoPointState_typ : 	STRUCT 
		Valid : BOOL;
		Source : IO_SOURCE_enum;
		ValueStatus : IO_VALUE_STATUS_enum;
		ModuleOk : BOOL;
		ChannelOk : BOOL;
		ValueValid : BOOL;
		ForceEnable : BOOL;
		HilsSelected : BOOL;
		OtsSelected : BOOL;
		PhysicalSelected : BOOL;
		RawIn : INT;
		RawOut : INT;
		EngPhysical : LREAL;
		EngForce : LREAL;
		EngHils : LREAL;
		EngOts : LREAL;
		EngEffective : LREAL;
		ActiveMin : LREAL;
		ActiveMax : LREAL;
		Clamped : BOOL;
		SafeApplied : BOOL;
		HwWritten : BOOL;
		WireBreak : BOOL;
		ShortCircuit : BOOL;
		SupplyFault : BOOL;
		OtherError : BOOL;
	END_STRUCT;
	IoAdapterDiag_typ : 	STRUCT 
		LastResult : IO_BIND_RESULT_enum;
		LastPointIndex : UINT;
		LastPointID : UINT;
		LastDomain : IO_DOMAIN_enum;
		LastFamily : IO_FAMILY_enum;
		InputUpdateCount : UDINT;
		OutputUpdateCount : UDINT;
		ForceSelectedCount : UDINT;
		HilsSelectedCount : UDINT;
		OtsSelectedCount : UDINT;
		PhysicalSelectedCount : UDINT;
		ScalingErrorCount : UDINT;
		BindingErrorCount : UDINT;
		RangeErrorCount : UDINT;
		OutputInhibitCount : UDINT;
	END_STRUCT;
	IoAdapterStatus_typ : 	STRUCT 
		State : IO_ADAPTER_STATE_enum;
		Ready : BOOL;
		Busy : BOOL;
		Error : BOOL;
		InitDone : BOOL;
		BindingReady : BOOL;
		PreDone : BOOL;
		PostDone : BOOL;
		CycleCounter : UDINT;
		McmEnabled : BOOL;
		AcmEnabled : BOOL;
		EsmEnabled : BOOL;
		DiCount : UINT;
		DiWbCount : UINT;
		DoCount : UINT;
		AiCount : UINT;
		AoCount : UINT;
		RtdCount : UINT;
		DiErrorCount : UINT;
		DoErrorCount : UINT;
		AiErrorCount : UINT;
		AoErrorCount : UINT;
		RtdErrorCount : UINT;
		Diag : IoAdapterDiag_typ;
	END_STRUCT;
	IoAdapter_typ : 	STRUCT 
		Cfg : IoAdapterCfg_typ;
		Mode : IoMode_typ;
		Status : IoAdapterStatus_typ;
		Point : ARRAY[0..MAX_IO_POINTS_MINUS1]OF IoPointState_typ;
	END_STRUCT;
END_TYPE

(********************************************************************
 * Normalized IDInfo point registry
 ********************************************************************)

TYPE
	IO_REG_RESULT_enum : 
		(
		IO_REG_OK := 0,
		IO_REG_ERR_NOT_IMPORTED := 1,
		IO_REG_ERR_POINT_COUNT := 2,
		IO_REG_ERR_REQUIRED_PACKAGE := 3,
		IO_REG_ERR_PAYLOAD_SIZE := 4,
		IO_REG_ERR_SCALE_ZERO := 5,
		IO_REG_ERR_RANGE_INVALID := 6
		);
	IoRegistryEntry_typ : 	STRUCT 
		Valid : BOOL;
		PointIndex : UINT;
		ID : UINT;
		Address : UINT;
		Bit : UINT;
		ModuleID : UINT;
		ModuleNameID : UINT;
		ModuleCh : UINT;
		MinRaw : INT; (* IDInfo raw integer range before Scale is applied *)
		MaxRaw : INT; (* IDInfo raw integer range before Scale is applied *)
		Min : REAL; (* Engineering range after Scale is applied *)
		Max : REAL; (* Engineering range after Scale is applied *)
		Scale : UINT;
		SignalType : UINT;
		AlarmType : UINT;
		AlarmID : UINT;
		ModbusID : UINT;
		MonitoringID : UINT;
		ParameterID : UINT;
		ParameterMinID : UINT;
		ParameterMaxID : UINT;
		TagName : STRING[80];
		Description : STRING[120];
	END_STRUCT;
	IoRegistryStatus_typ : 	STRUCT 
		Ready : BOOL;
		Busy : BOOL;
		Error : BOOL;
		Result : IO_REG_RESULT_enum;
		PointCount : UINT;
		ValidPointCount : UINT;
		ErrorPointIndex : UINT;
		Imported : BOOL;
		BuildDone : BOOL;
	END_STRUCT;
	IoRegistry_typ : 	STRUCT 
		Entry : ARRAY[0..MAX_IO_POINTS_MINUS1]OF IoRegistryEntry_typ;
		Status : IoRegistryStatus_typ;
	END_STRUCT;
END_TYPE

(********************************************************************
 * IDInfo.bin import types
********************************************************************)

TYPE
	IO_IDINFO_STATE_enum : 
		(
		IO_IDINFO_IDLE := 0,
		IO_IDINFO_OPEN := 1,
		IO_IDINFO_READ := 2,
		IO_IDINFO_CLOSE := 3,
		IO_IDINFO_PARSE := 4,
		IO_IDINFO_BUILD_REG := 5,
		IO_IDINFO_DONE := 6,
		IO_IDINFO_ERROR := 7
		);
	IO_IDINFO_RESULT_enum : 
		(
		IO_IDINFO_OK := 0,
		IO_IDINFO_ERR_FILE_OPEN := 1,
		IO_IDINFO_ERR_FILE_READ := 2,
		IO_IDINFO_ERR_FILE_CLOSE := 3,
		IO_IDINFO_ERR_FILE_SIZE := 4,
		IO_IDINFO_ERR_TOP_HEADER := 5,
		IO_IDINFO_ERR_PACKAGE_OVERRUN := 6,
		IO_IDINFO_ERR_PACKAGE_COUNT := 7,
		IO_IDINFO_ERR_PACKAGE_DUP := 8,
		IO_IDINFO_ERR_REQUIRED_PACKAGE := 9,
		IO_IDINFO_ERR_PAYLOAD_SIZE := 10,
		IO_IDINFO_ERR_POINT_COUNT := 11,
		IO_IDINFO_ERR_SCALE_ZERO := 12,
		IO_IDINFO_ERR_RANGE_INVALID := 13
		);
	IoIDInfoPackage_typ : 	STRUCT 
		Found : BOOL;
		PackageID : UDINT;
		PayloadOffset : UDINT;
		PayloadSize : UDINT;
		ElementCount : UINT;
	END_STRUCT;
	IoIDInfoDirectory_typ : 	STRUCT 
		Count : UINT;
		Entry : ARRAY[0..MAX_IDINFO_PACKAGES_MINUS1]OF IoIDInfoPackage_typ;
	END_STRUCT;
	IoIDInfoImportStatus_typ : 	STRUCT 
		State : IO_IDINFO_STATE_enum;
		Result : IO_IDINFO_RESULT_enum;
		Ready : BOOL;
		Busy : BOOL;
		Done : BOOL;
		Error : BOOL;
		FileSize : UDINT;
		BytesRead : UDINT;
		TopPayloadOffset : UDINT;
		TopPayloadSize : UDINT;
		PackageCount : UINT;
		PointCount : UINT;
		ErrorPackageID : UDINT;
		ErrorOffset : UDINT;
		ErrorPointIndex : UINT;
		FileStatus : UINT;
	END_STRUCT;
END_TYPE

(*IDInfoImport*)

TYPE
	IoImportStatus_enum : 
		(
		IO_IMPORT_IDLE := 0,
		IO_IMPORT_REQ := 1,
		IO_IMPORT_BUSY := 2,
		IO_IMPORT_DONE := 3,
		IO_IMPORT_ERROR := 255
		);
	IoImportError_enum : 
		(
		IO_IMPORT_ERR_NONE := 0,
		IO_IMPORT_ERR_FILE_READ := 1,
		IO_IMPORT_ERR_HEADER_ID := 2,
		IO_IMPORT_ERR_HEADER_SIZE := 3,
		IO_IMPORT_ERR_PACKAGE_SIZE := 4,
		IO_IMPORT_ERR_PACKAGE_DUPLICATE := 5,
		IO_IMPORT_ERR_REQUIRED_MISSING := 6,
		IO_IMPORT_ERR_POINT_COUNT := 7
		);
	IoIdInfoPkgId_enum : 
		(
		IDINFO_V2_HEADER := 10010000,
		IDINFO_V2_ID := 10010100,
		IDINFO_V2_ADDR := 10010200,
		IDINFO_V2_BIT := 10010300,
		IDINFO_V2_MODULE_ID := 10010400,
		IDINFO_V2_MODULE_NAME := 10010500,
		IDINFO_V2_MODULE_CH := 10010600,
		IDINFO_V2_HW_MIN := 10010700,
		IDINFO_V2_HW_MAX := 10010800,
		IDINFO_V2_SCALE := 10010900,
		IDINFO_V2_SIGNAL_TYPE := 10011000,
		IDINFO_V2_ALARM_TYPE := 10011100,
		IDINFO_V2_ALARM_ID := 10011200,
		IDINFO_V2_MODBUS_ID := 10011300,
		IDINFO_V2_MONITORING_ID := 10011400,
		IDINFO_V2_PARAMETER_ID := 10011500,
		IDINFO_V2_PARAMETER_MIN := 10011600,
		IDINFO_V2_PARAMETER_MAX := 10011700
		);
	IoPkgInfo_typ : 	STRUCT 
		IdNumber : UDINT;
		Size : UDINT;
		StartAddress : UDINT; (* payload start offset, 0-based *)
	END_STRUCT;
	IoPkgDir_typ : 	STRUCT 
		Header : IoPkgInfo_typ;
		ID : IoPkgInfo_typ;
		Address : IoPkgInfo_typ;
		Bit : IoPkgInfo_typ;
		ModuleID : IoPkgInfo_typ;
		ModuleName : IoPkgInfo_typ;
		ModuleCh : IoPkgInfo_typ;
		EngMin : IoPkgInfo_typ;
		EngMax : IoPkgInfo_typ;
		Scale : IoPkgInfo_typ;
		SignalType : IoPkgInfo_typ;
		AlarmType : IoPkgInfo_typ;
		AlarmID : IoPkgInfo_typ;
		ModbusID : IoPkgInfo_typ;
		MonitoringID : IoPkgInfo_typ;
		ParameterID : IoPkgInfo_typ;
		ParameterMinID : IoPkgInfo_typ;
		ParameterMaxID : IoPkgInfo_typ;
	END_STRUCT;
	IoPointImportTbl_typ : 	STRUCT 
		ID : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
		Address : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
		Bit : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
		ModuleID : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT; (* installation identifier index, e.g. 2KA01 CP01 *)
		ModuleName : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT; (* hardware module name index, e.g. X20AI8321 *)
		ModuleCh : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT; (* channel index, e.g. Ch01..Ch16 *)
		EngMin : ARRAY[0..MAX_IO_POINTS_MINUS1]OF INT; (* signed int16 *)
		EngMax : ARRAY[0..MAX_IO_POINTS_MINUS1]OF INT; (* signed int16 *)
		Scale : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
		SignalType : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
		AlarmType : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
		AlarmID : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
		ModbusID : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
		MonitoringID : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
		ParameterID : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
		ParameterMinID : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
		ParameterMaxID : ARRAY[0..MAX_IO_POINTS_MINUS1]OF UINT;
	END_STRUCT;
END_TYPE

(* Analog raw/electrical range definition *)

TYPE
	IoAnalogRange_typ : 	STRUCT 
		Valid : BOOL;
		RawMin : INT;
		RawMax : INT;
		AnalogMin : REAL;
		AnalogMax : REAL;
	END_STRUCT;
END_TYPE
