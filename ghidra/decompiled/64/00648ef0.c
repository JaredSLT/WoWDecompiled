
undefined4 SFile2_CloseOpened(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 1) {
    uVar1 = ZipFileArchive_Free();
  }
  else {
    uVar1 = SFile_CloseArchive(param_1[1]);
  }
  SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  return uVar1;
}

