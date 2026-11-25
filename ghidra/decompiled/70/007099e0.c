
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall M2Scene_RaycastBounds(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  float10 fVar12;
  undefined1 local_f8 [96];
  float local_98;
  float local_94;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  uint local_78;
  int *local_74;
  int local_70;
  uint local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int *local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*param_4 < _DAT_0080c5c8) {
    for (iVar10 = *(int *)(param_1 + 0x130); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x418)) {
      **(undefined4 **)(iVar10 + 0x414) = 0;
      *(undefined4 *)(iVar10 + 0x414) = 0;
    }
    *(undefined4 *)(param_1 + 300) = 0;
    return 0;
  }
  local_2c = *param_3 - *param_2;
  local_10 = param_3[1] - param_2[1];
  local_c = param_3[2] - param_2[2];
  local_1c = SQRT(local_2c * local_2c + local_10 * local_10 + local_c * local_c);
  iVar10 = *(int *)(param_1 + 0x130);
  if (local_1c < _DAT_0080c5c8) {
    for (; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x418)) {
      **(undefined4 **)(iVar10 + 0x414) = 0;
      *(undefined4 *)(iVar10 + 0x414) = 0;
    }
    *(undefined4 *)(param_1 + 300) = 0;
    return 0;
  }
  local_34 = _DAT_007ff9d8 / local_1c;
  uVar11 = 0;
  local_2c = local_34 * local_2c;
  local_28 = local_34 * local_10;
  local_24 = local_34 * local_c;
  for (; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x418)) {
    uVar11 = uVar11 + 1;
  }
  local_70 = param_1;
  if (*(uint *)(param_1 + 0x13c) < uVar11) {
    if (*(int *)(param_1 + 0x134) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x134),s_delete___0082e204,0xffffffff,0);
    }
    if (*(int *)(param_1 + 0x138) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x138),s_delete___0082e204,0xffffffff,0);
    }
    if (*(int *)(param_1 + 0x13c) == 0) {
      *(undefined4 *)(param_1 + 0x13c) = 1;
    }
    uVar6 = *(uint *)(param_1 + 0x13c);
    if (uVar6 < uVar11) {
      do {
        uVar6 = uVar6 << 1;
      } while (uVar6 < uVar11);
      *(uint *)(param_1 + 0x13c) = uVar6;
    }
    uVar7 = SMem3_AllocThenZeroIfFlag8(*(int *)(param_1 + 0x13c) << 4,s_E__build_buildWoW_Engine_Source__008731d4,
                         0x5bd,0);
    *(undefined4 *)(param_1 + 0x134) = uVar7;
    uVar7 = SMem3_AllocThenZeroIfFlag8(*(int *)(param_1 + 0x13c) << 2,s_E__build_buildWoW_Engine_Source__008731d4,
                         0x5be,0);
    *(undefined4 *)(param_1 + 0x138) = uVar7;
  }
  iVar10 = *(int *)(param_1 + 0x130);
  local_20 = 0;
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  if (iVar10 != 0) {
    local_18 = 0.0;
    do {
      **(undefined4 **)(iVar10 + 0x414) = 0;
      *(undefined4 *)(iVar10 + 0x414) = 0;
      if (*(int *)(iVar10 + 0x10) != 0) {
        iVar2 = *(int *)(*(int *)(iVar10 + 0x30) + 0x130);
        if (*(int *)(iVar10 + 0x410) == 3) {
          local_8 = (float)(iVar2 + 0xd0);
        }
        else {
          local_8 = (float)(*(int *)(*(int *)(iVar10 + 0x90) + 0xa4) * 0x44 + 0x24 +
                           *(int *)(iVar2 + 0x20));
        }
        pfVar8 = (float *)Vec3_StoreSum((int)local_8 + 0xc);
        C3Vector_StoreXYZ(*pfVar8 * _DAT_007ffa24,pfVar8[1] * _DAT_007ffa24,pfVar8[2] * _DAT_007ffa24);
        local_44 = local_88;
        local_3c = local_80;
        local_40 = local_84;
        local_38 = *(float *)((int)local_8 + 0x18);
        if (local_38 == DAT_007ffd74) {
          pfVar8 = (float *)Vec3_StoreSum(iVar2 + 0xc0);
          C3Vector_StoreXYZ(*pfVar8 * _DAT_007ffa24,pfVar8[1] * _DAT_007ffa24,pfVar8[2] * _DAT_007ffa24);
          local_44 = local_50;
          local_40 = local_4c;
          local_3c = local_48;
          local_38 = *(float *)(iVar2 + 0xcc);
        }
        pfVar8 = (float *)TransformOfAPoint((float *)(iVar10 + 0xbc));
        fVar4 = DAT_007ffd74;
        local_44 = *pfVar8 - *param_2;
        local_40 = pfVar8[1] - param_2[1];
        local_3c = pfVar8[2] - param_2[2];
        fVar1 = *(float *)(iVar10 + 0xbc);
        fVar1 = (*(float *)(iVar10 + 0xc4) * *(float *)(iVar10 + 0xc4) +
                *(float *)(iVar10 + 0xc0) * *(float *)(iVar10 + 0xc0) + fVar1 * fVar1) * local_38 *
                local_38;
        local_8 = local_44 * local_2c + local_40 * local_28 + local_3c * local_24;
        local_98 = local_24 * local_8;
        local_94 = local_2c * local_8 - local_44;
        fVar3 = local_28 * local_8 - local_40;
        fVar3 = local_94 * local_94 + fVar3 * fVar3 + (local_98 - local_3c) * (local_98 - local_3c);
        local_14 = local_44;
        local_10 = local_40;
        local_c = local_3c;
        if (fVar3 <= fVar1) {
          fVar1 = SQRT(fVar1 - fVar3);
          local_30 = (int *)(local_8 + fVar1);
          if ((DAT_007ffd74 <= (float)local_30) && (fVar1 = local_8 - fVar1, fVar1 <= local_1c)) {
            piVar9 = (int *)(*(int *)(param_1 + 0x134) + (int)local_18);
            *piVar9 = iVar10;
            fVar3 = DAT_007ffd74;
            if (fVar4 < fVar1) {
              fVar3 = fVar1;
            }
            piVar9[1] = (int)fVar3;
            piVar9[2] = (int)local_30;
            piVar9[3] = *(int *)(iVar10 + 0x420);
            *(uint *)(*(int *)(param_1 + 0x138) + local_20 * 4) = local_20;
            local_20 = local_20 + 1;
            local_18 = (float)((int)local_18 + 0x10);
            local_8 = fVar1;
          }
        }
      }
      iVar10 = *(int *)(iVar10 + 0x418);
    } while (iVar10 != 0);
  }
  uVar11 = local_20;
  local_6c = local_20;
  M2Scene_HeapSortByCmp(local_20,*(undefined4 *)(param_1 + 0x134));
  local_8 = local_1c;
  if (*param_4 < _DAT_007ff9d8) {
    local_8 = local_1c * *param_4;
  }
  local_30 = (int *)0x0;
  local_20 = 0;
  if (uVar11 != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x138) + local_20 * 4) * 0x10;
      local_74 = (int *)(iVar10 + *(int *)(param_1 + 0x134));
      if (local_8 <= *(float *)(iVar10 + 4 + *(int *)(param_1 + 0x134))) break;
      iVar10 = *(int *)(*(int *)(*local_74 + 0x30) + 0x130);
      if (*(int *)(*local_74 + 0x410) == 3) {
        fVar12 = (float10)TheDeterminant();
        Mat4_InverseScaledByRecip(local_f8,(float)fVar12);
        TransformOfAPoint(local_f8);
        TransformOfAPoint(local_f8);
        local_14 = local_50 - local_2c;
        local_68 = local_2c;
        local_10 = local_4c - local_28;
        local_64 = local_28;
        local_c = local_48 - local_24;
        uVar11 = *(uint *)(iVar10 + 0xf0);
        local_60 = local_24;
        local_78 = uVar11 + *(int *)(iVar10 + 0xec) * 2;
        local_7c = _DAT_007ff9d8 /
                   SQRT(local_14 * local_14 + local_10 * local_10 + local_c * local_c);
        local_5c = local_14 * local_7c;
        local_58 = local_10 * local_7c;
        local_54 = local_c * local_7c;
        if (uVar11 < local_78) {
          do {
            cVar5 = TheTriangleKernel(uVar11,&local_18,0,0x358637bd);
            if (((cVar5 != '\0') && (DAT_007ffd74 <= local_18)) &&
               (fVar1 = local_7c * local_18 * local_1c, fVar1 <= local_8)) {
              local_30 = local_74;
              local_8 = fVar1;
            }
            uVar11 = uVar11 + 6;
            param_1 = local_70;
          } while (uVar11 < local_78);
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < local_6c);
  }
  *(undefined4 *)(param_1 + 300) = 0;
  if (local_30 != (int *)0x0) {
    *param_4 = local_34 * local_8;
    return *(undefined4 *)(*local_30 + 0x41c);
  }
  return 0;
}

