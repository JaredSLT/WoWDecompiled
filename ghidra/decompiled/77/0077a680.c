
void __thiscall CSimpleEditBox_SetPasswordFlag(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x318) = *(uint *)(param_1 + 0x318) | 8;
    return;
  }
  *(uint *)(param_1 + 0x318) = *(uint *)(param_1 + 0x318) & 0xfffffff7;
  return;
}

