
void __thiscall M2Model_SetFlag1acBit0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x1ac) =
       (*(uint *)(param_1 + 0x1ac) ^ param_2) & 1 ^ *(uint *)(param_1 + 0x1ac);
  return;
}

