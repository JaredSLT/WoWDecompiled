
void Movement_C_GetObjectFacing(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)TheTypedLookup(param_1,param_2,0x5b);
  (**(code **)(*piVar1 + 0x18))();
  return;
}

