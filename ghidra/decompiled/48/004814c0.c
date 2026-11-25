
bool __fastcall
CMissile_StepBySpeedThenField7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int iVar1;
  
  if (param_5 == 0) {
    return true;
  }
  iVar1 = CMissile_StepBySpeedThenSmooth(*(undefined4 *)(DAT_00b4b2bc + 0x3f4),param_2);
  if (iVar1 == 0) {
    return false;
  }
  return *(int *)(param_5 + 0x7c) != 0;
}

