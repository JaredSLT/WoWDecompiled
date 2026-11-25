
void __fastcall
CrashReport_CallIfArgNegative(int param_1,code *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (param_1 < 0) {
    (*param_2)(param_3,param_4,param_5);
  }
  return;
}

