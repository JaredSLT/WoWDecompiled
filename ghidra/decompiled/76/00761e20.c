
undefined4 * __fastcall SoftF32_QuotientAfterSinCosPhase(undefined4 *param_1)

{
  undefined4 local_10;
  undefined1 local_8 [4];
  
  SoftF32_SinCosFromPhaseTables(local_8);
  SoftF32_DivViaMantissaTable_OrOne(local_8);
  *param_1 = local_10;
  return param_1;
}

