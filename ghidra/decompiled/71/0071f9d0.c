
void __fastcall M2_FreeAligned(int param_1)

{
  if ((param_1 != 0) && (param_1 = param_1 - (uint)*(byte *)(param_1 + -1), param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete___0082e204,0xffffffff,0);
  }
  return;
}

