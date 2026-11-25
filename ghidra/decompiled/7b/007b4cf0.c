
void __thiscall Set_Field194_Bit1_WhenArgZero(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x194) =
       ((uint)(param_2 == 0) << 1 ^ *(uint *)(param_1 + 0x194)) & 2 ^ *(uint *)(param_1 + 0x194);
  return;
}

