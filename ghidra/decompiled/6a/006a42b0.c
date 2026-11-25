
undefined1 __thiscall Return1f4SlotByte164If1d4(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x1d4) == '\0') {
    return 0;
  }
  return *(undefined1 *)(*(int *)(param_1 + 500 + param_2 * 4) + 0x164);
}

