
void __fastcall luaD_SetStackLast_ShrinkCI(int param_1)

{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x20) * 0x10 + -0x10 + *(int *)(param_1 + 0x1c);
  if ((0x1000 < *(ushort *)(param_1 + 0x2c)) &&
     ((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x28)) / 0x18 + 1 < 0x1000)) {
    luaD_reallocCI();
    return;
  }
  return;
}

