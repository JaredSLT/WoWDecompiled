
void __thiscall CopySixDwordsFrom130SlotIf1d4(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param_1 + 0x1d4) == '\0') {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    return;
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x130) + 4 + param_3 * 0x20);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

