
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
AdtRay_PickTrisThenM2(float *param_1,float *param_2,float *param_3,uint param_4,int *param_5)

{
  float fVar1;
  uint *puVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  float local_54;
  uint local_50;
  float *local_4c;
  float local_48;
  uint local_44;
  uint local_40;
  float *local_3c;
  int local_38;
  int *local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  int local_20;
  uint *local_1c;
  int local_18;
  float local_14;
  int *local_10;
  int local_c;
  float local_8;
  
  puVar2 = DAT_00c962c8;
  local_50 = DAT_00c962c8[1] & 0x2000;
  local_c = 0;
  local_20 = 0;
  local_18 = DAT_00c89f40;
  uVar6 = *DAT_00c962c8 & 0x2000;
  local_44 = param_4 & 0xf0000f;
  local_4c = param_2;
  local_3c = param_1;
  local_24 = uVar6;
  if (local_44 != 0) {
    WorldFrame_RayPickGuid_SetFlag300();
  }
  local_30 = *local_4c - *param_1;
  local_2c = local_4c[1] - param_1[1];
  local_28 = local_4c[2] - param_1[2];
  local_8 = *param_3;
  local_14 = _DAT_007ff9d8 / SQRT(local_30 * local_30 + local_2c * local_2c + local_28 * local_28);
  local_30 = local_30 * local_14;
  local_2c = local_2c * local_14;
  local_28 = local_28 * local_14;
  uVar8 = local_50;
  iVar7 = local_38;
  while (local_38 = iVar7, local_18 != 0) {
    uVar5 = *puVar2;
    uVar9 = puVar2[1];
    local_1c = puVar2 + 2;
    local_18 = local_18 + -2;
    if ((0x2000 < uVar5) || (0x2000 < uVar9)) break;
    local_50 = uVar5 & 0x1ff8;
    if ((local_50 != uVar8) || ((uVar9 & 0x1ff8) != uVar6)) {
      if (((&DAT_00c96318)[(uVar9 >> 7 & 0x3f) * 0x40 + (uVar5 >> 7 & 0x3f)] == 0) ||
         (local_c = *(int *)((&DAT_00c96318)[(uVar9 >> 7 & 0x3f) * 0x40 + (uVar5 >> 7 & 0x3f)] +
                             0x278 + ((uVar9 >> 3 & 0xf) * 0x10 + (uVar5 >> 3 & 0xf)) * 4),
         local_c == 0)) break;
      uVar6 = uVar9 & 0x1ff8;
      local_24 = uVar6;
      if (local_44 != 0) {
        DllHead_RelinkFlaggedIfStampDiffers();
      }
      uVar8 = local_50;
      if ((param_4 & 0xf00000) != 0) {
        DllHead_CallbackThenRelinkIfHit();
        uVar8 = local_50;
      }
    }
    local_50 = uVar8;
    local_40 = uVar5 & 7;
    uVar9 = uVar9 & 7;
    if (((param_4 & 0x100) != 0) &&
       (((&DAT_008103f8)[(local_40 >> 1) + (uVar9 >> 1) * 4] &
        (uint)*(ushort *)(*(int *)(local_c + 0xf08) + 0x3c)) == 0)) {
      iVar7 = uVar9 * 0x11 + local_40;
      local_10 = &DAT_0081047c;
      do {
        local_64 = iVar7 + 9;
        local_60 = local_10[1] + iVar7;
        local_5c = *local_10 + iVar7;
        local_48 = 0.0;
        cVar3 = RayTri_BarycentricWithinSlack(&local_64,&local_48,0,0x3c23d70a);
        if (((cVar3 != '\0') && (fVar1 = local_48 * local_14, fVar1 < local_8)) &&
           (DAT_007ffd74 <= fVar1)) {
          local_20 = local_c;
          local_8 = fVar1;
        }
        local_10 = local_10 + 2;
        uVar6 = local_24;
      } while ((int)local_10 < 0x81049c);
    }
    uVar8 = local_50;
    iVar7 = local_38;
    puVar2 = local_1c;
    if (((param_4 & 0xf0000) != 0) && (piVar4 = (int *)(local_c + 0x118), piVar4 != (int *)0x0)) {
      local_10 = (int *)0x10000;
      local_38 = 4;
      uVar5 = local_40;
      do {
        iVar7 = *piVar4;
        local_58 = iVar7 + 0x34;
        local_34 = piVar4;
        if (((((uint)local_10 & param_4) != 0) && (iVar7 != 0)) &&
           ((*(byte *)(*(int *)(iVar7 + 0x10) + uVar9 * 8 + uVar5) & 0xf) != 0xf)) {
          iVar7 = uVar5 + uVar9 * 9;
          uVar8 = 0;
          do {
            local_70 = *(int *)((int)&DAT_0081049c + uVar8) + iVar7;
            local_6c = *(int *)((int)&DAT_008104a0 + uVar8) + iVar7;
            local_68 = *(int *)((int)&DAT_008104a4 + uVar8) + iVar7;
            local_54 = 0.0;
            cVar3 = RayTri_BarycentricWithinSlack(&local_70,&local_54,0,0x3c23d70a);
            if (((cVar3 != '\0') && (fVar1 = local_54 * local_14, fVar1 < local_8)) &&
               (DAT_007ffd74 <= fVar1)) {
              local_20 = local_c;
              local_8 = fVar1;
            }
            uVar8 = uVar8 + 0xc;
            uVar5 = local_40;
            uVar6 = local_24;
          } while (uVar8 < 0x18);
        }
        piVar4 = local_34 + 1;
        local_10 = (int *)((int)local_10 << 1);
        local_38 = local_38 + -1;
        uVar8 = local_50;
        iVar7 = 0;
        local_34 = piVar4;
        puVar2 = local_1c;
      } while (local_38 != 0);
    }
  }
  if (local_44 != 0) {
    local_50 = uVar8;
    TransformOfAPoint(&DAT_00c7cd30);
    TransformOfAPoint(&DAT_00c7cd30);
    M2Scene_RaycastMesh(&local_64,&local_70,&local_8,0);
  }
  if (*param_3 <= local_8) {
    return 0;
  }
  *param_3 = local_8;
  if (param_5 != (int *)0x0) {
    *param_5 = local_20;
  }
  return 1;
}

