
undefined4 Gx_SetDisplayModeFallback(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  CMapLight_DrainIfB4b2bcSet();
  ValidateFormatMonitor();
  iVar1 = GxDisplayModeFallback_ForwardAt28();
  if (iVar1 == 0) {
    ConsoleClient_WriteLine();
    puVar2 = &DAT_00c4ea08;
    puVar3 = &DAT_00c4eb98;
    for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar1 = GxDisplayModeFallback_ForwardAt28();
    if (iVar1 == 0) {
      ConsoleClient_WriteLine();
      puVar2 = &DAT_00c4e6fc;
      puVar3 = &DAT_00c4eb98;
      for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar1 = GxDisplayModeFallback_ForwardAt28();
      if (iVar1 == 0) {
        ConsoleClient_WriteLine();
        puVar2 = &DAT_00c4ebd0;
        puVar3 = &DAT_00c4eb98;
        for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        iVar1 = GxDisplayModeFallback_ForwardAt28();
        if (iVar1 == 0) goto LAB_0063a036;
      }
      puVar2 = &DAT_00c4eb98;
      puVar3 = &DAT_00c4ea08;
      for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    GxMode_SetCvarsFromRecord();
  }
  else {
    puVar2 = &DAT_00c4eb98;
    puVar3 = &DAT_00c4ea08;
    for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    ConsoleVar_ApplyLatched_x14();
  }
LAB_0063a036:
  CGxDevice_TailCallVfunc3c();
  OsWindow_SetStoredHwnd();
  CGxDevice_TailCallVfunc3c();
  OsWindow_SetWindowTextFromUtf8();
  return 1;
}

