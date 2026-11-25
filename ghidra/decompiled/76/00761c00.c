
int * __fastcall SoftF32_StoreScaledTruncMul_DAT_00cf09d8(int *param_1)

{
  uint *puVar1;
  
  SoftF32_MulPacked(&DAT_00cf09d8);
  FormatFloatFixedOrInf_TruncFloatBits();
  puVar1 = (uint *)SoftF32_FromSint();
  *param_1 = *puVar1 - (-(uint)((*puVar1 & 0x7f800000) != 0) & 0xf800000);
  return param_1;
}

