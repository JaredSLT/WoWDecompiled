
void __thiscall Movement_C_QuerySlot84(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)TheTypedLookup(param_2,param_3,0x62);
  (**(code **)(*piVar1 + 0x84))(param_1);
  return;
}

