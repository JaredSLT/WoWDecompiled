
void __fastcall AccountData_SaveIfIdle(int param_1,code *param_2,undefined4 param_3)

{
  if ((&DAT_0085dcfc)[param_1 * 0x2c] == '\0') {
    WTF_Account_OpenFile(1);
    WTF_Account_OpenFile(1);
    (*param_2)(param_3);
    CloseHandle_SkipInvalid();
    CloseHandle_SkipInvalid();
    AccountData_ResetSaveTimer();
  }
  return;
}

