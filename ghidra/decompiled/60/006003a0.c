
undefined4 __thiscall Unit_C_LootClickReady(int param_1,int param_2)

{
  if ((*(int *)(*(int *)(param_1 + 0x110) + 0x40) < 1) &&
     (((*(int *)(param_1 + 0xcb4) == 0 || (-1 < param_2 - *(int *)(param_1 + 0xcb4))) &&
      ((*(byte *)(*(int *)(param_1 + 0x110) + 0x224) & 1) != 0)))) {
    return 1;
  }
  return 0;
}

