
undefined4 __fastcall M2Shared_FixupViewAndBuild(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    iVar1 = M2_FixupMd20Header(*(undefined4 *)(param_1 + 0x130));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = M2Shared_SelectView();
    if (iVar1 == 0) {
      return 0;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
    iVar1 = *(int *)(param_1 + 0x10);
    while (iVar1 != 0) {
      if (*(undefined4 **)(iVar1 + 0x1c) != (undefined4 *)0x0) {
        **(undefined4 **)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x20);
      }
      if (*(int *)(iVar1 + 0x20) != 0) {
        *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
      }
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      M2Model_BuildRuntime();
      iVar1 = *(int *)(param_1 + 0x10);
    }
  }
  return 1;
}

