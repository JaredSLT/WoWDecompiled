
undefined4 __fastcall PointInPoly_Stride3_DAT_00cf5c80(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  int local_18;
  int local_10;
  bool local_6;
  bool local_5;
  
  iVar2 = *(int *)(&DAT_00cf5c80 + param_4 * 8) * 4;
  iVar8 = param_3 * 3 + -3;
  iVar6 = *(int *)(&DAT_00cf5c80 + param_4 * 8) + iVar8;
  fVar3 = *(float *)(param_2 + iVar6 * 4);
  fVar4 = *(float *)(iVar2 + param_1);
  local_5 = false;
  uVar7 = CONCAT22((short)((uint)iVar6 >> 0x10),
                   (ushort)(fVar3 < fVar4) << 8 | (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
                   (ushort)(fVar3 == fVar4) << 0xe);
  if (param_3 != 0) {
    local_10 = 0;
    pfVar9 = (float *)(iVar2 + param_2);
    local_18 = param_3;
    local_6 = fVar3 < fVar4 == 0;
    do {
      bVar5 = *(float *)(iVar2 + param_1) <= *pfVar9;
      if ((local_6 != bVar5) &&
         (iVar6 = *(int *)(&DAT_00cf5c7c + param_4 * 8),
         pfVar1 = (float *)(param_2 + (local_10 + iVar6) * 4),
         fVar3 = (*pfVar9 - *(float *)(iVar2 + param_1)) *
                 (*(float *)(param_2 + (iVar8 + iVar6) * 4) - *pfVar1),
         fVar4 = (*(float *)(iVar2 + iVar8 * 4 + param_2) - *pfVar9) *
                 (*pfVar1 - *(float *)(param_1 + iVar6 * 4)),
         (fVar4 < fVar3 != (fVar4 == fVar3)) == bVar5)) {
        local_5 = local_5 == false;
      }
      pfVar9 = pfVar9 + 3;
      local_18 = local_18 + -1;
      uVar7 = 0;
      iVar8 = local_10;
      local_10 = local_10 + 3;
      local_6 = bVar5;
    } while (local_18 != 0);
  }
  return CONCAT31((int3)((uint)uVar7 >> 8),local_5);
}

