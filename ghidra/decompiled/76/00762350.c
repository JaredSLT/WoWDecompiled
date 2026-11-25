
uint * __fastcall SoftF32_ApplySignsToRational_Cf0b70(uint *param_1,int *param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = param_3;
  uVar3 = DAT_00cf0b70;
  if ((*param_3 & 0x7f800000) != 0) {
    puVar1 = (uint *)SoftF32_DivViaMantissaTable_OrOne(param_3);
    param_3 = (uint *)(*puVar1 & 0x7fffffff);
    puVar1 = (uint *)SoftF32_RationalReduceAbs_Cf0a40();
    uVar3 = *puVar1;
  }
  if ((*puVar2 * 2 & (int)*puVar2 >> 0x1f) != 0) {
    param_3 = (uint *)uVar3;
    puVar2 = (uint *)SoftF32_SubNegateSecondIntoOut(&param_3);
    uVar3 = *puVar2;
  }
  if ((*param_2 * 2 & *param_2 >> 0x1f) != 0) {
    uVar3 = uVar3 ^ 0x80000000;
  }
  *param_1 = uVar3;
  return param_1;
}

