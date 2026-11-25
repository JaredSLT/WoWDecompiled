
undefined4 __fastcall
Terrain_CellPlaneHeightOrMask0(int param_1,float *param_2,uint param_3,uint param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  uint uVar10;
  float10 fVar11;
  float fVar12;
  undefined1 in_XMM1 [16];
  undefined1 auVar13 [16];
  undefined1 *puVar14;
  undefined1 local_18 [20];
  
  if (((&DAT_008103f8)[((int)(param_3 & 7) >> 1) + ((int)(param_4 & 7) >> 1) * 4] &
      (uint)*(ushort *)(*(int *)(param_1 + 0xf08) + 0x3c)) != 0) {
    return 0;
  }
  fVar7 = *param_2 - *(float *)(param_1 + 0x6c);
  fVar8 = param_2[1] - *(float *)(param_1 + 0x70);
  pfVar3 = (float *)(param_1 + 0x83c + ((param_4 & 7) * 0x11 + (param_3 & 7)) * 0xc);
  pfVar9 = pfVar3 + 0x1b;
  fVar4 = (pfVar3[0x37] - fVar8) * (pfVar3[0x36] - *pfVar3) -
          (pfVar3[0x36] - fVar7) * (pfVar3[0x37] - pfVar3[1]);
  uVar10 = (uint)(fVar4 < DAT_007ffd74 != (fVar4 == DAT_007ffd74));
  fVar4 = (pfVar3[0x34] - fVar8) * (pfVar3[0x33] - pfVar3[3]) -
          (pfVar3[0x33] - fVar7) * (pfVar3[0x34] - pfVar3[4]);
  if (fVar4 < DAT_007ffd74 != (fVar4 == DAT_007ffd74)) {
    uVar10 = uVar10 + 2;
  }
  pfVar1 = pfVar3 + (&DAT_0081047c)[uVar10 * 2] * 3;
  pfVar2 = pfVar3 + (&DAT_00810480)[uVar10 * 2] * 3;
  if (DAT_00c9e388 != 0) {
    fVar5 = (pfVar2[2] - pfVar3[0x1d]) * (pfVar1[1] - pfVar3[0x1c]) -
            (pfVar1[2] - pfVar3[0x1d]) * (pfVar2[1] - pfVar3[0x1c]);
    fVar6 = (pfVar1[2] - pfVar3[0x1d]) * (*pfVar2 - *pfVar9) -
            (pfVar2[2] - pfVar3[0x1d]) * (*pfVar1 - *pfVar9);
    fVar4 = (pfVar2[1] - pfVar3[0x1c]) * (*pfVar1 - *pfVar9) -
            (*pfVar2 - *pfVar9) * (pfVar1[1] - pfVar3[0x1c]);
    auVar13 = rsqrtss(in_XMM1,fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4);
    fVar12 = auVar13._0_4_;
    *param_5 = -((fVar12 * fVar5 * fVar7 + fVar12 * fVar6 * fVar8 +
                 -(fVar12 * fVar5 * *pfVar9 +
                  fVar12 * fVar6 * pfVar3[0x1c] + fVar12 * fVar4 * pfVar3[0x1d])) / (fVar12 * fVar4)
                ) + *(float *)(param_1 + 0x74);
    return 1;
  }
  C3Vector_StoreXYZ(*pfVar2 - *pfVar9,pfVar2[1] - pfVar3[0x1c],pfVar2[2] - pfVar3[0x1d]);
  puVar14 = local_18;
  Player_ClickUnit_SubVec3(pfVar9);
  pfVar9 = (float *)Vec3_StoreCrossProduct(puVar14);
  fVar4 = *pfVar9;
  fVar5 = pfVar9[1];
  fVar6 = pfVar9[2];
  Vec3_NormalizeInPlace();
  fVar11 = (float10)MonsterMove_Vec3Dot();
  *param_5 = (float)((float10)*(float *)(param_1 + 0x74) -
                    ((float10)fVar5 * (float10)fVar8 + (float10)fVar4 * (float10)fVar7 + -fVar11) /
                    (float10)fVar6);
  return 1;
}

