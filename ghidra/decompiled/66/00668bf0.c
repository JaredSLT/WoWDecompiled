
undefined4 ZipFileDirList_FcloseDelete(int param_1)

{
  Crt_fclose(*(undefined4 *)(param_1 + 4));
  SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  return 1;
}

