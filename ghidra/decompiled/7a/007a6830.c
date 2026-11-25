
void __thiscall FmodSound_SetOrClearBit800000_At38(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x800000;
    return;
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xff7fffff;
  return;
}

