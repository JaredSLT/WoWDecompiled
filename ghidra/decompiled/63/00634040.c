
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: introduced as the function */

uint __thiscall Movement_ResolveWalkFallTransport(int param_1,int param_2,uint param_3,float *param_4)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  uint local_28;
  undefined4 uStack_24;
  uint local_20;
  int iStack_1c;
  float local_18;
  uint local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  if (param_3 == 0) {
    return 0;
  }
  local_20 = param_3;
  iStack_1c = 0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  fVar2 = SQRT(param_4[2] * param_4[2] + param_4[1] * param_4[1] + *param_4 * *param_4);
  local_10 = fVar2 / ((float)param_3 * _DAT_00801360);
  if (_DAT_008026bc <= ABS(fVar2)) {
    fVar2 = _DAT_007ff9d8 / fVar2;
    local_48 = fVar2 * *param_4;
    local_44 = fVar2 * param_4[1];
    local_40 = fVar2 * param_4[2];
    local_3c = local_48;
    local_38 = local_44;
    local_34 = local_40;
  }
  param_4 = (float *)0x0;
  if (param_3 != 0) {
    do {
      if ((*(uint *)(param_1 + 0x40) & 0x200f) == 0) break;
      uVar6 = param_3 - (int)param_4;
      uStack_24 = 0;
      iVar5 = (int)param_4 + param_2;
      local_8 = (float)uVar6 * _DAT_00801360 * local_10;
      local_28 = uVar6;
      iVar3 = Movement_SweptBoxQuery(local_8,uVar6,local_48,local_44,local_40);
      if (iVar3 == 0) {
        Unit_AddTimeSkippedToField130(uVar6);
        *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) - uVar6;
        param_4 = (float *)param_3;
        break;
      }
      local_14 = *(uint *)(param_1 + 0x40);
      if (((local_14 & 0x2000) == 0) || (local_c = 1, *(float *)(param_1 + 0xa0) == DAT_007ffd74)) {
        local_c = 0;
      }
      local_20 = *(uint *)(param_1 + 0x38);
      iStack_1c = *(int *)(param_1 + 0x3c);
      local_18 = *(float *)(param_1 + 0x84);
      if ((((*(int *)(param_1 + 0xa4) == 0) ||
           (uVar1 = *(uint *)(*(int *)(param_1 + 0xa4) + 0x18), (uVar1 & 4) != 0)) ||
          ((uVar1 & 0x200) == 0)) && ((local_14 & 0x200800) == 0)) {
        if ((local_14 & 0x2000) == 0) {
          local_38 = local_48;
          local_34 = local_44;
          iVar3 = Walk(iVar5,uVar6,local_8,&local_38);
        }
        else {
          local_30 = local_48;
          local_2c = local_44;
          iVar3 = Fall(iVar5,uVar6,local_8,&local_30);
        }
      }
      else {
        iVar3 = Transport(iVar5,uVar6,local_8,local_48,local_44,local_40);
      }
      param_4 = (float *)((int)param_4 + iVar3);
      if ((local_20 == *(uint *)(param_1 + 0x38)) && (iStack_1c == *(int *)(param_1 + 0x3c))) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      Movement_ApplyFlagChanges((int)param_4 + param_2,param_3 - (int)param_4,local_14,local_c,uVar4);
      if (((*(int *)(param_1 + 0xa4) == 0) ||
          ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) != 0)) &&
         (*(float *)(param_1 + 0x84) != local_18)) {
        Movement_StoreSelectedSpeed84(0);
        break;
      }
      if ((*(int *)(param_1 + 0x58) == 0) && ((*(byte *)(param_1 + 0x40) & 0xf) != 0)) {
        *(uint *)(param_1 + 0x58) = param_3 - (int)param_4;
      }
    } while (param_4 < param_3);
  }
  if (((*(int *)(param_1 + 0xa4) == 0) ||
      (uVar6 = *(uint *)(*(int *)(param_1 + 0xa4) + 0x18), (uVar6 & 4) != 0)) ||
     ((uVar6 & 0x200) == 0)) {
    Collide_WriteMeanOfSixExtentPlanes();
  }
  Movement_TransformPointOrCopy(&local_48,param_1 + 0x10);
  return (uint)param_4;
}

