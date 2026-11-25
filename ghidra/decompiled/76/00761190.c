
float * __thiscall SoftF32_ReduceAbsViaMantissaFrac(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  float local_8;
  
  fVar1 = *param_2;
  local_8 = ABS(fVar1);
  uVar3 = SoftF32_StoreMantissaTable_DAT_00819128();
  SoftF32_MulPacked(uVar3);
  pfVar4 = &local_8;
  SoftF32_Frac_ClearMantissaThenSub(pfVar4);
  pfVar4 = (float *)SoftF32_MulPacked(pfVar4);
  fVar2 = *pfVar4;
  if (((int)fVar2 * 2 & ~((int)fVar2 >> 0x1f)) == 0) {
    local_8 = -ABS(fVar1);
    if (fVar2 < local_8 != (fVar2 == local_8)) {
      pfVar4 = (float *)SoftF32_AddPacked(&local_8);
      *param_1 = *pfVar4;
      return param_1;
    }
  }
  else if (local_8 <= fVar2) {
    pfVar4 = (float *)SoftF32_SubNegateSecondIntoOut(&local_8);
    *param_1 = *pfVar4;
    return param_1;
  }
  *param_1 = fVar2;
  return param_1;
}

