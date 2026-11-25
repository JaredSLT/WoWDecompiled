
void __thiscall InvokeVfunc4or8_OnListAt1c(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if ((((uint)piVar1 & 1) != 0) || (piVar1 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  while ((((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
    if ((*(byte *)((int)piVar1 + 0xd) & 2) == 0) {
      (**(code **)(*piVar1 + 4))(param_2);
      piVar1 = *(int **)((int)piVar1 + *(int *)(param_1 + 0x14) + 4);
    }
    else {
      (**(code **)(*piVar1 + 8))();
      piVar1 = *(int **)((int)piVar1 + *(int *)(param_1 + 0x14) + 4);
    }
  }
  return;
}

