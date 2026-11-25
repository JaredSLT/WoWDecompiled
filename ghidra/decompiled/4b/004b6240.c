
void __fastcall UIBindings_LoadFileAndMaybeHashes(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int local_8;
  
  if (param_2 != -1) {
    iVar1 = OsFile_GetFileSizeLow();
    if (iVar1 != 0) {
      Crt_chkstk_Probe();
      iVar1 = OsFile_ReadFileRetry(iVar1,&local_8);
      if (iVar1 != 0) {
        (&stack0xffffffec)[local_8] = 0;
        UIBindings_LoadBindLine();
      }
    }
  }
  if (param_3 == 2) {
    UIBindings_FillHashesFromFlags();
  }
  return;
}

