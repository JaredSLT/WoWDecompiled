
void __fastcall
OsNet_CallVfunc28_FourArgs(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  if (param_1 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  (**(code **)(*param_1 + 0x28))(param_2,param_3,param_4,param_5);
  return;
}

