
void __fastcall Unit_OrField18_Bit1(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1;
  }
  return;
}

