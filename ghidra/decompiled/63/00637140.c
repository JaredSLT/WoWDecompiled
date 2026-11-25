
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Collide_MeanKeptFacetNormal(float *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_110 [45];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_20;
  int iStack_18;
  uint local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar5 = 0xf;
  do {
    SegmentCount_Splat3(0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0;
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_14 = 0;
  if (DAT_00c4e530 != 0) {
    iStack_18 = DAT_00c4e530;
    iVar3 = DAT_00c4e534;
    do {
      fVar1 = *(float *)(iVar5 + 8 + iVar3);
      if (fVar1 < _DAT_0080e028 == (fVar1 == _DAT_0080e028)) {
        puVar4 = (undefined4 *)(iVar5 + 0x10 + iVar3);
        puVar6 = local_110;
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        local_5c = 0xffffffff;
        local_58 = 0xffffffff;
        local_20 = 3;
        local_54 = 0xffffffff;
        iVar2 = Collide_ClipPolyUntilEmpty(local_110);
        iVar3 = DAT_00c4e534;
        if (iVar2 != 0) {
          local_10 = local_10 + *(float *)(iVar5 + DAT_00c4e534);
          local_14 = local_14 + 1;
          local_c = local_c + *(float *)(iVar5 + 4 + DAT_00c4e534);
          local_8 = local_8 + *(float *)(iVar5 + 8 + DAT_00c4e534);
        }
      }
      iVar5 = iVar5 + 0x34;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
    if (local_14 != 0) {
      fVar1 = _DAT_007ff9d8 / (float)local_14;
      local_10 = local_10 * fVar1;
      local_c = local_c * fVar1;
      local_8 = local_8 * fVar1;
      fVar1 = _DAT_007ff9d8 / SQRT(local_10 * local_10 + local_c * local_c + local_8 * local_8);
      *param_1 = fVar1 * local_10;
      param_1[1] = local_c * fVar1;
      param_1[2] = local_8 * fVar1;
      return;
    }
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 1.0;
  return;
}

