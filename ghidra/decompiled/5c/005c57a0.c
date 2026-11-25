
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
RaySkinnedVerts_ClosestPrimT(undefined4 param_1,float *param_2,byte *param_3,int param_4,byte *param_5,int param_6,
            int param_7,byte *param_8,int param_9,undefined4 param_10,int param_11,float param_12,
            ushort *param_13,float *param_14,int *param_15)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  float fVar10;
  ushort *puVar11;
  int iVar12;
  
  uVar8 = (uint)param_8;
  *param_14 = _DAT_00c2b850;
  iVar12 = 0;
  *param_15 = 0;
  if (((((((param_3 == (byte *)0x0) || (param_5 == (byte *)0x0)) || (param_7 == 0)) ||
        ((_DAT_008090d8 <=
          ABS((*param_2 * *param_2 + param_2[2] * param_2[2] + param_2[1] * param_2[1]) -
              _DAT_007ff9d8) || (param_8 == (byte *)0x0)))) || (param_9 == 0)) ||
      (((param_11 != 3 && (param_11 != 4)) && (param_11 != 5)))) || ((uint)param_12 < 3)) {
    SErr_SetCachedError(0x57);
  }
  else {
    if ((DAT_00c2b854 & 1) == 0) {
      DAT_00c2b854 = DAT_00c2b854 | 1;
      _DAT_00c2b968 = 0;
      DAT_00c2b96c = 0;
      DAT_00c2b970 = 0;
      Crt_AtexitMapOnexitResult(NTempest_C3Vector_FreeBlock);
    }
    if (DAT_00c2b96c < param_8) {
      C3Vector_SetCapacity(param_8);
      if (DAT_00c2b96c < param_8) {
        iVar6 = DAT_00c2b96c * 0xc;
        iVar7 = (int)param_8 - DAT_00c2b96c;
        do {
          puVar3 = (undefined4 *)(DAT_00c2b970 + iVar6);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
          }
          iVar6 = iVar6 + 0xc;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      DAT_00c2b96c = (uint)param_8;
    }
    param_8 = param_5;
    param_5 = param_3;
    param_3 = (byte *)uVar8;
    do {
      pfVar4 = (float *)TransformOfAPoint((uint)*param_5 * 0x40 + param_7);
      uVar8 = 1;
      fVar2 = (float)*param_8;
      fVar1 = pfVar4[1];
      fVar10 = pfVar4[2];
      pfVar5 = (float *)(iVar12 + DAT_00c2b970);
      *pfVar5 = fVar2 * *pfVar4;
      pfVar5[1] = fVar2 * fVar1;
      pfVar5[2] = fVar2 * fVar10;
      pbVar9 = param_8;
      do {
        pbVar9 = pbVar9 + 1;
        if (*pbVar9 == 0) break;
        pfVar4 = (float *)TransformOfAPoint((uint)pbVar9[(int)param_5 - (int)param_8] * 0x40 +
                                            param_7);
        uVar8 = uVar8 + 1;
        fVar2 = (float)*pbVar9;
        fVar1 = pfVar4[1];
        fVar10 = pfVar4[2];
        pfVar5 = (float *)(iVar12 + DAT_00c2b970);
        *pfVar5 = fVar2 * *pfVar4 + *pfVar5;
        pfVar5[1] = fVar2 * fVar1 + pfVar5[1];
        pfVar5[2] = fVar2 * fVar10 + pfVar5[2];
      } while (uVar8 < 4);
      puVar11 = param_13;
      fVar1 = param_12;
      pfVar5 = (float *)(DAT_00c2b970 + iVar12);
      *pfVar5 = *(float *)(DAT_00c2b970 + iVar12) * _DAT_008026c8;
      param_8 = param_8 + param_6;
      param_5 = param_5 + param_4;
      iVar12 = iVar12 + 0xc;
      pfVar5[1] = pfVar5[1] * _DAT_008026c8;
      pfVar5[2] = pfVar5[2] * _DAT_008026c8;
      param_3 = (byte *)((int)param_3 - 1);
    } while (param_3 != (byte *)0x0);
    if (param_11 == 3) {
      iVar12 = 0;
      if (param_12 != 0.0) {
        puVar11 = param_13 + 1;
        iVar6 = ((int)param_12 - 1U) / 3 + 1;
        do {
          iVar7 = RayTri_StoreT_IfUnitDirAndBary(DAT_00c2b970 + (uint)puVar11[-1] * 0xc,
                               DAT_00c2b970 + (uint)*puVar11 * 0xc,
                               DAT_00c2b970 + (uint)puVar11[1] * 0xc,&param_12);
          if (((iVar7 != 0) && (DAT_007ffd74 <= param_12)) && (param_12 < *param_14)) {
            *param_14 = param_12;
            *param_15 = iVar12;
          }
          puVar11 = puVar11 + 3;
          iVar12 = iVar12 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    else if (param_11 == 4) {
      fVar10 = 2.8026e-45;
      if (2 < (uint)param_12) {
        do {
          iVar12 = RayTri_StoreT_IfUnitDirAndBary(DAT_00c2b970 + (uint)*puVar11 * 0xc,
                                DAT_00c2b970 + (uint)puVar11[1] * 0xc,
                                DAT_00c2b970 + (uint)puVar11[2] * 0xc,&param_12);
          if (((iVar12 != 0) && (DAT_007ffd74 <= param_12)) && (param_12 < *param_14)) {
            *param_14 = param_12;
            *param_15 = (int)fVar10 - 2;
          }
          fVar10 = (float)((int)fVar10 + 1);
          puVar11 = puVar11 + 1;
        } while ((uint)fVar10 < (uint)fVar1);
      }
    }
    else if ((param_11 == 5) && (fVar10 = 2.8026e-45, 2 < (uint)param_12)) {
      do {
        iVar12 = RayTri_StoreT_IfUnitDirAndBary(DAT_00c2b970 + (uint)*puVar11 * 0xc,
                              DAT_00c2b970 + (uint)puVar11[(int)fVar10 - 1] * 0xc,
                              DAT_00c2b970 + (uint)puVar11[(int)fVar10] * 0xc,&param_12);
        if ((iVar12 != 0) && ((DAT_007ffd74 <= param_12 && (param_12 < *param_14)))) {
          *param_14 = param_12;
          *param_15 = (int)fVar10 - 2;
        }
        fVar10 = (float)((int)fVar10 + 1);
      } while ((uint)fVar10 < (uint)fVar1);
    }
    if (*param_14 != _DAT_00c2b850) {
      return 1;
    }
  }
  return 0;
}

