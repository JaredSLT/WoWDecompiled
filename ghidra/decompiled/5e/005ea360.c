
undefined4 __thiscall Player_SpellIdAt1d10(int param_1,uint param_2)

{
  if (3 < param_2) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x1d10 + param_2 * 4);
}

