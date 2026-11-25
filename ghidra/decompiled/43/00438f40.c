
void StormLog_FormatPctS_ThenDumpHex_IfSlot(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_00885024 != 0) {
    thunk_StormLog_VPrintStampAndFlush(DAT_00885024,&DAT_0082e280,param_1);
    StormLog_DumpHex04x(DAT_00885024,param_2,param_3);
    StormLog_FlushThenLeaveCs(DAT_00885024);
  }
  return;
}

