
void __thiscall CopyOut_Field1ac_Bit2_Bit3_And_Field0b4(int param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  *param_2 = *(uint *)(param_1 + 0x1ac) >> 2 & 1;
  *param_3 = *(uint *)(param_1 + 0x1ac) >> 3 & 1;
  *param_4 = *(undefined4 *)(param_1 + 0xb4);
  return;
}

