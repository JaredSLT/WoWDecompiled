
undefined4 __fastcall PrefetchNode_WaitLoadStoreBufSize(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = PrefetchNode_FindOrSFile2Load();
  if (iVar1 != 0) {
    SSync_WaitOneField32();
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
    *param_2 = *(undefined4 *)(iVar1 + 0x18);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(iVar1 + 0x1c);
    }
    return 1;
  }
  return 0;
}

