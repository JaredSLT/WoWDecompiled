
undefined4 __fastcall SoftF32_HornerMulAdd_Cf0a40_Cf0b64(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_10 [4];
  uint local_c;
  undefined1 local_8 [4];
  
  uVar1 = SoftF32_AddPacked(&DAT_00cf0a40);
  SoftF32_AddPacked(&DAT_00cf0b64);
  SoftF32_DivViaMantissaTable_OrOne(uVar1);
  SoftF32_MulPacked(local_8);
  uVar1 = SoftF32_MulPacked(local_10);
  uVar1 = SoftF32_AddPacked(uVar1);
  SoftF32_MulPacked(uVar1);
  local_c = local_c + (-(uint)((local_c & 0x7f800000) != 0) & 0x800000);
  uVar1 = SoftF32_MulPacked(local_10);
  uVar1 = SoftF32_AddPacked(uVar1);
  SoftF32_DivViaMantissaTable_OrOne(uVar1);
  return param_1;
}

