
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
AdtCell_InterpHeightNormalFlag(float *param_1,uint *param_2,float *param_3,undefined4 *param_4,uint *param_5)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  char cVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  float10 fVar17;
  float10 fVar18;
  uint local_10;
  
  cVar13 = CMapObj_FirstRayHitReturn1(param_3,param_4);
  if (cVar13 != '\0') {
    *param_5 = 0;
    return 1;
  }
  fVar11 = -(param_1[1] - _DAT_007ffab4) * _DAT_0081073c;
  fVar12 = -(*param_1 - _DAT_007ffab4) * _DAT_0081073c;
  uVar3 = (uint)ROUND(fVar11 - _DAT_0086a750);
  uVar4 = (uint)ROUND(fVar12 - _DAT_0086a750);
  if (((&DAT_00c96318)[((int)uVar4 >> 7 & 0x3fU) * 0x40 + ((int)uVar3 >> 7 & 0x3fU)] != 0) &&
     (iVar6 = *(int *)((&DAT_00c96318)[((int)uVar4 >> 7 & 0x3fU) * 0x40 + ((int)uVar3 >> 7 & 0x3fU)]
                       + 0x278 + (((int)uVar4 >> 3 & 0xfU) * 0x10 + ((int)uVar3 >> 3 & 0xfU)) * 4),
     iVar6 != 0)) {
    fVar11 = fVar11 - (float)(int)uVar3;
    piVar16 = (int *)(iVar6 + 0x118);
    local_10 = 0;
    do {
      iVar6 = *piVar16;
      if (iVar6 != 0) {
        bVar5 = *(byte *)(*(int *)(iVar6 + 0x10) + (uVar4 & 7) * 8 + (uVar3 & 7));
        uVar14 = (uint)bVar5;
        *param_5 = (uint)(bVar5 >> 7);
        if ((uVar14 & 0xf) != 0xf) {
          if ((uVar14 & 3) == 1) {
            if (param_1[2] < _DAT_008029d0) {
              *param_3 = 0.0;
              *param_4 = 0;
              param_4[1] = 0;
              param_4[2] = 0;
              *param_2 = uVar14 & 3;
              return 1;
            }
          }
          else {
            iVar1 = (uVar3 & 7) + (uVar4 & 7) * 9;
            iVar7 = *(int *)(iVar6 + 0xc);
            pfVar2 = (float *)(iVar7 + 0x4c + iVar1 * 8);
            fVar8 = (*(float *)(iVar7 + 0xc + iVar1 * 8) - *(float *)(iVar7 + 4 + iVar1 * 8)) *
                    fVar11 + *(float *)(iVar7 + 4 + iVar1 * 8);
            fVar8 = (((*(float *)(iVar7 + 0x54 + iVar1 * 8) - *pfVar2) * fVar11 + *pfVar2) - fVar8)
                    * (fVar12 - (float)(int)uVar4) + fVar8;
            *param_3 = fVar8;
            if (param_1[2] < fVar8) {
              iVar1 = *(int *)(iVar6 + 0x14);
              if (iVar1 == 0) {
                *param_4 = 0;
                param_4[1] = 0;
                param_4[2] = 0;
              }
              else if (iVar1 == 1) {
                fVar8 = *(float *)(*(int *)(iVar6 + 0x18) + 0xc);
                fVar17 = (float10)Vec3_SquaredDistance(param_1);
                if ((float10)fVar8 * (float10)fVar8 < fVar17) {
                  puVar15 = (undefined4 *)SegmentCount_Splat3(0);
                  *param_4 = *puVar15;
                  param_4[1] = puVar15[1];
                  param_4[2] = puVar15[2];
                }
                else {
                  puVar15 = (undefined4 *)
                            C3Vector_ScaleByFloat(*(undefined4 *)(*(int *)(iVar6 + 0x18) + 0x1c));
                  *param_4 = *puVar15;
                  param_4[1] = puVar15[1];
                  param_4[2] = puVar15[2];
                }
              }
              else if (iVar1 == 2) {
                fVar8 = *(float *)(*(int *)(iVar6 + 0x18) + 0xc);
                fVar17 = (float10)Vec3_SquaredDistance(param_1);
                fVar9 = *(float *)(*(int *)(iVar6 + 0x18) + 0x34);
                fVar18 = (float10)Vec3_SquaredDistance(param_1);
                bVar10 = (float10)fVar9 * (float10)fVar9 < fVar18;
                if ((float10)fVar8 * (float10)fVar8 < fVar17) {
                  if (bVar10) {
                    puVar15 = (undefined4 *)SegmentCount_Splat3(0);
                    *param_4 = *puVar15;
                    param_4[1] = puVar15[1];
                    param_4[2] = puVar15[2];
                  }
                  else {
                    puVar15 = (undefined4 *)
                              C3Vector_ScaleByFloat(*(undefined4 *)(*(int *)(iVar6 + 0x18) + 0x44));
                    *param_4 = *puVar15;
                    param_4[1] = puVar15[1];
                    param_4[2] = puVar15[2];
                  }
                }
                else if (bVar10) {
                  puVar15 = (undefined4 *)
                            C3Vector_ScaleByFloat(*(undefined4 *)(*(int *)(iVar6 + 0x18) + 0x1c));
                  *param_4 = *puVar15;
                  param_4[1] = puVar15[1];
                  param_4[2] = puVar15[2];
                }
                else {
                  puVar15 = (undefined4 *)Vec3_StoreSum(*(int *)(iVar6 + 0x18) + 0x38);
                  *param_4 = *puVar15;
                  param_4[1] = puVar15[1];
                  param_4[2] = puVar15[2];
                  Vec3_NormalizeInPlace();
                  CameraClip_ScaleVec3((*(float *)(*(int *)(iVar6 + 0x18) + 0x44) +
                               *(float *)(*(int *)(iVar6 + 0x18) + 0x1c)) * _DAT_007ffa24);
                }
              }
            }
            if (param_1[2] < *param_3 + _DAT_008029d0) {
              *param_2 = uVar14 & 3;
              return 1;
            }
          }
        }
      }
      local_10 = local_10 + 1;
      piVar16 = piVar16 + 1;
    } while (local_10 < 4);
  }
  return 0;
}

