
undefined4 StormLog_SwapIndent11c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = StormLog_FindOrAlloc(0);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x11c);
  *(undefined4 *)(iVar2 + 0x11c) = param_2;
  StormLog_LeaveSlotCs();
  return uVar1;
}

