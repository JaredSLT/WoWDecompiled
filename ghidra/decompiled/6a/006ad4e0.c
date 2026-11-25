
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CellGrid_OrAdtHitByte(float *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  byte local_5;
  
  local_5 = 0;
  local_24 = (int)ROUND(_DAT_00810b44 * -(param_1[1] - _DAT_007ffab4) - _DAT_0086aac4);
  local_28 = (int)ROUND(_DAT_00810b44 * -(*param_1 - _DAT_007ffab4) - _DAT_0086aac4);
  local_2c = (int)ROUND(_DAT_00810b44 * -(param_1[4] - _DAT_007ffab4) - _DAT_0086aac4);
  local_30 = (int)ROUND(_DAT_00810b44 * -(param_1[3] - _DAT_007ffab4) - _DAT_0086aac4);
  iVar4 = local_28 >> 3;
  iVar3 = local_2c >> 3;
  iVar5 = local_24 >> 3;
  local_1c = local_24;
  local_18 = local_28;
  local_14 = local_2c;
  local_10 = local_30;
  for (local_c = local_30 >> 3; iVar1 = iVar3, local_20 = param_2, local_c <= iVar4;
      local_c = local_c + 1) {
    for (; iVar1 <= iVar5; iVar1 = iVar1 + 1) {
      bVar2 = AdtCell_EmitGridOrLiquidTris(&local_30,param_1,local_20,param_3);
      local_5 = local_5 | bVar2;
    }
    param_2 = local_20;
  }
  return CONCAT31((int3)((uint)local_c >> 8),local_5);
}

