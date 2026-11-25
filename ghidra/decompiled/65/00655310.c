
undefined4 SFile_CopyNameOrAlt128(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == (undefined1 *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  *param_2 = 0;
  iVar1 = SFile_AddRefByHandle();
  if (iVar1 == 0) {
    SFile_DecFileRef();
    return 0;
  }
  iVar2 = *(int *)(iVar1 + 0x128);
  if (iVar2 == 0) {
    iVar2 = iVar1 + 0x24;
  }
  SStr_CopyCapped(param_2,iVar2,param_3);
  SFile_DecFileRef();
  return 1;
}

