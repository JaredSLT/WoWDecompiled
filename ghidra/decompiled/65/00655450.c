
undefined4 SFile_CopyFilePair144(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  iVar1 = SFile_AddRefByHandle();
  if (iVar1 == 0) {
    SFile_DecFileRef();
    return 0;
  }
  if (*(int *)(iVar1 + 300) != 0) {
    SFile_DecFileRef();
    return 0;
  }
  *param_2 = *(undefined4 *)(iVar1 + 0x144);
  param_2[1] = *(undefined4 *)(iVar1 + 0x148);
  SFile_DecFileRef();
  return 1;
}

