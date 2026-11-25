
void __thiscall CSimpleEditBox_NotifySlotObject(int param_1,int param_2)

{
  int *piVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 0x3a0 + param_2 * 8);
  if (piVar1 != (int *)0x0) {
    local_c = *(undefined4 *)(param_1 + 0x39c + param_2 * 8);
    local_10 = 0;
    local_14 = &PTR_FUN_0081c898;
    local_8 = param_1;
    (**(code **)(*piVar1 + 0x10))(&local_14);
  }
  return;
}

