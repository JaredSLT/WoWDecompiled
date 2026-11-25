
undefined4 __thiscall M2CacheEntry_AttachInstance(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    piVar1 = (int *)(param_1 + 0x10);
    *(int **)(param_2 + 0x1c) = piVar1;
    iVar2 = *piVar1;
    *(int *)(param_2 + 0x20) = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 0x1c) = (int *)(param_2 + 0x20);
    }
    *piVar1 = param_2;
    return 1;
  }
  M2Model_BuildRuntime();
  return 1;
}

