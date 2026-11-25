
void __thiscall GameUI_SetField1cBit4(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
    return;
  }
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffb;
  return;
}

