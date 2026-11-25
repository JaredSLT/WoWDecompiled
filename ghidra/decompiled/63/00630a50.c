
undefined4 __thiscall Movement_C_InvokeSlot7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)TheTypedLookup(param_2,param_3,0x42);
  (**(code **)(*piVar1 + 0x7c))(param_1);
  return param_1;
}

