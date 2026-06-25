<?xml version="1.0" encoding="utf-8"?>
<?AutomationStudio FileVersion="4.9"?>
<Program SubType="IEC" xmlns="http://br-automation.co.at/AS/Program">
  <Files>
    <File Description="Main cyclic program for Cmm J1939 CAN Rx">CMM_Rx.st</File>
    <File Description="Local data types for the Cmm_Rx task" Private="true">CMM_Rx.typ</File>
    <File Description="Local variables for the Cmm_Rx task" Private="true">CMM_Rx.var</File>
    <File Description="General helper actions for the Cmm_Rx task">CMM_RxAction.st</File>
    <File Description="Data unpacking logic for Cmm Rx messages">CMM_RxParser.st</File>
    <File Description="Declarations of custom function blocks for Cmm Rx operations" Private="true">CMM_RxFB.fun</File>
    <File Description="Implementations of the Cmm Rx function blocks">CMM_RxFBI.st</File>
    <File Description="Package Action for LECM System Init" Reference="true">\Logical\Communication\CAN\CAN_GlobalActions.st</File>
  </Files>
</Program>