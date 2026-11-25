
int __fastcall ObbOverlap_Extents_3_4_5(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  undefined2 uVar13;
  uint3 uVar12;
  int iVar14;
  int iVar15;
  float local_64 [24];
  
  fVar2 = *param_2 - *param_1;
  pfVar1 = param_2 + 7;
  fVar3 = param_2[1] - param_1[1];
  fVar4 = param_2[2] - param_1[2];
  pfVar11 = pfVar1;
  iVar15 = 0;
  do {
    iVar14 = iVar15 + 4;
    pfVar10 = pfVar11 + 3;
    fVar5 = param_1[7] * *pfVar11 + pfVar11[1] * param_1[8] + pfVar11[-1] * param_1[6];
    *(float *)((int)local_64 + iVar15) = fVar5;
    *(float *)((int)local_64 + iVar15 + 0x24) = ABS(fVar5);
    pfVar11 = pfVar10;
    iVar15 = iVar14;
  } while (iVar14 < 0xc);
  fVar5 = fVar4 * param_1[8] + fVar3 * param_1[7] + fVar2 * param_1[6];
  fVar6 = ABS(fVar5);
  fVar7 = local_64[9] * param_2[3] + local_64[10] * param_2[4] + local_64[0xb] * param_2[5] +
          param_1[3];
  if (fVar7 < fVar6) {
    return CONCAT22((short)((uint)pfVar10 >> 0x10),
                    (ushort)(fVar7 < fVar6) << 8 | (ushort)(NAN(fVar7) || NAN(fVar6)) << 10 |
                    (ushort)(fVar7 == fVar6) << 0xe);
  }
  pfVar11 = pfVar1;
  iVar15 = 0;
  do {
    iVar14 = iVar15 + 4;
    pfVar10 = pfVar11 + 3;
    fVar6 = param_1[10] * *pfVar11 + pfVar11[1] * param_1[0xb] + pfVar11[-1] * param_1[9];
    *(float *)((int)local_64 + iVar15 + 0xc) = fVar6;
    *(float *)((int)local_64 + iVar15 + 0x30) = ABS(fVar6);
    pfVar11 = pfVar10;
    iVar15 = iVar14;
  } while (iVar14 < 0xc);
  fVar6 = fVar2 * param_1[9] + fVar3 * param_1[10] + fVar4 * param_1[0xb];
  fVar7 = ABS(fVar6);
  fVar8 = local_64[0xc] * param_2[3] + local_64[0xd] * param_2[4] + local_64[0xe] * param_2[5] +
          param_1[4];
  if (fVar8 < fVar7) {
    return CONCAT22((short)((uint)pfVar10 >> 0x10),
                    (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10 |
                    (ushort)(fVar8 == fVar7) << 0xe);
  }
  pfVar11 = pfVar1;
  iVar15 = 0;
  do {
    iVar14 = iVar15 + 4;
    pfVar10 = pfVar11 + 3;
    fVar7 = param_1[0xd] * *pfVar11 + pfVar11[1] * param_1[0xe] + pfVar11[-1] * param_1[0xc];
    *(float *)((int)local_64 + iVar15 + 0x18) = fVar7;
    *(float *)((int)local_64 + iVar15 + 0x3c) = ABS(fVar7);
    pfVar11 = pfVar10;
    iVar15 = iVar14;
  } while (iVar14 < 0xc);
  fVar7 = fVar2 * param_1[0xc] + fVar3 * param_1[0xd] + fVar4 * param_1[0xe];
  fVar8 = ABS(fVar7);
  fVar9 = local_64[0xf] * param_2[3] + local_64[0x10] * param_2[4] + local_64[0x11] * param_2[5] +
          param_1[5];
  uVar13 = (undefined2)((uint)pfVar10 >> 0x10);
  if (fVar9 < fVar8) {
    return CONCAT22(uVar13,(ushort)(fVar9 < fVar8) << 8 | (ushort)(NAN(fVar9) || NAN(fVar8)) << 10 |
                           (ushort)(fVar9 == fVar8) << 0xe);
  }
  fVar8 = ABS(fVar2 * param_2[6] + fVar3 * *pfVar1 + fVar4 * param_2[8]);
  fVar9 = local_64[0xc] * param_1[4] + local_64[0xf] * param_1[5] + local_64[9] * param_1[3] +
          param_2[3];
  if (fVar9 < fVar8) {
    return CONCAT22(uVar13,(ushort)(fVar9 < fVar8) << 8 | (ushort)(NAN(fVar9) || NAN(fVar8)) << 10 |
                           (ushort)(fVar9 == fVar8) << 0xe);
  }
  fVar8 = ABS(fVar2 * param_2[9] + fVar3 * param_2[10] + fVar4 * param_2[0xb]);
  fVar9 = local_64[0xd] * param_1[4] + local_64[0x10] * param_1[5] + local_64[10] * param_1[3] +
          param_2[4];
  if (fVar9 < fVar8) {
    return CONCAT22(uVar13,(ushort)(fVar9 < fVar8) << 8 | (ushort)(NAN(fVar9) || NAN(fVar8)) << 10 |
                           (ushort)(fVar9 == fVar8) << 0xe);
  }
  fVar2 = ABS(fVar2 * param_2[0xc] + fVar3 * param_2[0xd] + fVar4 * param_2[0xe]);
  fVar3 = local_64[0xe] * param_1[4] + local_64[0x11] * param_1[5] + local_64[0xb] * param_1[3] +
          param_2[5];
  if (fVar3 < fVar2) {
    return CONCAT22(uVar13,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
  }
  fVar2 = ABS(local_64[3] * fVar7 - local_64[6] * fVar6);
  fVar3 = local_64[0xf] * param_1[4] + local_64[0xc] * param_1[5] +
          local_64[10] * param_2[5] + local_64[0xb] * param_2[4];
  if (fVar3 < fVar2) {
    return CONCAT22(uVar13,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
  }
  fVar2 = ABS(local_64[4] * fVar7 - local_64[7] * fVar6);
  fVar3 = local_64[0xb] * param_2[3] + local_64[9] * param_2[5] +
          local_64[0x10] * param_1[4] + local_64[0xd] * param_1[5];
  if (fVar3 < fVar2) {
    return CONCAT22(uVar13,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
  }
  fVar2 = ABS(local_64[5] * fVar7 - local_64[8] * fVar6);
  fVar3 = local_64[10] * param_2[3] + local_64[9] * param_2[4] +
          local_64[0x11] * param_1[4] + local_64[0xe] * param_1[5];
  if (fVar3 < fVar2) {
    return CONCAT22(uVar13,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
  }
  fVar2 = ABS(local_64[6] * fVar5 - local_64[0] * fVar7);
  fVar3 = local_64[0xd] * param_2[5] + local_64[0xe] * param_2[4] +
          local_64[9] * param_1[5] + local_64[0xf] * param_1[3];
  if (fVar3 < fVar2) {
    return CONCAT22(uVar13,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
  }
  fVar2 = ABS(local_64[7] * fVar5 - local_64[1] * fVar7);
  fVar3 = local_64[0xe] * param_2[3] + local_64[0xc] * param_2[5] +
          local_64[10] * param_1[5] + local_64[0x10] * param_1[3];
  if (fVar3 < fVar2) {
    return CONCAT22(uVar13,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
  }
  fVar2 = ABS(local_64[8] * fVar5 - local_64[2] * fVar7);
  fVar3 = local_64[0xd] * param_2[3] + local_64[0xc] * param_2[4] +
          local_64[0xb] * param_1[5] + local_64[0x11] * param_1[3];
  if (fVar3 < fVar2) {
    return CONCAT22(uVar13,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
  }
  fVar2 = ABS(local_64[0] * fVar6 - local_64[3] * fVar5);
  fVar3 = local_64[0x10] * param_2[5] + local_64[0x11] * param_2[4] +
          local_64[9] * param_1[4] + local_64[0xc] * param_1[3];
  if (fVar3 < fVar2) {
    return CONCAT22(uVar13,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
  }
  fVar2 = ABS(local_64[1] * fVar6 - local_64[4] * fVar5);
  fVar3 = local_64[0x11] * param_2[3] + local_64[0xf] * param_2[5] +
          local_64[10] * param_1[4] + local_64[0xd] * param_1[3];
  if (fVar3 < fVar2) {
    return CONCAT22(uVar13,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                           (ushort)(fVar3 == fVar2) << 0xe);
  }
  fVar2 = ABS(local_64[2] * fVar6 - local_64[5] * fVar5);
  fVar3 = local_64[0x10] * param_2[3] + local_64[0xf] * param_2[4] +
          local_64[0xb] * param_1[4] + local_64[0xe] * param_1[3];
  uVar12 = (uint3)(CONCAT22(uVar13,(ushort)(fVar3 < fVar2) << 8 |
                                   (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar3 == fVar2) << 0xe) >> 8);
  if (fVar3 < fVar2) {
    return (uint)uVar12 << 8;
  }
  return CONCAT31(uVar12,1);
}

