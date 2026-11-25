
bool SFile_CopyFourDwordsAt150(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = SFile_AddRefByHandle();
  if (iVar4 == 0) {
    SFile_DecFileRef();
    return false;
  }
  if (*(int *)(iVar4 + 300) != 0) {
    SFile_DecFileRef();
    return false;
  }
  if (param_2 == (undefined4 *)0x0) {
    SFile_DecFileRef();
    return false;
  }
  *param_2 = *(undefined4 *)(iVar4 + 0x150);
  param_2[1] = *(undefined4 *)(iVar4 + 0x154);
  param_2[2] = *(undefined4 *)(iVar4 + 0x158);
  param_2[3] = *(undefined4 *)(iVar4 + 0x15c);
  iVar1 = *(int *)(iVar4 + 0x158);
  iVar2 = *(int *)(iVar4 + 0x15c);
  iVar3 = *(int *)(iVar4 + 0x154);
  iVar4 = *(int *)(iVar4 + 0x150);
  SFile_DecFileRef();
  return ((iVar2 != 0 || iVar1 != 0) || iVar3 != 0) || iVar4 != 0;
}

