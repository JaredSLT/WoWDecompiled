
undefined4 SFile_CopyArchiveNameIfHeadZero(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = SFile_CopyArchiveName3c(param_1[1],param_2,param_3);
    return uVar1;
  }
  return 0;
}

