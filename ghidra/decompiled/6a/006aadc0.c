
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
AdtCell_AppendTerrainFacetsAndModels(uint param_1,uint param_2,int *param_3,float *param_4,int param_5,uint param_6)

{
  float *pfVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_ECX;
  float *extraout_ECX_00;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined1 in_XMM1 [16];
  uint auStack_134 [23];
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_48 [4];
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_a8 = *(int *)(param_5 + 4);
  if ((&DAT_00c96318)[((int)param_2 >> 4 & 0x3fU) * 0x40 + ((int)param_1 >> 4 & 0x3fU)] == 0) {
    return 0;
  }
  iVar7 = *(int *)((&DAT_00c96318)[((int)param_2 >> 4 & 0x3fU) * 0x40 + ((int)param_1 >> 4 & 0x3fU)]
                   + 0x278 + ((param_2 & 0xf) * 0x10 + (param_1 & 0xf)) * 4);
  if (iVar7 != 0) {
    if ((*(byte *)(iVar7 + 0xc) & 0x40) != 0) {
      CFacet_AppendProtrudingSideQuads(param_5,param_6);
    }
    local_14 = param_3[1] + param_1 * -8;
    local_18 = *param_3 + param_2 * -8;
    local_10 = param_3[2] + param_2 * -8;
    local_c = param_3[3] + param_1 * -8;
    if (local_18 < 0) {
      local_18 = 0;
    }
    if (local_14 < 0) {
      local_14 = 0;
    }
    if (7 < local_10) {
      local_10 = 7;
    }
    if (7 < local_c) {
      local_c = 7;
    }
    pfVar6 = local_48;
    for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar6 = *param_4;
      param_4 = param_4 + 1;
      pfVar6 = pfVar6 + 1;
    }
    local_24 = -*(float *)(iVar7 + 0x6c);
    local_20 = -*(float *)(iVar7 + 0x70);
    local_1c = -*(float *)(iVar7 + 0x74);
    local_48[0] = local_48[0] + local_24;
    local_48[1] = local_48[1] + local_20;
    local_48[2] = local_48[2] + local_1c;
    Movement_AddVec3InPlace(&local_24);
    if ((param_6 & 0xf00) != 0) {
      local_8 = iVar7 + 0x83c + (local_18 * 0x11 + local_14) * 0xc;
      local_2c = local_18;
      if (local_18 <= local_10) {
        local_70 = (0x11 - ((local_c - local_14) + 1)) * 0xc;
        iVar9 = local_14;
        do {
          local_30 = iVar9;
          iVar9 = local_30;
          if (local_30 <= local_c) {
            iVar10 = (local_2c >> 1) << 2;
            local_a4 = iVar10;
            do {
              iVar9 = local_8;
              if (((&DAT_008103f8)[(local_30 >> 1) + iVar10] &
                  (uint)*(ushort *)(*(int *)(iVar7 + 0xf08) + 0x3c)) == 0) {
                uVar11 = 0;
                do {
                  iVar10 = *(int *)((int)&DAT_00810468 + uVar11);
                  puVar2 = auStack_134 + iVar10;
                  pfVar6 = (float *)(iVar9 + iVar10 * 0xc);
                  uVar11 = uVar11 + 4;
                  fVar3 = pfVar6[1] - local_48[1];
                  *puVar2 = (uint)((*(float *)(iVar9 + iVar10 * 0xc) - local_48[0]) + _DAT_008101b8)
                            >> 0x1f;
                  fVar4 = pfVar6[2] - local_48[2];
                  *puVar2 = *puVar2 | (uint)(fVar3 + _DAT_008101b8) >> 0x1e & 2;
                  fVar3 = local_48[3] - *pfVar6;
                  *puVar2 = *puVar2 | (uint)(fVar4 + _DAT_008101b8) >> 0x1d & 4;
                  fVar4 = local_38 - pfVar6[1];
                  *puVar2 = *puVar2 | (uint)(fVar3 + _DAT_008101b8) >> 0x1c & 8;
                  fVar3 = local_34 - pfVar6[2];
                  *puVar2 = *puVar2 | (uint)(fVar4 + _DAT_008101b8) >> 0x1b & 0x10;
                  *puVar2 = *puVar2 | (uint)(fVar3 + _DAT_008101b8) >> 0x1a & 0x20;
                } while (uVar11 < 0x14);
                piVar12 = &DAT_0081043c;
                do {
                  if ((auStack_134[piVar12[-1]] & auStack_134[piVar12[1]] & auStack_134[*piVar12])
                      == 0) {
                    NTempest_CFacet_GrowArray(1,1);
                    iVar9 = *(int *)(param_5 + 4);
                    *(int *)(param_5 + 4) = iVar9 + 1;
                    if (iVar9 * 0x34 + *(int *)(param_5 + 8) == 0) {
                      pfVar6 = (float *)0x0;
                    }
                    else {
                      pfVar6 = (float *)Float13_ZeroAxesThenFillScales(0);
                    }
                    iVar9 = local_8 + piVar12[-1] * 0xc;
                    local_88 = *(float *)(local_8 + piVar12[-1] * 0xc) + *(float *)(iVar7 + 0x6c);
                    local_84 = *(float *)(iVar9 + 4) + *(float *)(iVar7 + 0x70);
                    pfVar1 = pfVar6 + 4;
                    local_80 = *(float *)(iVar9 + 8) + *(float *)(iVar7 + 0x74);
                    *pfVar1 = local_88;
                    pfVar6[5] = local_84;
                    pfVar6[6] = local_80;
                    iVar9 = local_8 + *piVar12 * 0xc;
                    local_a0 = *(float *)(local_8 + *piVar12 * 0xc) + *(float *)(iVar7 + 0x6c);
                    local_9c = *(float *)(iVar9 + 4) + *(float *)(iVar7 + 0x70);
                    local_98 = *(float *)(iVar9 + 8) + *(float *)(iVar7 + 0x74);
                    pfVar6[7] = local_a0;
                    pfVar6[8] = local_9c;
                    pfVar6[9] = local_98;
                    iVar9 = local_8 + piVar12[1] * 0xc;
                    local_94 = *(float *)(local_8 + piVar12[1] * 0xc) + *(float *)(iVar7 + 0x6c);
                    local_90 = *(float *)(iVar9 + 4) + *(float *)(iVar7 + 0x70);
                    local_8c = *(float *)(iVar9 + 8) + *(float *)(iVar7 + 0x74);
                    pfVar6[10] = local_94;
                    pfVar6[0xb] = local_90;
                    pfVar6[0xc] = local_8c;
                    if (DAT_00c9e388 == 0) {
                      Collide_PlaneFromThreePoints(pfVar1,pfVar6 + 7,pfVar6 + 10);
                      pfVar6 = extraout_ECX_00;
                    }
                    else {
                      local_60 = pfVar6[7] - *pfVar1;
                      local_5c = pfVar6[8] - pfVar6[5];
                      local_6c = local_5c * (pfVar6[0xc] - pfVar6[6]) -
                                 (pfVar6[9] - pfVar6[6]) * (pfVar6[0xb] - pfVar6[5]);
                      *pfVar6 = local_6c;
                      local_68 = (pfVar6[9] - pfVar6[6]) * (pfVar6[10] - *pfVar1) -
                                 (pfVar6[0xc] - pfVar6[6]) * local_60;
                      pfVar6[1] = local_68;
                      local_64 = (pfVar6[0xb] - pfVar6[5]) * local_60 -
                                 local_5c * (pfVar6[10] - *pfVar1);
                      pfVar6[2] = local_64;
                      in_XMM1 = rsqrtss(in_XMM1,pfVar6[2] * pfVar6[2] +
                                                pfVar6[1] * pfVar6[1] + *pfVar6 * *pfVar6);
                      local_28 = in_XMM1._0_4_;
                      fVar3 = *pfVar6;
                      *pfVar6 = local_28 * fVar3;
                      fVar4 = pfVar6[1];
                      pfVar6[1] = local_28 * fVar4;
                      fVar5 = pfVar6[2];
                      pfVar6[2] = local_28 * fVar5;
                      pfVar6[3] = -(local_28 * fVar3 * *pfVar1 +
                                   local_28 * fVar4 * pfVar6[5] + local_28 * fVar5 * pfVar6[6]);
                    }
                    iVar9 = local_8;
                    if ((DAT_00c7b2a4 & 0x200000) != 0) {
                      SpellVisuals_StoreBoltPtr(0x8000ff00);
                      CGxVertexPC_PushTriIndicesFromXform(pfVar6);
                      iVar9 = local_8;
                    }
                  }
                  else if ((DAT_00c7b2a4 & 0x200000) != 0) {
                    local_b4 = 0;
                    local_b0 = 0;
                    local_ac = 0x3f800000;
                    CGxDevice_Copy3AndStore(&local_b4,0);
                    CharacterComponent_CallFnN(&local_d8,0xc,3,ZeroParamFloats_0_1_2);
                    Float13_FillScalesAndSlot3(0);
                    local_d8 = *(float *)(iVar7 + 0x6c) + *(float *)(iVar9 + piVar12[-1] * 0xc);
                    iVar10 = iVar9 + piVar12[-1] * 0xc;
                    local_d4 = *(float *)(iVar7 + 0x70) + *(float *)(iVar10 + 4);
                    local_d0 = *(float *)(iVar7 + 0x74) + *(float *)(iVar10 + 8);
                    pfVar6 = (float *)(iVar9 + *piVar12 * 0xc);
                    local_cc = *pfVar6 + *(float *)(iVar7 + 0x6c);
                    local_c8 = pfVar6[1] + *(float *)(iVar7 + 0x70);
                    local_c4 = pfVar6[2] + *(float *)(iVar7 + 0x74);
                    iVar10 = iVar9 + piVar12[1] * 0xc;
                    local_c0 = *(float *)(iVar9 + piVar12[1] * 0xc) + *(float *)(iVar7 + 0x6c);
                    local_bc = *(float *)(iVar10 + 4) + *(float *)(iVar7 + 0x70);
                    local_b8 = *(float *)(iVar10 + 8) + *(float *)(iVar7 + 0x74);
                    local_7c = local_cc;
                    local_78 = local_c8;
                    local_74 = local_c4;
                    local_54 = local_c0;
                    local_50 = local_bc;
                    local_4c = local_b8;
                    local_24 = local_d8;
                    local_20 = local_d4;
                    local_1c = local_d0;
                    Collide_PlaneFromThreePoints(&local_d8,&local_cc,&local_c0);
                    uVar8 = extraout_ECX;
                    SpellVisuals_StoreBoltPtr(0x80ff0000);
                    CGxVertexPC_PushTriIndicesFromXform(uVar8);
                  }
                  piVar12 = piVar12 + 3;
                  iVar10 = local_a4;
                } while ((int)piVar12 < 0x81046c);
              }
              local_30 = local_30 + 1;
              local_8 = iVar9 + 0xc;
              iVar9 = local_14;
            } while (local_30 <= local_c);
          }
          local_8 = local_8 + local_70;
          local_2c = local_2c + 1;
        } while (local_2c <= local_10);
      }
    }
    if ((param_6 & 0xf0000) != 0) {
      uVar11 = 0;
      piVar12 = (int *)(iVar7 + 0x118);
      do {
        if ((*piVar12 != 0) && ((param_6 & 1 << ((char)uVar11 + 0x10U & 0x1f)) != 0)) {
          ZeroHitGlobalsThenEmitCellTris(&local_18,*piVar12,param_5);
        }
        uVar11 = uVar11 + 1;
        piVar12 = piVar12 + 1;
      } while (uVar11 < 4);
    }
    uVar11 = *(uint *)(param_5 + 4);
    if ((*(uint *)(param_5 + 0x14) < uVar11) && (*(uint *)(param_5 + 0x10) < uVar11)) {
      iVar7 = *(int *)(param_5 + 0x1c);
      if (iVar7 == 0) {
        iVar7 = ClampPow2OrStore32(uVar11);
      }
      uVar8 = Uint_RoundUpMultiple(uVar11,iVar7);
      SMemTagK_ReallocPair8Buffer(uVar8);
    }
    *(uint *)(param_5 + 0x14) = uVar11;
    if (uVar11 - local_a8 != 0) {
      puVar13 = (undefined4 *)(*(int *)(param_5 + 0x18) + local_a8 * 8);
      for (iVar7 = (uVar11 - local_a8) * 2; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
    }
    if (((param_6 & 0xf0000f) != 0) && (iVar7 = MapObjSlots_CollectBoundTrisIfAabb(param_5,param_6), iVar7 == 0)) {
      return 0;
    }
    if ((param_6 & 0xf00000) != 0) {
      CallbackC91f54_CollectBoundTrisIfAabb(param_5,param_6);
    }
    return 1;
  }
  return 0;
}

