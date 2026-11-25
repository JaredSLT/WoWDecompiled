
undefined4 * __fastcall SoftF32_SeriesThenMulCf0b88(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  SoftF32_SplitPolyAtCf09cc();
  uVar1 = SoftF32_MulPacked(&DAT_00cf0b88);
  SoftF32_FromSint(uVar1);
  uVar1 = SoftF32_AddPacked(uVar1);
  SoftF32_MulPacked(uVar1);
  *param_1 = local_c;
  return param_1;
}

