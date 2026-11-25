
undefined4 SFile_ArchiveField148AndMode3(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  iVar1 = SFile_LockFindAddRef();
  if (iVar1 == 0) {
    SFile_DecArchiveRef();
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x148);
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)(*(int *)(iVar1 + 0x29c) == 3);
  }
  SFile_DecArchiveRef();
  return 1;
}

