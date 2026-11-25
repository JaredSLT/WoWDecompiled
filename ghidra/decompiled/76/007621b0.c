
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __fastcall SoftF32_RationalReduceAbs_Cf0a40(uint *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined1 local_10 [4];
  uint local_c;
  float local_8;
  
  fVar2 = DAT_00cf0a40;
  fVar4 = ABS(*param_2);
  local_8 = fVar4;
  if (DAT_00cf0a40 < fVar4) {
    pfVar5 = (float *)SoftF32_StoreMantissaTable_DAT_00819128();
    local_8 = *pfVar5;
  }
  fVar3 = local_8;
  fVar1 = _DAT_00cf097c;
  if (_DAT_00cf097c < local_8) {
    uVar6 = SoftF32_MulPacked(&local_8);
    uVar6 = SoftF32_AddPacked(uVar6);
    SoftF32_AddPacked(&DAT_00cf09dc);
    pfVar5 = (float *)SoftF32_DivViaMantissaTable_OrOne(uVar6);
    local_8 = *pfVar5;
  }
  SoftF32_MulPacked(&local_8);
  uVar6 = SoftF32_MulPacked(local_10);
  uVar6 = SoftF32_AddPacked(uVar6);
  uVar7 = SoftF32_MulPacked(local_10);
  uVar7 = SoftF32_AddPacked(uVar7);
  SoftF32_MulPacked(uVar7);
  SoftF32_DivViaMantissaTable_OrOne(uVar6);
  if (fVar1 < fVar3) {
    puVar8 = (uint *)SoftF32_AddPacked(&DAT_00cf0b78);
    local_c = *puVar8;
  }
  if (fVar2 < fVar4) {
    puVar8 = (uint *)SoftF32_SubNegateSecondIntoOut(&local_c);
    local_c = *puVar8;
  }
  if (((int)*param_2 * 2 & (int)*param_2 >> 0x1f) != 0) {
    local_c = local_c ^ 0x80000000;
  }
  *param_1 = local_c;
  return param_1;
}

