(********************************************************************
 * Package : FileSystem
 * Task    : IDInfoImport
 * File    : IDInfoImport.st
 * Purpose : Import IDInfo.bin and build IoRegistry
 ********************************************************************)

PROGRAM _INIT

	brsmemset(ADR(IoPointImportTbl), 0, SIZEOF(IoPointImportTbl));
	brsmemset(ADR(IoPkgDir), 0, SIZEOF(IoPkgDir));

	IoPointCount := 0;

    (* Boot 1-shot import.
       If existing FileSystem sequence will control this task later,
       this can be changed to FALSE and triggered externally. *)
	IoImportReq := TRUE;

	IoImportDone := FALSE;
	IoImportValid := FALSE;
	IoImportStatus := IO_IMPORT_REQ;
	IoImportError := IO_IMPORT_ERR_NONE;

	IoRegistry.Status.Ready := FALSE;
	IoRegistry.Status.Busy := FALSE;
	IoRegistry.Status.Error := FALSE;
	IoRegistry.Status.Result := IO_REG_OK;
	IoRegistry.Status.PointCount := 0;
	IoRegistry.Status.ValidPointCount := 0;
	IoRegistry.Status.ErrorPointIndex := 0;
	IoRegistry.Status.Imported := FALSE;
	IoRegistry.Status.BuildDone := FALSE;

END_PROGRAM


