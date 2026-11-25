
bool __fastcall PointInPoly_IntIdx_DAT_00cf5c80(int param_1,int param_2,int *param_3,uint param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint local_14;
  bool local_6;
  bool local_5;
  
  local_5 = false;
  local_14 = 0;
  iVar10 = param_3[param_4 - 1];
  iVar3 = *(int *)(&DAT_00cf5c80 + param_5 * 8);
  iVar7 = *param_3;
  local_6 = *(float *)(param_1 + iVar3 * 4) <=
            *(float *)(param_2 + (iVar10 + iVar3 + iVar10 * 2) * 4);
  if (param_4 != 0) {
    do {
      iVar9 = iVar7;
      iVar7 = iVar9 * 3;
      iVar8 = iVar7 + iVar3;
      pfVar1 = (float *)(param_2 + iVar8 * 4);
      bVar4 = *(float *)(param_1 + iVar3 * 4) <= *(float *)(param_2 + iVar8 * 4);
      if ((local_6 != bVar4) &&
         (iVar8 = *(int *)(&DAT_00cf5c7c + param_5 * 8),
         pfVar2 = (float *)(param_2 + (iVar7 + iVar8) * 4),
         fVar5 = (*pfVar1 - *(float *)(param_1 + iVar3 * 4)) *
                 (*(float *)(param_2 + (iVar8 + iVar10 * 3) * 4) - *pfVar2),
         fVar6 = (*(float *)(param_2 + (iVar3 + iVar10 * 3) * 4) - *pfVar1) *
                 (*pfVar2 - *(float *)(param_1 + iVar8 * 4)),
         (fVar6 < fVar5 != (fVar6 == fVar5)) == bVar4)) {
        local_5 = local_5 == false;
      }
      iVar10 = local_14 + 1;
      local_14 = local_14 + 1;
      iVar7 = param_3[iVar10];
      iVar10 = iVar9;
      local_6 = bVar4;
    } while (local_14 < param_4);
  }
  return local_5;
}

