
void __thiscall Set_Field1ac_Bit1_FromArg(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x1ac) =
       (param_2 * 2 ^ *(uint *)(param_1 + 0x1ac)) & 2 ^ *(uint *)(param_1 + 0x1ac);
  return;
}

