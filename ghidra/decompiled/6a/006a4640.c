
undefined4 __thiscall Return130SlotDwordIf1d4(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x1d4) == '\0') {
    return 0;
  }
  return *(undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 0x130));
}

