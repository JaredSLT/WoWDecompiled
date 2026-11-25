
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall
ClearFacetCountThenQueryCellGrid(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  float *local_8;
  
  DAT_00c9a348 = DAT_00c9a348 + 1;
  DAT_00c89f20 = DAT_00c89f20 + 1;
  if (*(int *)(param_2 + 4) != 0) {
    uVar5 = 0;
    do {
      RetOnly_338();
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_2 + 4));
  }
  *(undefined4 *)(param_2 + 4) = 0;
  cVar2 = Vec3_StoreSum_2(param_3,param_4);
  if (cVar2 != '\0') {
    if (DAT_00c9e384 != 0) {
      return 1;
    }
    if ((((DAT_007ffd74 <= -(local_8[4] - _DAT_007ffab4)) &&
         (DAT_007ffd74 <= -(local_8[3] - _DAT_007ffab4))) &&
        (-(local_8[1] - _DAT_007ffab4) < _DAT_007ffab0)) &&
       (-(*local_8 - _DAT_007ffab4) < _DAT_007ffab0)) {
      local_1c = (int)ROUND(_DAT_00810ae4 * -(local_8[1] - _DAT_007ffab4) - _DAT_0086aa2c);
      local_20 = (int)ROUND(_DAT_00810ae4 * -(*local_8 - _DAT_007ffab4) - _DAT_0086aa2c);
      local_24 = (int)ROUND(_DAT_00810ae4 * -(local_8[4] - _DAT_007ffab4) - _DAT_0086aa2c);
      local_28 = (int)ROUND(_DAT_00810ae4 * -(local_8[3] - _DAT_007ffab4) - _DAT_0086aa2c);
      iVar3 = local_24 >> 3;
      iVar4 = local_20 >> 3;
      iVar6 = local_1c >> 3;
      param_4._3_1_ = 1;
      DAT_00c9e384 = 0;
      local_18 = local_1c;
      local_14 = local_20;
      local_10 = local_24;
      for (local_c = local_28 >> 3; iVar1 = iVar3, local_c <= iVar4; local_c = local_c + 1) {
        for (; iVar1 <= iVar6; iVar1 = iVar1 + 1) {
          cVar2 = AdtCell_AppendTerrainFacetsAndModels(&local_28,local_8,param_2,param_3);
          if (cVar2 == '\0') {
            param_4._3_1_ = 0;
          }
        }
      }
      return param_4._3_1_;
    }
  }
  return 0;
}

