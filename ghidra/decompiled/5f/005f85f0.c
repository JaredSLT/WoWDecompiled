
undefined4 __thiscall Return284_Unless8000AndSlot3cZero(int param_1,undefined4 param_2)

{
  if (((char)((uint)param_2 >> 8) < '\0') && (*(int *)(*(int *)(param_1 + 0x110) + 0x3c) == 0)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x284);
}

