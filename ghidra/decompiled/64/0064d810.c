
void Error_ShowCrashDialog_Breakpoint(void)

{
  code *pcVar1;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0080e610;
  pcStack_10 = Crt_ExceptHandler3;
  pvStack_14 = ExceptionList;
  local_8 = 0;
  pcVar1 = (code *)swi(3);
  ExceptionList = &pvStack_14;
  (*pcVar1)();
  return;
}

