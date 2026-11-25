
void __fastcall WTF_Account_StoreOrRunSlotCallback(int param_1,code *param_2,undefined4 param_3)

{
  param_1 = param_1 * 0x2c;
  if ((&DAT_0085dcfc)[param_1] != '\0') {
    *(code **)(&DAT_0085dd00 + param_1) = param_2;
    *(undefined4 *)(&DAT_0085dd04 + param_1) = param_3;
    return;
  }
  WTF_Account_OpenFile(0);
  WTF_Account_OpenFile(0);
  (*param_2)(param_3);
  CloseHandle_SkipInvalid();
  CloseHandle_SkipInvalid();
  return;
}

