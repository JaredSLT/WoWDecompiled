
void __thiscall OrOrClearMask_this_80(int param_1,uint param_2,int param_3)

{
  if (param_3 != 0) {
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | param_2;
    return;
  }
  *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & ~param_2;
  return;
}

