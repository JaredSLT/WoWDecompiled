
undefined4 Unit_C_HasQuestDialog(int param_1)

{
  if ((((*(uint *)(*(int *)(param_1 + 0x110) + 0x234) >> 1 & 1) != 0) &&
      (*(int *)(param_1 + 0xcb8) != 0)) && (*(int *)(param_1 + 0xcb8) != 1)) {
    return 1;
  }
  return 0;
}

