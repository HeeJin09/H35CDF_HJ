
(********************************************************************
 * Task   : EsmMbusM
 * Action : _MbmSetEsmMappingFail
 * Purpose: Mark ESM mapping modules as failed when Modbus link is
 *          not valid or communication watchdog has expired.
 *
 * Policy:
 * - Keep the last received raw/channel values to avoid value jumping.
 * - Force only module-level fail flags to TRUE.
 * - MCM AdapterPre / IoHwStatus can then judge the data as invalid.
 ********************************************************************)
ACTION _MbmSetEsmMappingFail:

	gstrEsmIoMapping.astrEsm_Di[0].bModuleFail := TRUE;

	FOR ModuleIndex := 0 TO MAX_ESM_DIWB_MODULE_MINUS1 DO
		gstrEsmIoMapping.astrEsm_DiWb[ModuleIndex].bModuleFail := TRUE;
	END_FOR;

	gstrEsmIoMapping.astrEsm_Do[0].bModuleFail := TRUE;
	gstrEsmIoMapping.astrEsm_Ai[0].bModuleFail := TRUE;
	gstrEsmIoMapping.astrEsm_Rtd[0].bModuleFail := TRUE;

END_ACTION

