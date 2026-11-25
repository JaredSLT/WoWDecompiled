
undefined4 WowIni_ValueCountField1c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Profile_FindSectionKeyNode(param_1);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x1c);
  }
  return 0;
}

