
/* re-data.md: introduced as the function */

void WTF_Account_Md5FileOrZero(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = WTF_Account_OpenFile(0);
  if (iVar1 != -1) {
    MD5_InitState();
    do {
      OsFile_ReadFileRetry(0x400,&param_1);
      Md5_Update(param_1);
    } while (param_1 != (undefined4 *)0x0);
    CloseHandle_SkipInvalid();
    Md5_FinalizeCopyThenZeroCtx();
  }
  return;
}

