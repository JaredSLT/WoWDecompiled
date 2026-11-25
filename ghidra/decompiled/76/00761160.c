
undefined4 __fastcall SoftF32_AddGlobalFloorNegInf(undefined4 param_1)

{
  SoftF32_AddPacked(&DAT_00cf0b2c);
  IeeeBits_FloorTowardNegInf();
  return param_1;
}

