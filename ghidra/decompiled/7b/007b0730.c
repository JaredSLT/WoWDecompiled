
void __thiscall Lightning_SetFlag2(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 2;
    return;
  }
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xfffffffd;
  return;
}

