
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
Collide_QueryCellRange(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  float local_c;
  undefined4 local_8;
  
  DAT_00c89f20 = DAT_00c89f20 + 1;
  if (*(int *)(param_2 + 4) != 0) {
    uVar5 = 0;
    do {
      RetOnly_338();
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_2 + 4));
  }
  *(undefined4 *)(param_2 + 4) = 0;
  Aabb6_MinMaxOfVec3Span(8);
  local_20 = (int)ROUND(_DAT_00810ae4 * -(local_50 - _DAT_007ffab4) - _DAT_0086aa2c);
  local_24 = (int)ROUND(_DAT_00810ae4 * -(local_54 - _DAT_007ffab4) - _DAT_0086aa2c);
  local_28 = (int)ROUND(_DAT_00810ae4 * -(local_44 - _DAT_007ffab4) - _DAT_0086aa2c);
  local_c = _DAT_00810ae4 * -(local_48 - _DAT_007ffab4);
  local_2c = (int)ROUND(local_c - _DAT_0086aa2c);
  iVar4 = local_24 >> 3;
  iVar3 = local_28 >> 3;
  iVar6 = local_20 >> 3;
  local_1c = local_20;
  local_18 = local_24;
  local_14 = local_28;
  local_10 = local_2c;
  for (iVar2 = local_2c >> 3; iVar1 = iVar3, iVar2 <= iVar4; iVar2 = iVar2 + 1) {
    for (; iVar1 <= iVar6; iVar1 = iVar1 + 1) {
      Collide_GatherCellFacets(&local_2c,local_8,param_2,param_3);
    }
  }
  Camera_CollideLoadedObjects(param_3,param_4);
  return CONCAT31((int3)((uint)*(int *)(param_2 + 4) >> 8),*(int *)(param_2 + 4) != 0);
}

