
undefined4 SFile_CopyField10Or0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    SStr_CopyCapped(param_2,*(int *)(param_1 + 0x10),param_3);
    return 1;
  }
  SStr_CopyCapped(param_2,*(undefined4 *)(param_1 + 0xc),param_3);
  return 1;
}

