
void __thiscall Movement_SetHoverBit(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x40000000;
    return;
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xbfffffff;
  return;
}