PROGRAM _CYCLIC

    (***************************************************************
     * 1) Start IDInfo.bin read once after boot or on explicit request
     ***************************************************************)
	IF IoImportReq
		AND (Handling.Data.Step = WAIT_CMD)
		AND (NOT Handling.Command.bReadFile) THEN

		brsstrcpy(ADR(Handling.Data.Device), ADR(IDINFO_DEVICE_NAME));
		brsstrcpy(ADR(Handling.Data.FileName), ADR(IDINFO_FILE_NAME));

		Handling.Command.bReadFile := TRUE;

		IoImportStatus := IO_IMPORT_BUSY;
		IoImportDone := FALSE;
		IoImportValid := FALSE;
		IoImportError := IO_IMPORT_ERR_NONE;

		IoRegistry.Status.Ready := FALSE;
		IoRegistry.Status.Busy := TRUE;
		IoRegistry.Status.Error := FALSE;
		IoRegistry.Status.Result := IO_REG_OK;
		IoRegistry.Status.PointCount := 0;
		IoRegistry.Status.ValidPointCount := 0;
		IoRegistry.Status.ErrorPointIndex := 0;
		IoRegistry.Status.Imported := FALSE;
		IoRegistry.Status.BuildDone := FALSE;

	END_IF;


    (***************************************************************
     * 2) Existing FileSystem reference action
     ***************************************************************)
	_FileHandlingSequence;


    (***************************************************************
     * 3) Parse after FileRead sequence is completed
     ***************************************************************)
	IF EDGENEG(Handling.Command.bReadFile) THEN

		brsmemset(ADR(IoPointImportTbl), 0, SIZEOF(IoPointImportTbl));
		brsmemset(ADR(IoPkgDir), 0, SIZEOF(IoPkgDir));

		IoPointCount := 0;
		IoImportDone := FALSE;
		IoImportValid := FALSE;
		IoImportError := IO_IMPORT_ERR_NONE;

		fileSize := Handling.Functionblock.FileOpen_0.filelen;


        (***********************************************************
         * File read basic check
         ***********************************************************)
		IF Handling.Functionblock.FileRead_0.status <> 0 THEN

			IoImportStatus := IO_IMPORT_ERROR;
			IoImportError := IO_IMPORT_ERR_FILE_READ;

		ELSIF fileSize < 8 THEN

			IoImportStatus := IO_IMPORT_ERROR;
			IoImportError := IO_IMPORT_ERR_FILE_READ;

		ELSIF fileSize > SIZEOF(Handling.Data.ReadData) THEN

			IoImportStatus := IO_IMPORT_ERROR;
			IoImportError := IO_IMPORT_ERR_FILE_READ;

		ELSE

            (********************************************************
             * Outer header: [IDINFO_V2_HEADER][payload size]
             ********************************************************)
			brsmemcpy(
			ADR(IoPkgDir.Header.IdNumber),
			ADR(Handling.Data.ReadData[0]),
			SIZEOF(UDINT)
			);

			brsmemcpy(
			ADR(IoPkgDir.Header.Size),
			ADR(Handling.Data.ReadData[4]),
			SIZEOF(UDINT)
			);

			IoPkgDir.Header.StartAddress := 8;


			IF IoPkgDir.Header.IdNumber <> IDINFO_V2_HEADER THEN

				IoImportStatus := IO_IMPORT_ERROR;
				IoImportError := IO_IMPORT_ERR_HEADER_ID;

			ELSIF (IoPkgDir.Header.Size + 8) <> fileSize THEN

				IoImportStatus := IO_IMPORT_ERROR;
				IoImportError := IO_IMPORT_ERR_HEADER_SIZE;

			ELSE

                (****************************************************
                 * Build package directory sequentially
                 ****************************************************)
				parseOfs := IoPkgDir.Header.StartAddress;
				payloadEnd := IoPkgDir.Header.StartAddress + IoPkgDir.Header.Size;

				WHILE parseOfs < payloadEnd DO

					IF (parseOfs + 8) > fileSize THEN

						IoImportStatus := IO_IMPORT_ERROR;
						IoImportError := IO_IMPORT_ERR_PACKAGE_SIZE;
						EXIT;

					END_IF;


					brsmemcpy(
					ADR(pkgId),
					ADR(Handling.Data.ReadData[parseOfs]),
					SIZEOF(UDINT)
					);

					brsmemcpy(
					ADR(pkgSize),
					ADR(Handling.Data.ReadData[parseOfs + 4]),
					SIZEOF(UDINT)
					);

					payloadStart := parseOfs + 8;


					IF (payloadStart + pkgSize) > fileSize THEN

						IoImportStatus := IO_IMPORT_ERROR;
						IoImportError := IO_IMPORT_ERR_PACKAGE_SIZE;
						EXIT;

					END_IF;


					CASE pkgId OF

						IDINFO_V2_ID:
							IF IoPkgDir.ID.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.ID.IdNumber := pkgId;
							IoPkgDir.ID.Size := pkgSize;
							IoPkgDir.ID.StartAddress := payloadStart;


						IDINFO_V2_ADDR:
							IF IoPkgDir.Address.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.Address.IdNumber := pkgId;
							IoPkgDir.Address.Size := pkgSize;
							IoPkgDir.Address.StartAddress := payloadStart;


						IDINFO_V2_BIT:
							IF IoPkgDir.Bit.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.Bit.IdNumber := pkgId;
							IoPkgDir.Bit.Size := pkgSize;
							IoPkgDir.Bit.StartAddress := payloadStart;


						IDINFO_V2_MODULE_ID:
							IF IoPkgDir.ModuleID.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.ModuleID.IdNumber := pkgId;
							IoPkgDir.ModuleID.Size := pkgSize;
							IoPkgDir.ModuleID.StartAddress := payloadStart;


						IDINFO_V2_MODULE_NAME:
							IF IoPkgDir.ModuleName.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.ModuleName.IdNumber := pkgId;
							IoPkgDir.ModuleName.Size := pkgSize;
							IoPkgDir.ModuleName.StartAddress := payloadStart;


						IDINFO_V2_MODULE_CH:
							IF IoPkgDir.ModuleCh.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.ModuleCh.IdNumber := pkgId;
							IoPkgDir.ModuleCh.Size := pkgSize;
							IoPkgDir.ModuleCh.StartAddress := payloadStart;


						IDINFO_V2_HW_MIN:
							IF IoPkgDir.EngMin.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.EngMin.IdNumber := pkgId;
							IoPkgDir.EngMin.Size := pkgSize;
							IoPkgDir.EngMin.StartAddress := payloadStart;


						IDINFO_V2_HW_MAX:
							IF IoPkgDir.EngMax.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.EngMax.IdNumber := pkgId;
							IoPkgDir.EngMax.Size := pkgSize;
							IoPkgDir.EngMax.StartAddress := payloadStart;


						IDINFO_V2_SCALE:
							IF IoPkgDir.Scale.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.Scale.IdNumber := pkgId;
							IoPkgDir.Scale.Size := pkgSize;
							IoPkgDir.Scale.StartAddress := payloadStart;


						IDINFO_V2_SIGNAL_TYPE:
							IF IoPkgDir.SignalType.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.SignalType.IdNumber := pkgId;
							IoPkgDir.SignalType.Size := pkgSize;
							IoPkgDir.SignalType.StartAddress := payloadStart;


						IDINFO_V2_ALARM_TYPE:
							IF IoPkgDir.AlarmType.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.AlarmType.IdNumber := pkgId;
							IoPkgDir.AlarmType.Size := pkgSize;
							IoPkgDir.AlarmType.StartAddress := payloadStart;


						IDINFO_V2_ALARM_ID:
							IF IoPkgDir.AlarmID.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.AlarmID.IdNumber := pkgId;
							IoPkgDir.AlarmID.Size := pkgSize;
							IoPkgDir.AlarmID.StartAddress := payloadStart;


						IDINFO_V2_MODBUS_ID:
							IF IoPkgDir.ModbusID.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.ModbusID.IdNumber := pkgId;
							IoPkgDir.ModbusID.Size := pkgSize;
							IoPkgDir.ModbusID.StartAddress := payloadStart;


						IDINFO_V2_MONITORING_ID:
							IF IoPkgDir.MonitoringID.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.MonitoringID.IdNumber := pkgId;
							IoPkgDir.MonitoringID.Size := pkgSize;
							IoPkgDir.MonitoringID.StartAddress := payloadStart;


						IDINFO_V2_PARAMETER_ID:
							IF IoPkgDir.ParameterID.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.ParameterID.IdNumber := pkgId;
							IoPkgDir.ParameterID.Size := pkgSize;
							IoPkgDir.ParameterID.StartAddress := payloadStart;


						IDINFO_V2_PARAMETER_MIN:
							IF IoPkgDir.ParameterMinID.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.ParameterMinID.IdNumber := pkgId;
							IoPkgDir.ParameterMinID.Size := pkgSize;
							IoPkgDir.ParameterMinID.StartAddress := payloadStart;


						IDINFO_V2_PARAMETER_MAX:
							IF IoPkgDir.ParameterMaxID.IdNumber <> 0 THEN
								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_DUPLICATE;
								EXIT;
							END_IF;

							IoPkgDir.ParameterMaxID.IdNumber := pkgId;
							IoPkgDir.ParameterMaxID.Size := pkgSize;
							IoPkgDir.ParameterMaxID.StartAddress := payloadStart;


						ELSE
                            (* Unknown extension package:
                               ignored in this import stage. *)

					END_CASE;


					parseOfs := payloadStart + pkgSize;

				END_WHILE;


                (****************************************************
                 * Continue only when package directory parsing is OK
                 ****************************************************)
				IF IoImportStatus <> IO_IMPORT_ERROR THEN

                    (************************************************
                     * Required package check
                     ************************************************)
					IF (IoPkgDir.ID.IdNumber = 0)
						OR (IoPkgDir.Address.IdNumber = 0)
						OR (IoPkgDir.Bit.IdNumber = 0)
						OR (IoPkgDir.ModuleID.IdNumber = 0)
						OR (IoPkgDir.ModuleName.IdNumber = 0)
						OR (IoPkgDir.ModuleCh.IdNumber = 0)
						OR (IoPkgDir.EngMin.IdNumber = 0)
						OR (IoPkgDir.EngMax.IdNumber = 0)
						OR (IoPkgDir.Scale.IdNumber = 0)
						OR (IoPkgDir.SignalType.IdNumber = 0)
						OR (IoPkgDir.AlarmType.IdNumber = 0)
						OR (IoPkgDir.AlarmID.IdNumber = 0)
						OR (IoPkgDir.ModbusID.IdNumber = 0)
						OR (IoPkgDir.MonitoringID.IdNumber = 0)
						OR (IoPkgDir.ParameterID.IdNumber = 0)
						OR (IoPkgDir.ParameterMinID.IdNumber = 0)
						OR (IoPkgDir.ParameterMaxID.IdNumber = 0) THEN

						IoImportStatus := IO_IMPORT_ERROR;
						IoImportError := IO_IMPORT_ERR_REQUIRED_MISSING;

					ELSE

                        (********************************************
                         * Point count and list-size consistency check
                         ********************************************)
						IF (IoPkgDir.ID.Size MOD 2) <> 0 THEN

							IoImportStatus := IO_IMPORT_ERROR;
							IoImportError := IO_IMPORT_ERR_PACKAGE_SIZE;

						ELSE

							valueCount := UDINT_TO_UINT(IoPkgDir.ID.Size / 2);

							IF (valueCount = 0)
								OR (valueCount > IO_IMPORT_POINT_CAPACITY) THEN

								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_POINT_COUNT;

							ELSIF (IoPkgDir.Address.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.Bit.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.ModuleID.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.ModuleName.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.ModuleCh.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.EngMin.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.EngMax.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.Scale.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.SignalType.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.AlarmType.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.AlarmID.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.ModbusID.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.MonitoringID.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.ParameterID.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.ParameterMinID.Size <> IoPkgDir.ID.Size)
								OR (IoPkgDir.ParameterMaxID.Size <> IoPkgDir.ID.Size) THEN

								IoImportStatus := IO_IMPORT_ERROR;
								IoImportError := IO_IMPORT_ERR_PACKAGE_SIZE;

							ELSE

                                (****************************************
                                 * Copy payloads to point import table
                                 ****************************************)
								brsmemcpy(ADR(IoPointImportTbl.ID[0]), ADR(Handling.Data.ReadData[IoPkgDir.ID.StartAddress]), IoPkgDir.ID.Size);
								brsmemcpy(ADR(IoPointImportTbl.Address[0]), ADR(Handling.Data.ReadData[IoPkgDir.Address.StartAddress]), IoPkgDir.Address.Size);
								brsmemcpy(ADR(IoPointImportTbl.Bit[0]), ADR(Handling.Data.ReadData[IoPkgDir.Bit.StartAddress]), IoPkgDir.Bit.Size);
								brsmemcpy(ADR(IoPointImportTbl.ModuleID[0]), ADR(Handling.Data.ReadData[IoPkgDir.ModuleID.StartAddress]), IoPkgDir.ModuleID.Size);
								brsmemcpy(ADR(IoPointImportTbl.ModuleName[0]), ADR(Handling.Data.ReadData[IoPkgDir.ModuleName.StartAddress]), IoPkgDir.ModuleName.Size);
								brsmemcpy(ADR(IoPointImportTbl.ModuleCh[0]), ADR(Handling.Data.ReadData[IoPkgDir.ModuleCh.StartAddress]), IoPkgDir.ModuleCh.Size);
								brsmemcpy(ADR(IoPointImportTbl.EngMin[0]), ADR(Handling.Data.ReadData[IoPkgDir.EngMin.StartAddress]), IoPkgDir.EngMin.Size);
								brsmemcpy(ADR(IoPointImportTbl.EngMax[0]), ADR(Handling.Data.ReadData[IoPkgDir.EngMax.StartAddress]), IoPkgDir.EngMax.Size);
								brsmemcpy(ADR(IoPointImportTbl.Scale[0]), ADR(Handling.Data.ReadData[IoPkgDir.Scale.StartAddress]), IoPkgDir.Scale.Size);
								brsmemcpy(ADR(IoPointImportTbl.SignalType[0]), ADR(Handling.Data.ReadData[IoPkgDir.SignalType.StartAddress]), IoPkgDir.SignalType.Size);
								brsmemcpy(ADR(IoPointImportTbl.AlarmType[0]), ADR(Handling.Data.ReadData[IoPkgDir.AlarmType.StartAddress]), IoPkgDir.AlarmType.Size);
								brsmemcpy(ADR(IoPointImportTbl.AlarmID[0]), ADR(Handling.Data.ReadData[IoPkgDir.AlarmID.StartAddress]), IoPkgDir.AlarmID.Size);
								brsmemcpy(ADR(IoPointImportTbl.ModbusID[0]), ADR(Handling.Data.ReadData[IoPkgDir.ModbusID.StartAddress]), IoPkgDir.ModbusID.Size);
								brsmemcpy(ADR(IoPointImportTbl.MonitoringID[0]), ADR(Handling.Data.ReadData[IoPkgDir.MonitoringID.StartAddress]), IoPkgDir.MonitoringID.Size);
								brsmemcpy(ADR(IoPointImportTbl.ParameterID[0]), ADR(Handling.Data.ReadData[IoPkgDir.ParameterID.StartAddress]), IoPkgDir.ParameterID.Size);
								brsmemcpy(ADR(IoPointImportTbl.ParameterMinID[0]), ADR(Handling.Data.ReadData[IoPkgDir.ParameterMinID.StartAddress]), IoPkgDir.ParameterMinID.Size);
								brsmemcpy(ADR(IoPointImportTbl.ParameterMaxID[0]), ADR(Handling.Data.ReadData[IoPkgDir.ParameterMaxID.StartAddress]), IoPkgDir.ParameterMaxID.Size);

								IoPointCount := valueCount;


                                (****************************************
                                 * Build IoRegistry from IoPointImportTbl
                                 ****************************************)
								IoRegistry.Status.Ready := FALSE;
								IoRegistry.Status.Busy := TRUE;
								IoRegistry.Status.Error := FALSE;
								IoRegistry.Status.Result := IO_REG_OK;
								IoRegistry.Status.PointCount := IoPointCount;
								IoRegistry.Status.ValidPointCount := 0;
								IoRegistry.Status.ErrorPointIndex := 0;
								IoRegistry.Status.Imported := FALSE;
								IoRegistry.Status.BuildDone := FALSE;

								FOR RegistryIndex := 0 TO MAX_IO_POINTS_MINUS1 DO

									IoRegistry.Entry[RegistryIndex].Valid := FALSE;
									IoRegistry.Entry[RegistryIndex].PointIndex := RegistryIndex;
									IoRegistry.Entry[RegistryIndex].ID := 0;
									IoRegistry.Entry[RegistryIndex].Address := 0;
									IoRegistry.Entry[RegistryIndex].Bit := 0;
									IoRegistry.Entry[RegistryIndex].ModuleID := 0;
									IoRegistry.Entry[RegistryIndex].ModuleNameID := 0;
									IoRegistry.Entry[RegistryIndex].ModuleCh := 0;
									IoRegistry.Entry[RegistryIndex].MinRaw := 0;
									IoRegistry.Entry[RegistryIndex].MaxRaw := 0;
									IoRegistry.Entry[RegistryIndex].Min := 0.0;
									IoRegistry.Entry[RegistryIndex].Max := 0.0;
									IoRegistry.Entry[RegistryIndex].Scale := 1;
									IoRegistry.Entry[RegistryIndex].SignalType := IO_SIG_NONE;
									IoRegistry.Entry[RegistryIndex].AlarmType := 0;
									IoRegistry.Entry[RegistryIndex].AlarmID := 0;
									IoRegistry.Entry[RegistryIndex].ModbusID := 0;
									IoRegistry.Entry[RegistryIndex].MonitoringID := 0;
									IoRegistry.Entry[RegistryIndex].ParameterID := 0;
									IoRegistry.Entry[RegistryIndex].ParameterMinID := 0;
									IoRegistry.Entry[RegistryIndex].ParameterMaxID := 0;
									IoRegistry.Entry[RegistryIndex].TagName := '';
									IoRegistry.Entry[RegistryIndex].Description := '';

								END_FOR;


								FOR RegistryIndex := 0 TO IoPointCount - 1 DO

									ScaleValue := IoPointImportTbl.Scale[RegistryIndex];

									IF ScaleValue = 0 THEN
										ScaleValue := 1;
									END_IF;

									MinValue := IoPointImportTbl.EngMin[RegistryIndex];
									MaxValue := IoPointImportTbl.EngMax[RegistryIndex];

									IoRegistry.Entry[RegistryIndex].Valid := TRUE;

									IoRegistry.Entry[RegistryIndex].PointIndex := RegistryIndex;
									IoRegistry.Entry[RegistryIndex].ID := IoPointImportTbl.ID[RegistryIndex];
									IoRegistry.Entry[RegistryIndex].Address := IoPointImportTbl.Address[RegistryIndex];
									IoRegistry.Entry[RegistryIndex].Bit := IoPointImportTbl.Bit[RegistryIndex];

									IoRegistry.Entry[RegistryIndex].ModuleID := IoPointImportTbl.ModuleID[RegistryIndex];
									IoRegistry.Entry[RegistryIndex].ModuleNameID := IoPointImportTbl.ModuleName[RegistryIndex];
									IoRegistry.Entry[RegistryIndex].ModuleCh := IoPointImportTbl.ModuleCh[RegistryIndex];

									IoRegistry.Entry[RegistryIndex].MinRaw := MinValue;
									IoRegistry.Entry[RegistryIndex].MaxRaw := MaxValue;
									IoRegistry.Entry[RegistryIndex].Scale := ScaleValue;

									IoRegistry.Entry[RegistryIndex].Min :=
									INT_TO_REAL(MinValue) / UINT_TO_REAL(ScaleValue);

									IoRegistry.Entry[RegistryIndex].Max :=
									INT_TO_REAL(MaxValue) / UINT_TO_REAL(ScaleValue);

									IoRegistry.Entry[RegistryIndex].SignalType := IoPointImportTbl.SignalType[RegistryIndex];

									IoRegistry.Entry[RegistryIndex].AlarmType := IoPointImportTbl.AlarmType[RegistryIndex];
									IoRegistry.Entry[RegistryIndex].AlarmID := IoPointImportTbl.AlarmID[RegistryIndex];
									IoRegistry.Entry[RegistryIndex].ModbusID := IoPointImportTbl.ModbusID[RegistryIndex];
									IoRegistry.Entry[RegistryIndex].MonitoringID := IoPointImportTbl.MonitoringID[RegistryIndex];

									IoRegistry.Entry[RegistryIndex].ParameterID := IoPointImportTbl.ParameterID[RegistryIndex];
									IoRegistry.Entry[RegistryIndex].ParameterMinID := IoPointImportTbl.ParameterMinID[RegistryIndex];
									IoRegistry.Entry[RegistryIndex].ParameterMaxID := IoPointImportTbl.ParameterMaxID[RegistryIndex];

									IoRegistry.Status.ValidPointCount :=
									IoRegistry.Status.ValidPointCount + 1;

								END_FOR;


								IoRegistry.Status.Ready := TRUE;
								IoRegistry.Status.Busy := FALSE;
								IoRegistry.Status.Error := FALSE;
								IoRegistry.Status.Result := IO_REG_OK;
								IoRegistry.Status.Imported := TRUE;
								IoRegistry.Status.BuildDone := TRUE;

								IoImportValid := TRUE;
								IoImportStatus := IO_IMPORT_DONE;

							END_IF;

						END_IF;

					END_IF;

				END_IF;

			END_IF;

		END_IF;


        (***********************************************************
         * Error status mapping to IoRegistry
         ***********************************************************)
		IF IoImportStatus = IO_IMPORT_ERROR THEN

			IoImportValid := FALSE;

			IoRegistry.Status.Ready := FALSE;
			IoRegistry.Status.Busy := FALSE;
			IoRegistry.Status.Error := TRUE;
			IoRegistry.Status.Imported := FALSE;
			IoRegistry.Status.BuildDone := FALSE;

			CASE IoImportError OF

				IO_IMPORT_ERR_REQUIRED_MISSING:
					IoRegistry.Status.Result := IO_REG_ERR_REQUIRED_PACKAGE;

				IO_IMPORT_ERR_PACKAGE_SIZE:
					IoRegistry.Status.Result := IO_REG_ERR_PAYLOAD_SIZE;

				IO_IMPORT_ERR_POINT_COUNT:
					IoRegistry.Status.Result := IO_REG_ERR_POINT_COUNT;

				ELSE
					IoRegistry.Status.Result := IO_REG_ERR_NOT_IMPORTED;

			END_CASE;

		END_IF;


		IoImportDone := TRUE;
		IoImportReq := FALSE;

	END_IF;

END_PROGRAM


PROGRAM _EXIT

END_PROGRAM