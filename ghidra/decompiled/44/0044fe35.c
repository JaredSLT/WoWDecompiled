
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FillUnitVec3_SinCos_80295c_802700(int param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float10 fVar5;
  uint in_EAX;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_EBP;
  uint uVar11;
  uint uVar12;
  float10 fVar13;
  
  *(uint *)(unaff_EBP + -0x10) = in_EAX;
  iVar6 = (in_EAX >> 0x18) - 4;
  iVar8 = *(byte *)(unaff_EBP + -0xe) - 0xc;
  *(int *)(unaff_EBP + -0xc) = iVar8;
  if (iVar6 < 0) {
    iVar6 = (in_EAX >> 0x18) + 0xb8;
  }
  *(int *)(unaff_EBP + -4) = param_1 + -0x18;
  if (iVar8 < 0) {
    iVar8 = *(byte *)(unaff_EBP + -0xe) + 200;
    *(int *)(unaff_EBP + -0xc) = iVar8;
  }
  uVar7 = *(uint *)(&DAT_00802700 + iVar6);
  uVar11 = (in_EAX & 0xff) - 0x1c;
  if (param_1 + -0x18 < 0) {
    *(int *)(unaff_EBP + -4) = param_1 + 0xd4;
  }
  uVar9 = *(uint *)(&DAT_00802700 + iVar8);
  *(uint *)(unaff_EBP + -0x10) = uVar7 >> 0x1f | uVar7 * 2;
  if ((int)uVar11 < 0) {
    uVar11 = (in_EAX & 0xff) + 0xd8;
  }
  uVar9 = *(int *)(unaff_EBP + -8) +
          ((*(uint *)(&DAT_00802700 + *(int *)(unaff_EBP + -4)) >> 0x1d |
           *(uint *)(&DAT_00802700 + *(int *)(unaff_EBP + -4)) << 3) ^ (uVar9 >> 0x1e | uVar9 << 2)
           ^ *(uint *)(&DAT_00802700 + uVar11) ^ *(uint *)(unaff_EBP + -0x10));
  uVar7 = ((iVar6 << 8 | *(uint *)(unaff_EBP + -0xc)) << 8 | *(uint *)(unaff_EBP + -4)) << 8 |
          uVar11;
  *(uint *)(unaff_EBP + -8) = uVar9;
  param_2[1] = uVar7;
  *param_2 = uVar9;
  *(uint *)(unaff_EBP + -0xc) = uVar9 & 0x7fffff | 0x3f800000;
  if ((int)uVar9 < 0) {
    fVar1 = _DAT_00801628 - *(float *)(unaff_EBP + -0xc);
  }
  else {
    fVar1 = *(float *)(unaff_EBP + -0xc) - _DAT_00801628;
  }
  *(uint *)(unaff_EBP + -0x10) = uVar7;
  *(float *)(unaff_EBP + -4) = fVar1;
  uVar9 = uVar7 >> 8 & 0xff;
  iVar6 = (uVar7 >> 0x18) - 4;
  iVar8 = *(byte *)(unaff_EBP + -0xe) - 0xc;
  *(int *)(unaff_EBP + -0x10) = iVar8;
  if (iVar6 < 0) {
    iVar6 = (uVar7 >> 0x18) + 0xb8;
  }
  iVar10 = uVar9 - 0x18;
  *(int *)(unaff_EBP + -0xc) = iVar10;
  if (iVar8 < 0) {
    iVar8 = *(byte *)(unaff_EBP + -0xe) + 200;
    *(int *)(unaff_EBP + -0x10) = iVar8;
  }
  uVar7 = *(uint *)(&DAT_00802700 + iVar6);
  uVar12 = (uVar11 & 0xff) - 0x1c;
  if (iVar10 < 0) {
    *(uint *)(unaff_EBP + -0xc) = uVar9 + 0xd4;
  }
  uVar9 = *(uint *)(&DAT_00802700 + iVar8);
  *(uint *)(unaff_EBP + -0x14) = uVar7 >> 0x1f | uVar7 * 2;
  if ((int)uVar12 < 0) {
    uVar12 = (uVar11 & 0xff) + 0xd8;
  }
  uVar9 = ((*(uint *)(&DAT_00802700 + *(int *)(unaff_EBP + -0xc)) >> 0x1d |
           *(uint *)(&DAT_00802700 + *(int *)(unaff_EBP + -0xc)) << 3) ^
           (uVar9 >> 0x1e | uVar9 << 2) ^ *(uint *)(&DAT_00802700 + uVar12) ^
          *(uint *)(unaff_EBP + -0x14)) + *(int *)(unaff_EBP + -8);
  uVar7 = *(uint *)(unaff_EBP + -0x10);
  uVar11 = *(uint *)(unaff_EBP + -0xc);
  *param_2 = uVar9;
  *(uint *)(unaff_EBP + -0x14) = uVar9 & 0x7fffff | 0x3f800000;
  fVar1 = *(float *)(unaff_EBP + -0x14) - _DAT_007ff9d8;
  param_2[1] = ((iVar6 << 8 | uVar7) << 8 | uVar11) << 8 | uVar12;
  fVar1 = fVar1 * _DAT_0080295c;
  *(int *)(unaff_EBP + -0x1c) = unaff_EBP + -0xc;
  *(int *)(unaff_EBP + -0x18) = unaff_EBP + -8;
  *(float *)(unaff_EBP + -0x14) = fVar1;
  *(float *)(unaff_EBP + -0x10) =
       SQRT(_DAT_007ff9d8 - *(float *)(unaff_EBP + -4) * *(float *)(unaff_EBP + -4));
  pfVar3 = *(float **)(unaff_EBP + -0x18);
  fVar5 = (float10)fcos((float10)*(float *)(unaff_EBP + -0x14));
  fVar13 = (float10)fsin((float10)*(float *)(unaff_EBP + -0x14));
  **(float **)(unaff_EBP + -0x1c) = (float)fVar5;
  *pfVar3 = (float)fVar13;
  pfVar3 = *(float **)(unaff_EBP + -0x20);
  fVar4 = *(float *)(unaff_EBP + -4);
  *pfVar3 = *(float *)(unaff_EBP + -0xc) * *(float *)(unaff_EBP + -0x10);
  fVar1 = *(float *)(unaff_EBP + -8);
  fVar2 = *(float *)(unaff_EBP + -0x10);
  pfVar3[2] = fVar4;
  pfVar3[1] = fVar1 * fVar2;
  return;
}

