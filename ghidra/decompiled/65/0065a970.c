
void StormLog_FlushThenLeaveCs(void)

{
  int iVar1;
  
  iVar1 = StormLog_FindOrAlloc(0);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x10c) != -1) {
      StormLog_FlushBuffer();
    }
    StormLog_LeaveSlotCs();
  }
  return;
}

