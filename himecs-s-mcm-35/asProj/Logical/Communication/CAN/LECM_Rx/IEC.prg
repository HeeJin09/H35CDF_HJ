<?xml version="1.0" encoding="utf-8"?>
<?AutomationStudio FileVersion="4.9"?>
<Program SubType="IEC" xmlns="http://br-automation.co.at/AS/Program">
  <Files>
    <File Description="Main cyclic program for LECM J1939 CAN Rx">LECM_Rx.st</File>
    <File Description="Local data types for the LECM_Rx task" Private="true">LECM_Rx.typ</File>
    <File Description="Local variables for the LECM_Rx task" Private="true">LECM_Rx.var</File>
    <File Description="General helper actions for the Rx task">LECM_RxAction.st</File>
    <File Description="Data unpacking logic">LECM_RxParser.st</File>
    <File Description="Declarations of custom Function Blocks for Rx operations" Private="true">LECM_RxFB.fun</File>
    <File Description="Implementations of the Function Blocks declared in LECM_RxFB.fun">LECM_RxFBI.st</File>
    <File Description="Package Action for LECM System Init" Reference="true">\Logical\Communication\CAN\CAN_GlobalActions.st</File>
  </Files>
</Program>