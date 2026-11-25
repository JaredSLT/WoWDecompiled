
void __thiscall MoveFlag40_Set10000000(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x10000000;
    return;
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xefffffff;
  return;
}

