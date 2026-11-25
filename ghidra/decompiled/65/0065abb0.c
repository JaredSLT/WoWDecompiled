
int StormLog_AddIndent11c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = StormLog_FindOrAlloc(0);
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar2 + 0x11c);
  *(int *)(iVar2 + 0x11c) = iVar1 + param_2;
  StormLog_LeaveSlotCs();
  return iVar1;
}

