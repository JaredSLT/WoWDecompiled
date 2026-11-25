
undefined4 __fastcall
OsFile_QueryTimesThenCloseHandle(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    param_4[1] = 0;
  }
  iVar1 = OsFile_CreateFileWUtf8Path(3,3,0x8000000,0x3f3f3f3f);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = GetFileTime_PassFourArgs(param_3,param_4);
  Import_CloseHandle();
  return uVar2;
}

