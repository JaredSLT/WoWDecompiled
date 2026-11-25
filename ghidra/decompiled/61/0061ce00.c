
undefined4 __thiscall CMissile_StepBySpeedThenSmooth(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = CMissile_StepBySpeedDt(param_2,param_3 == 1);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x38) & 0x48) != 0) {
    Object_WriteDistanceSmoothstep180();
  }
  return 1;
}

