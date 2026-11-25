
uint __fastcall SphereAabbSq_Mode_DAT_007ffd74(int param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  uint uVar10;
  undefined2 uVar12;
  uint uVar11;
  int iVar13;
  int iVar14;
  ushort uVar15;
  
  fVar4 = param_2[3];
  fVar5 = fVar4 * fVar4;
  uVar11 = param_1 + 0xc;
  fVar8 = DAT_007ffd74;
  switch(param_3) {
  case 0:
    bVar9 = false;
    param_1 = param_1 - (int)param_2;
    iVar14 = uVar11 - (int)param_2;
    iVar13 = 2;
    fVar4 = DAT_007ffd74;
    do {
      fVar7 = *param_2 - *(float *)(param_1 + (int)param_2);
      fVar7 = fVar7 * fVar7;
      fVar6 = *param_2 - *(float *)(iVar14 + (int)param_2);
      fVar6 = fVar6 * fVar6;
      uVar12 = (undefined2)(uVar11 >> 0x10);
      fVar2 = fVar6;
      if (fVar6 < fVar7) {
        fVar2 = fVar7;
      }
      fVar8 = fVar2 + fVar8;
      fVar2 = *param_2;
      fVar3 = *(float *)(param_1 + (int)param_2);
      uVar11 = CONCAT22(uVar12,(ushort)(fVar2 < fVar3) << 8 |
                               (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                               (ushort)(fVar2 == fVar3) << 0xe);
      if (fVar2 < fVar3) {
        fVar4 = fVar7 + fVar4;
LAB_007c1e7f:
        bVar9 = true;
      }
      else {
        fVar2 = *param_2;
        fVar3 = *(float *)(iVar14 + (int)param_2);
        uVar11 = CONCAT22(uVar12,(ushort)(fVar2 < fVar3) << 8 |
                                 (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                                 (ushort)(fVar2 == fVar3) << 0xe);
        if (fVar2 >= fVar3 && (fVar2 == fVar3) == 0) {
          fVar4 = fVar6 + fVar4;
          goto LAB_007c1e7f;
        }
        if (fVar6 <= fVar7) {
          fVar7 = fVar6;
        }
        uVar11 = CONCAT22(uVar12,(ushort)(fVar7 < fVar5) << 8 |
                                 (ushort)(NAN(fVar7) || NAN(fVar5)) << 10 |
                                 (ushort)(fVar7 == fVar5) << 0xe);
        if (fVar7 < fVar5 != (fVar7 == fVar5)) goto LAB_007c1e7f;
      }
      param_2 = param_2 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    if ((!bVar9) ||
       (uVar11 = CONCAT22((short)(uVar11 >> 0x10),
                          (ushort)(fVar4 < fVar5) << 8 | (ushort)(NAN(fVar4) || NAN(fVar5)) << 10 |
                          (ushort)(fVar4 == fVar5) << 0xe), fVar4 < fVar5 == (fVar4 == fVar5)))
    goto switchD_007c1df7_default;
    uVar15 = (ushort)(fVar5 < fVar8) << 8 | (ushort)(NAN(fVar5) || NAN(fVar8)) << 10 |
             (ushort)(fVar5 == fVar8) << 0xe;
    goto LAB_007c2013;
  case 1:
    bVar9 = false;
    param_1 = param_1 - uVar11;
    iVar13 = uVar11 - (int)param_2;
    param_3 = 2;
    do {
      pfVar1 = (float *)((int)param_2 + iVar13);
      if (*(float *)((int)pfVar1 + param_1) <= *param_2) {
        if (*pfVar1 < *param_2) {
          fVar6 = *param_2 - *pfVar1;
          fVar8 = fVar6 * fVar6 + fVar8;
          goto LAB_007c1f15;
        }
        fVar6 = *param_2 - *(float *)((int)pfVar1 + param_1);
        if ((fVar6 < fVar4 != (fVar6 == fVar4)) ||
           (*pfVar1 - *param_2 < fVar4 != (*pfVar1 - *param_2 == fVar4))) goto LAB_007c1f15;
      }
      else {
        fVar6 = *param_2 - *(float *)((int)pfVar1 + param_1);
        fVar8 = fVar6 * fVar6 + fVar8;
LAB_007c1f15:
        bVar9 = true;
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    uVar11 = 0;
    uVar10 = 0;
    if (!bVar9) goto switchD_007c1df7_default;
    break;
  case 2:
    param_1 = param_1 - (int)param_2;
    iVar13 = uVar11 - (int)param_2;
    iVar14 = 2;
    fVar4 = DAT_007ffd74;
    do {
      fVar2 = *param_2 - *(float *)((int)param_2 + param_1);
      fVar2 = fVar2 * fVar2;
      fVar6 = *param_2 - *(float *)((int)param_2 + iVar13);
      fVar6 = fVar6 * fVar6;
      uVar15 = (ushort)(uVar11 >> 0x10);
      fVar7 = fVar6;
      if (fVar6 < fVar2) {
        fVar7 = fVar2;
      }
      fVar4 = fVar7 + fVar4;
      uVar11 = (uint)uVar15 << 0x10;
      if (*(float *)((int)param_2 + param_1) <= *param_2) {
        uVar11 = (uint)uVar15 << 0x10;
        if (*(float *)((int)param_2 + iVar13) < *param_2) {
          fVar8 = fVar8 + fVar6;
        }
      }
      else {
        fVar8 = fVar2 + fVar8;
      }
      param_2 = param_2 + 1;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    uVar12 = (undefined2)(uVar11 >> 0x10);
    uVar11 = CONCAT22(uVar12,(ushort)(fVar8 < fVar5) << 8 | (ushort)(NAN(fVar8) || NAN(fVar5)) << 10
                             | (ushort)(fVar8 == fVar5) << 0xe);
    if ((fVar8 < fVar5 != (fVar8 == fVar5)) &&
       (uVar11 = CONCAT22(uVar12,(ushort)(fVar5 < fVar4) << 8 |
                                 (ushort)(NAN(fVar5) || NAN(fVar4)) << 10 |
                                 (ushort)(fVar5 == fVar4) << 0xe), fVar5 < fVar4 != (fVar5 == fVar4)
       )) {
      return CONCAT31((int3)(uVar11 >> 8),1);
    }
    goto switchD_007c1df7_default;
  case 3:
    param_1 = param_1 - (int)param_2;
    iVar13 = uVar11 - (int)param_2;
    iVar14 = 2;
    do {
      uVar15 = (ushort)(uVar11 >> 0x10);
      uVar11 = (uint)uVar15 << 0x10;
      if (*(float *)((int)param_2 + param_1) <= *param_2) {
        uVar11 = (uint)uVar15 << 0x10;
        if (*(float *)((int)param_2 + iVar13) < *param_2) {
          fVar4 = *param_2 - *(float *)((int)param_2 + iVar13);
          goto LAB_007c2002;
        }
      }
      else {
        fVar4 = *param_2 - *(float *)((int)param_2 + param_1);
LAB_007c2002:
        fVar8 = fVar4 * fVar4 + fVar8;
      }
      param_2 = param_2 + 1;
      iVar14 = iVar14 + -1;
      uVar10 = uVar11;
    } while (iVar14 != 0);
    break;
  default:
    goto switchD_007c1df7_default;
  }
  uVar11 = uVar10;
  uVar15 = (ushort)(fVar8 < fVar5) << 8 | (ushort)(NAN(fVar8) || NAN(fVar5)) << 10 |
           (ushort)(fVar8 == fVar5) << 0xe;
LAB_007c2013:
  uVar11 = CONCAT22((short)(uVar11 >> 0x10),uVar15);
  if ((POPCOUNT((byte)(uVar15 >> 8) & 0x41) & 1U) != 0) {
    return CONCAT31((int3)(uVar11 >> 8),1);
  }
switchD_007c1df7_default:
  return uVar11 & 0xffffff00;
}

