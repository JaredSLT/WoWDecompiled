
undefined4 __thiscall GameObject_C_TemplateDword(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 0x214) != 0) && (param_2 < 0x18)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x214) + 0x1c + param_2 * 4);
  }
  return 0;
}

