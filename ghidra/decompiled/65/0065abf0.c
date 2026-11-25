
void StormLog_StoreSlotField120(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = StormLog_FindOrAlloc(0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x120) = param_2;
    StormLog_LeaveSlotCs();
  }
  return;
}

