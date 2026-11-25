
void ConsoleString_ShutdownFreeList(void)

{
  int *piVar1;
  int *piVar2;
  
  while (DAT_00b41e28 != 0) {
    Import_Sleep();
  }
  RealmCategory_FreeGlobalArray();
  CharSelect_ShutdownGlueDisplay();
  DAT_00b41d90 = 0;
  thunk_EvtHandler_RemoveForTls();
  while ((piVar1 = DAT_00b41d78, ((uint)DAT_00b41d78 & 1) == 0 && (DAT_00b41d78 != (int *)0x0))) {
    if (*DAT_00b41d78 != 0) {
      piVar2 = (int *)ConsoleString_ResolveExplicitLink(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUConsoleString___00836f34,0xfffffffe,0);
  }
  LCD_Shutdown();
  return;
}

