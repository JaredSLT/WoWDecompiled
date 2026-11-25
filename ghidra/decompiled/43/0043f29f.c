
void __fastcall OsNet_CallVfunc30_OneArg(int *param_1,undefined4 param_2)

{
  if (param_1 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  (**(code **)(*param_1 + 0x30))(param_2);
  return;
}

