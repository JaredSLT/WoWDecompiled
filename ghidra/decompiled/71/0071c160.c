
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall M2Attach_BakeWorldPointsOnce(int *param_1)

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
  float fVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  uint uVar14;
  int *piVar15;
  
  if ((*(byte *)(param_1 + 5) & 1) == 0) {
    if (*param_1 != 0) {
      uVar14 = 0;
      if (param_1[0x60] != 0) {
        piVar15 = param_1 + 0x58;
        do {
          puVar12 = (undefined4 *)TransformOfAPoint(*param_1 + 0x9c);
          iVar11 = *piVar15;
          *(undefined4 *)(iVar11 + 0x18) = *puVar12;
          *(undefined4 *)(iVar11 + 0x1c) = puVar12[1];
          *(undefined4 *)(iVar11 + 0x20) = puVar12[2];
          uVar14 = uVar14 + 1;
          piVar15 = piVar15 + 1;
        } while (uVar14 < (uint)param_1[0x60]);
      }
      if (param_1[0x67] != 0) {
        pfVar1 = (float *)(param_1 + 0x68);
        iVar11 = *param_1;
        fVar2 = *(float *)(iVar11 + 0xa0);
        fVar3 = *pfVar1;
        fVar4 = *(float *)(iVar11 + 0xc0);
        fVar5 = *(float *)(iVar11 + 0xb0);
        fVar6 = *(float *)(iVar11 + 0xa4);
        fVar7 = *pfVar1;
        fVar8 = *(float *)(iVar11 + 0xc4);
        fVar9 = *(float *)(iVar11 + 0xb4);
        fVar10 = (float)param_1[0x69];
        *pfVar1 = *pfVar1 * *(float *)(iVar11 + 0x9c) +
                  *(float *)(iVar11 + 0xac) * (float)param_1[0x69] +
                  *(float *)(iVar11 + 0xbc) * (float)param_1[0x6a];
        param_1[0x69] =
             (int)(fVar5 * (float)param_1[0x69] + fVar4 * (float)param_1[0x6a] + fVar2 * fVar3);
        param_1[0x6a] = (int)(fVar9 * fVar10 + fVar8 * (float)param_1[0x6a] + fVar6 * fVar7);
        fVar2 = SQRT((float)param_1[0x6a] * (float)param_1[0x6a] +
                     (float)param_1[0x69] * (float)param_1[0x69] + *pfVar1 * *pfVar1);
        if (_DAT_008029d4 <= ABS(fVar2)) {
          fVar2 = _DAT_007ff9d8 / fVar2;
          *pfVar1 = fVar2 * *pfVar1;
          param_1[0x69] = (int)(fVar2 * (float)param_1[0x69]);
          param_1[0x6a] = (int)(fVar2 * (float)param_1[0x6a]);
        }
        pfVar13 = (float *)TransformOfAPoint(*param_1 + 0x9c);
        param_1[0x6b] =
             (int)-(*pfVar13 * *pfVar1 +
                   (float)param_1[0x69] * pfVar13[1] + (float)param_1[0x6a] * pfVar13[2]);
      }
    }
    param_1[5] = param_1[5] | 1;
  }
  return;
}

