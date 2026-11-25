
void __fastcall Unit_C_RefreshNameplateBit(int param_1)

{
  if (*(int *)(param_1 + 0xc7c) != 0) {
    Unit_OrField18_Bit1();
  }
  Unit_C_UpdateNameplate(DAT_00b4b2bc);
  return;
}

