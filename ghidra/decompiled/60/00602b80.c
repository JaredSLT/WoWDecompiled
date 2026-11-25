
undefined4 __thiscall
Unit_C_PitchUnlessFlag40000(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) & 0x40000) != 0) {
    return 0;
  }
  uVar1 = Movement_ApplyStartPitch(param_2,param_3,param_4);
  return uVar1;
}

