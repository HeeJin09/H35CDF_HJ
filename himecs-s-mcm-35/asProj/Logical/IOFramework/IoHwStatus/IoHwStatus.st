(********************************************************************
 * Task    : IoHwStatus
 * File    : IoHwStatus.st
 * Purpose : Publish module-level hardware status independently from
 *           IDInfo point binding.
 *
 * Design intent:
 * - AdapterPre/Post handle valid IO points and channel diagnostics.
 * - IoHwStatus scans installed legacy module arrays.
 * - Reserved-only modules still publish bModuleFail.
 ********************************************************************)

PROGRAM _INIT
    IoHwStatusEnable := TRUE;
    IoHwStatusReady  := FALSE;
    IoHwStatusRun    := FALSE;
    IoHwStatusError  := FALSE;

    HwStatusUpdateCounter := 0;
    HwStatusErrorCounter  := 0;
    HwStatusModuleFailCount := 0;
END_PROGRAM

PROGRAM _CYCLIC
    IoHwStatusReady := FALSE;
    IoHwStatusRun   := FALSE;
    IoHwStatusError := FALSE;

    IF IoHwStatusEnable THEN
        IoHwStatusReady := TRUE;
        IoHwStatusRun   := TRUE;
    END_IF;

    IF IoHwStatusRun THEN
        HwStatusUpdateCounter := HwStatusUpdateCounter + 1;
        HwStatusModuleFailCount := 0;

        _UpdateCommStatus;
        _PublishModuleFailure;
        _UpdateModuleFailure;
    END_IF;
END_PROGRAM

PROGRAM _EXIT
    IoHwStatusRun := FALSE;
END_PROGRAM
