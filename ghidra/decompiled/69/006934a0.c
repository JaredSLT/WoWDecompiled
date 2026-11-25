
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Score3Axes_StoreBestAxisAndPlane(int param_1,int *param_2,float *param_3,int param_4,uint param_5)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  uint local_54;
  float local_50;
  int local_4c;
  float local_48;
  int local_44;
  int local_40;
  float local_3c [6];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  local_40 = 0;
  local_50 = 0.0;
  local_48 = 999999.9;
  local_3c[0] = 0.0;
  local_3c[1] = 0.0;
  local_3c[2] = 0.0;
  SegmentCount_Splat3(0);
  BoundsMinMax_from_field_0x1c_indices(local_3c,param_4,param_5);
  local_4c = 0;
  pfVar5 = (float *)&DAT_00ca03c0;
  local_44 = 3;
  do {
    iVar3 = 1;
    local_10 = (int)ROUND(local_3c[local_4c] - _DAT_0086a570);
    local_8 = (local_3c[local_4c + 3] - local_3c[local_4c]) * _DAT_00802998;
    if (0 < (int)ROUND(local_8 - _DAT_0086a570)) {
      iVar3 = (int)ROUND((local_3c[local_4c + 3] - local_3c[local_4c]) * _DAT_00802998 -
                         _DAT_0086a570);
    }
    local_8 = (float)iVar3;
    while (local_10 <= (int)ROUND(local_3c[local_4c + 3] - _DAT_0086a570)) {
      local_18 = 0;
      local_20 = 0;
      local_14 = 0;
      local_1c = 0;
      local_54 = 0;
      iVar6 = 0;
      if (param_5 != 0) {
        do {
          iVar6 = 0;
          local_c = 0;
          local_24 = 0;
          uVar4 = 0;
          do {
            pfVar1 = (float *)(*(int *)(param_1 + 0x1c) +
                              (uint)*(ushort *)
                                     (*(int *)(param_1 + 0x14) +
                                      (uint)*(ushort *)(param_4 + local_54 * 2) * 6 + uVar4 * 2) *
                              0xc);
            fVar2 = (*pfVar1 * pfVar5[-1] + pfVar1[1] * *pfVar5 + pfVar1[2] * pfVar5[1]) -
                    (float)local_10;
            if (fVar2 <= DAT_007ffd74) {
              if (DAT_007ffd74 <= fVar2) {
                iVar6 = iVar6 + 1;
                local_c = local_c + 1;
                local_24 = local_24 + 1;
              }
              else {
                local_c = local_c + 1;
              }
            }
            else {
              iVar6 = iVar6 + 1;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < 3);
          if (local_24 == 3) {
            local_18 = local_18 + 1;
          }
          else if (iVar6 == 3) {
            local_20 = local_20 + 1;
          }
          else if (local_c == 3) {
            local_14 = local_14 + 1;
          }
          else {
            local_1c = local_1c + 1;
          }
          local_54 = local_54 + 1;
          iVar6 = local_20;
        } while (local_54 < param_5);
      }
      fVar2 = ABS((float)(uint)(iVar6 - local_14)) + (float)(local_1c * 2) + (float)local_18;
      if ((fVar2 != DAT_007ffd74) && (fVar2 < local_48)) {
        local_50 = (float)local_10;
        local_48 = fVar2;
        local_40 = local_4c;
      }
      local_10 = local_10 + iVar3;
    }
    local_4c = local_4c + 1;
    pfVar5 = pfVar5 + 3;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  *param_2 = local_40;
  *param_3 = local_50;
  return;
}

