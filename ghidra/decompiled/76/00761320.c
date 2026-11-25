
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FormatFloatFixedOrInf(float *param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  bool bVar8;
  
  if (_DAT_00cf0ba4 <= *param_1) {
    pcVar2 = &DAT_008783a0;
    do {
      cVar1 = *pcVar2;
      pcVar2[param_2 + -0x8783a0] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    return;
  }
  if (*param_1 < _DAT_00cf0ba8 != (*param_1 == _DAT_00cf0ba8)) {
    pcVar2 = &DAT_00878398;
    do {
      cVar1 = *pcVar2;
      pcVar2[param_2 + -0x878398] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    return;
  }
  bVar8 = (int)param_4 < 0;
  uVar7 = param_4;
  if (bVar8) {
    uVar7 = 6;
  }
  param_4 = FormatFloatFixedOrInf_TruncFloatBits();
  if (9 < uVar7) {
    uVar7 = 9;
  }
  iVar3 = FormatFloatFixedOrInf_PowBySquaring();
  SoftF32_Frac_ClearMantissaThenSub();
  uVar4 = SoftF32_FromSint();
  SoftF32_MulPacked(uVar4);
  SoftF32_AddGlobalFloorNegInf();
  iVar5 = FormatFloatFixedOrInf_TruncFloatBits();
  if (iVar3 <= iVar5) {
    param_4 = param_4 + 1;
    iVar5 = iVar5 - iVar3;
  }
  if (bVar8) {
    while ((1 < (int)uVar7 && (iVar5 % 10 == 0))) {
      uVar7 = uVar7 - 1;
      iVar5 = iVar5 / 10;
    }
  }
  param_3 = param_3 - uVar7;
  if (param_3 < 1) {
    param_3 = 1;
  }
  puVar6 = &DAT_00844808;
  if (((int)*param_1 * 2 & (int)*param_1 >> 0x1f) == 0) {
    puVar6 = &DAT_00882748;
  }
  Crt_sprintf(param_2,s__s__d__0_d_0087838c,puVar6,param_3,param_4,uVar7,iVar5);
  return;
}

