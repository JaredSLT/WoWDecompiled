
void __fastcall OsNet_CallVfunc28_TwoArgs_B(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  (**(code **)(*param_1 + 0x28))(param_2,param_3);
  return;
}

