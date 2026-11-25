
void __thiscall Sound_SetNearFieldFlag16(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x10000;
    return;
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xfffeffff;
  return;
}

