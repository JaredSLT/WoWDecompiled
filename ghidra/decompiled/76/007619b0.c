
undefined4 * __fastcall SoftF32_IpowIfClearFracElseSeriesOrZero(undefined4 *param_1,uint *param_2,float *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  
  pfVar1 = (float *)StoreMaskedFloatBits_ClearFrac();
  if ((*pfVar1 == *param_3) && (((int)*param_3 * 2 & (int)*param_3 >> 0x1f) == 0)) {
    uVar2 = FormatFloatFixedOrInf_TruncFloatBits();
    SoftF32_IpowPacked(uVar2);
    return param_1;
  }
  if ((*param_2 & 0x7f800000) != 0) {
    uVar2 = SoftF32_SeriesThenMulCf0b88();
    SoftF32_MulPacked(uVar2);
    SoftF32_NonNegPolyElseMantissaTable();
    *param_1 = param_3;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

