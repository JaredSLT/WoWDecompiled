
bool __fastcall PointInPoly_UshortIdx_DAT_00cf5c80(int param_1,int param_2,ushort *param_3,uint param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  ushort uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_14;
  bool local_6;
  bool local_5;
  
  local_5 = false;
  local_14 = 0;
  uVar3 = *param_3;
  uVar11 = (uint)param_3[param_4 - 1];
  iVar4 = *(int *)(&DAT_00cf5c80 + param_5 * 8);
  local_6 = *(float *)(param_1 + iVar4 * 4) <= *(float *)(param_2 + (iVar4 + uVar11 * 3) * 4);
  if (param_4 != 0) {
    do {
      uVar10 = (uint)uVar3;
      iVar6 = uVar10 * 3;
      iVar9 = iVar6 + iVar4;
      pfVar1 = (float *)(param_2 + iVar9 * 4);
      bVar5 = *(float *)(param_1 + iVar4 * 4) <= *(float *)(param_2 + iVar9 * 4);
      if ((local_6 != bVar5) &&
         (iVar9 = *(int *)(&DAT_00cf5c7c + param_5 * 8),
         pfVar2 = (float *)(param_2 + (iVar6 + iVar9) * 4),
         fVar7 = (*pfVar1 - *(float *)(param_1 + iVar4 * 4)) *
                 (*(float *)(param_2 + (iVar9 + uVar11 * 3) * 4) - *pfVar2),
         fVar8 = (*(float *)(param_2 + (iVar4 + uVar11 * 3) * 4) - *pfVar1) *
                 (*pfVar2 - *(float *)(param_1 + iVar9 * 4)),
         (fVar8 < fVar7 != (fVar8 == fVar7)) == bVar5)) {
        local_5 = local_5 == false;
      }
      uVar3 = param_3[local_14 + 1];
      local_14 = local_14 + 1;
      uVar11 = uVar10;
      local_6 = bVar5;
    } while (local_14 < param_4);
  }
  return local_5;
}

