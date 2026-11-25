
undefined4 __thiscall CallVfunc4_OrReturn0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((int *)*param_1 == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*(int *)*param_1 + 4))(param_2);
  return uVar1;
}

