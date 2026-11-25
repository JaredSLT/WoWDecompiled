
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
Terrain_BilerpLayerHeightBlend(int param_1,int param_2,float param_3,float param_4,float *param_5)

{
  int iVar1;
  float *pfVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  float10 fVar13;
  float10 fVar14;
  
  fVar6 = param_3 - (float)(int)ROUND(param_3 - _DAT_0086b6c0);
  uVar10 = (int)ROUND(param_3 - _DAT_0086b6c0) & 7;
  uVar9 = (int)ROUND(param_4 - _DAT_0086b6c0) & 7;
  uVar11 = 0;
  piVar12 = (int *)(param_1 + 0x118);
  while ((iVar4 = *piVar12, iVar4 == 0 ||
         (bVar3 = *(byte *)(*(int *)(iVar4 + 0x10) + uVar9 * 8 + uVar10), (bVar3 & 0xf) == 0xf))) {
    uVar11 = uVar11 + 1;
    piVar12 = piVar12 + 1;
    if (3 < uVar11) {
      return 0;
    }
  }
  if ((bVar3 & 3) == 1) {
    *param_5 = 0.0;
    return 1;
  }
  iVar5 = *(int *)(iVar4 + 0xc);
  iVar1 = uVar10 + uVar9 * 9;
  pfVar2 = (float *)(iVar5 + 0x4c + iVar1 * 8);
  fVar7 = (*(float *)(iVar5 + 0xc + iVar1 * 8) - *(float *)(iVar5 + 4 + iVar1 * 8)) * fVar6 +
          *(float *)(iVar5 + 4 + iVar1 * 8);
  fVar7 = (((*(float *)(iVar5 + 0x54 + iVar1 * 8) - *pfVar2) * fVar6 + *pfVar2) - fVar7) *
          (param_4 - (float)(int)ROUND(param_4 - _DAT_0086b6c0)) + fVar7;
  *param_5 = fVar7;
  if (*(float *)(param_2 + 8) < fVar7) {
    iVar1 = *(int *)(iVar4 + 0x14);
    if (iVar1 == 0) {
      SegmentCount_Splat3(0);
    }
    else {
      if (iVar1 == 1) {
        fVar6 = *(float *)(*(int *)(iVar4 + 0x18) + 0xc);
        fVar13 = (float10)Vec3_SquaredDistance(param_2);
        if (fVar13 <= (float10)fVar6 * (float10)fVar6) {
          C3Vector_ScaleByFloat(*(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x1c));
          return 1;
        }
        SegmentCount_Splat3(0);
        return 1;
      }
      if (iVar1 == 2) {
        fVar6 = *(float *)(*(int *)(iVar4 + 0x18) + 0xc);
        fVar13 = (float10)Vec3_SquaredDistance(param_2);
        fVar7 = *(float *)(*(int *)(iVar4 + 0x18) + 0x34);
        fVar14 = (float10)Vec3_SquaredDistance(param_2);
        bVar8 = fVar14 <= (float10)fVar7 * (float10)fVar7;
        if ((float10)fVar6 * (float10)fVar6 < fVar13) {
          if (bVar8) {
            C3Vector_ScaleByFloat(*(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x44));
            return 1;
          }
          SegmentCount_Splat3(0);
          return 1;
        }
        if (bVar8) {
          Vec3_StoreSum(*(int *)(iVar4 + 0x18) + 0x38);
          Vec3_NormalizeInPlace();
          CameraClip_ScaleVec3((*(float *)(*(int *)(iVar4 + 0x18) + 0x44) +
                       *(float *)(*(int *)(iVar4 + 0x18) + 0x1c)) * _DAT_007ffa24);
          return 1;
        }
        C3Vector_ScaleByFloat(*(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x1c));
        return 1;
      }
    }
  }
  return 1;
}

