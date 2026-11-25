
bool __fastcall luaG_symbexec_EndsWithReturn(int param_1)

{
  if (0xfa < *(byte *)(param_1 + 0x47)) {
    return false;
  }
  if ((*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x2c)) && (*(int *)(param_1 + 0x30) != 0)) {
    return false;
  }
  return (*(byte *)(*(int *)(param_1 + 0xc) + -4 + *(int *)(param_1 + 0x2c) * 4) & 0x3f) == 0x1b;
}

