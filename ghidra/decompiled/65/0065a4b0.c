
void HSLOG_FlushAndShutdown(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  LPCRITICAL_SECTION p_Var4;
  undefined1 local_108 [260];
  
  StormLog_FlushOpenSlots();
  p_Var4 = (LPCRITICAL_SECTION)&DAT_00c5a098;
  piVar3 = &DAT_00c5a158;
  iVar2 = 4;
  do {
    EnterCriticalSection(p_Var4);
    iVar1 = *piVar3;
    while (iVar1 != 0) {
      SStr_CopyCapped(local_108,iVar1 + 8,0x7fffffff);
      StormLog_FlushCloseFreeSlot(*(undefined4 *)*piVar3);
      SErr_DebugUnreleasedHandle(s_HSLOG_00866a7c,local_108);
      iVar1 = *piVar3;
    }
    LeaveCriticalSection(p_Var4);
    piVar3 = piVar3 + 1;
    p_Var4 = p_Var4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  DAT_00c5a170 = 0;
  p_Var4 = (LPCRITICAL_SECTION)&DAT_00c5a098;
  iVar2 = 4;
  do {
    DeleteCriticalSection(p_Var4);
    p_Var4 = p_Var4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a140);
  return;
}

