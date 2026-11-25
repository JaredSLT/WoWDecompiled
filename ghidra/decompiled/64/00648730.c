
/* re-data.md: introduced as the function */

undefined4 SFile_CloseAndFreeFile(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      Crt_fclose(*(int *)(param_1 + 4));
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      SFile_CloseFile(*(int *)(param_1 + 0x3c));
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      ZipReadObj_Release();
    }
    if (*(int *)(param_1 + 8) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
      if (iVar1 != 0) {
        SFile_CloseArchive(iVar1);
      }
      if (*(int *)(param_1 + 8) != 0) {
        SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s_delete_0082e1f8,0xffffffff,0);
      }
    }
    SFile2_FreeFileObj();
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return 1;
}

