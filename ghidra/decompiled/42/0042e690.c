
undefined4 __thiscall COsMenu_CopyAccelSlot(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x30) + param_2 * 8);
  if (*piVar1 == -1) {
    return 0;
  }
  *param_3 = *piVar1;
  param_3[1] = piVar1[1];
  return 1;
}

