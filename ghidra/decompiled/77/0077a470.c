
void __thiscall CSimpleEditBox_SetAutoFocusBit(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x318) = *(uint *)(param_1 + 0x318) | 1;
    return;
  }
  *(uint *)(param_1 + 0x318) = *(uint *)(param_1 + 0x318) & 0xfffffffe;
  return;
}

