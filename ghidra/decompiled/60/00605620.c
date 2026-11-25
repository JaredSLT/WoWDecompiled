
undefined4 __fastcall Unit_C_CreatureLevel(int param_1)

{
  if ((*(int *)(param_1 + 0xb30) != 0) && (*(int *)(*(int *)(param_1 + 0x110) + 0x214) == 0)) {
    return *(undefined4 *)(*(int *)(param_1 + 0xb30) + 0x20);
  }
  return 0;
}

