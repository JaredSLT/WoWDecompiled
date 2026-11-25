
undefined4 SFile_CopyFileDword130(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  *param_2 = 0;
  iVar1 = SFile_AddRefByHandle();
  if (iVar1 == 0) {
    SFile_DecFileRef();
    return 0;
  }
  *param_2 = *(undefined4 *)(iVar1 + 0x130);
  SFile_DecFileRef();
  return 1;
}

