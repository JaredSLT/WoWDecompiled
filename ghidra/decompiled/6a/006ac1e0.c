
bool __fastcall
Collide_GatherCellFacets(uint param_1,uint param_2,int *param_3,undefined4 *param_4,int param_5,uint param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  float *pfVar14;
  bool bVar15;
  undefined1 in_XMM1 [16];
  uint auStack_1dc [19];
  undefined4 local_190 [24];
  undefined4 local_130 [24];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 *local_60;
  float local_5c;
  int local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c [4];
  float local_2c;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_7c = *(int *)(param_5 + 4);
  if ((&DAT_00c96318)[((int)param_2 >> 4 & 0x3fU) * 0x40 + ((int)param_1 >> 4 & 0x3fU)] == 0) {
    return false;
  }
  iVar5 = *(int *)((&DAT_00c96318)[((int)param_2 >> 4 & 0x3fU) * 0x40 + ((int)param_1 >> 4 & 0x3fU)]
                   + 0x278 + ((param_2 & 0xf) * 0x10 + (param_1 & 0xf)) * 4);
  if (iVar5 != 0) {
    local_10 = param_3[1] + param_1 * -8;
    local_14 = *param_3 + param_2 * -8;
    local_c = param_3[2] + param_2 * -8;
    local_8 = param_3[3] + param_1 * -8;
    if (local_14 < 0) {
      local_14 = 0;
    }
    if (local_10 < 0) {
      local_10 = 0;
    }
    if (7 < local_c) {
      local_c = 7;
    }
    if (7 < local_8) {
      local_8 = 7;
    }
    puVar9 = param_4;
    puVar12 = local_190;
    for (iVar7 = 0x18; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    local_60 = param_4 + 0x18;
    puVar9 = local_60;
    puVar12 = local_130;
    for (iVar7 = 0x18; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    local_d0 = param_4[0x30];
    local_cc = param_4[0x31];
    local_c8 = param_4[0x32];
    local_c4 = param_4[0x33];
    local_c0 = param_4[0x34];
    local_bc = param_4[0x35];
    local_b8 = param_4[0x36];
    local_b4 = param_4[0x37];
    local_b0 = param_4[0x38];
    local_ac = param_4[0x39];
    local_a8 = param_4[0x3a];
    local_a4 = param_4[0x3b];
    local_a0 = param_4[0x3c];
    local_9c = 0;
    local_98 = 0;
    local_3c[3] = -*(float *)(iVar5 + 0x6c);
    local_2c = -*(float *)(iVar5 + 0x70);
    local_28 = -*(float *)(iVar5 + 0x74);
    Collide_TranslateFacetVolume(local_3c + 3);
    param_3 = (int *)(iVar5 + 0x83c + (local_14 * 0x11 + local_10) * 0xc);
    local_18 = local_14;
    if (local_14 <= local_c) {
      iVar7 = (0x11 - ((local_8 - local_10) + 1)) * 0xc;
      iVar8 = local_8;
      iVar11 = local_10;
      local_58 = iVar7;
      do {
        local_24 = iVar11;
        iVar11 = local_24;
        if (local_24 <= iVar8) {
          local_20 = (local_18 >> 1) << 2;
          do {
            if (((&DAT_008103f8)[(local_24 >> 1) + local_20] &
                (uint)*(ushort *)(*(int *)(iVar5 + 0xf08) + 0x3c)) == 0) {
              uVar10 = 0;
              do {
                Collide_PointSixPlaneBits((int)param_3 + *(int *)((int)&DAT_00810468 + uVar10) * 0xc,
                             auStack_1dc + *(int *)((int)&DAT_00810468 + uVar10));
                uVar10 = uVar10 + 4;
              } while (uVar10 < 0x14);
              param_4 = (undefined4 *)0x0;
              do {
                if ((auStack_1dc[*(int *)((int)&DAT_00810438 + (int)param_4)] &
                    auStack_1dc[*(int *)((int)&DAT_0081043c + (int)param_4)] &
                    auStack_1dc[*(int *)((int)&DAT_00810440 + (int)param_4)]) == 0) {
                  NTempest_CFacet_GrowArray(1,1);
                  iVar7 = *(int *)(param_5 + 4);
                  *(int *)(param_5 + 4) = iVar7 + 1;
                  if (iVar7 * 0x34 + *(int *)(param_5 + 8) == 0) {
                    pfVar6 = (float *)0x0;
                  }
                  else {
                    pfVar6 = (float *)Float13_ZeroAxesThenFillScales(0);
                  }
                  local_48 = *(float *)(iVar5 + 0x6c) +
                             *(float *)((int)param_3 +
                                       *(int *)((int)&DAT_00810438 + (int)param_4) * 0xc);
                  iVar7 = (int)param_3 + *(int *)((int)&DAT_00810438 + (int)param_4) * 0xc;
                  local_44 = *(float *)(iVar7 + 4) + *(float *)(iVar5 + 0x70);
                  pfVar14 = pfVar6 + 4;
                  local_40 = *(float *)(iVar7 + 8) + *(float *)(iVar5 + 0x74);
                  *pfVar14 = local_48;
                  pfVar6[5] = local_44;
                  pfVar6[6] = local_40;
                  iVar7 = (int)param_3 + *(int *)((int)&DAT_0081043c + (int)param_4) * 0xc;
                  local_78 = *(float *)((int)param_3 +
                                       *(int *)((int)&DAT_0081043c + (int)param_4) * 0xc) +
                             *(float *)(iVar5 + 0x6c);
                  pfVar1 = pfVar6 + 7;
                  local_74 = *(float *)(iVar7 + 4) + *(float *)(iVar5 + 0x70);
                  local_70 = *(float *)(iVar7 + 8) + *(float *)(iVar5 + 0x74);
                  *pfVar1 = local_78;
                  pfVar6[8] = local_74;
                  pfVar6[9] = local_70;
                  iVar7 = (int)param_3 + *(int *)((int)&DAT_00810440 + (int)param_4) * 0xc;
                  local_6c = *(float *)((int)param_3 +
                                       *(int *)((int)&DAT_00810440 + (int)param_4) * 0xc) +
                             *(float *)(iVar5 + 0x6c);
                  local_68 = *(float *)(iVar7 + 4) + *(float *)(iVar5 + 0x70);
                  local_64 = *(float *)(iVar7 + 8) + *(float *)(iVar5 + 0x74);
                  pfVar6[10] = local_6c;
                  pfVar6[0xb] = local_68;
                  pfVar6[0xc] = local_64;
                  if (DAT_00c9e388 == 0) {
                    Collide_PlaneFromThreePoints(pfVar14,pfVar1,pfVar6 + 10);
                  }
                  else {
                    local_54 = *pfVar1 - *pfVar14;
                    local_50 = pfVar6[8] - pfVar6[5];
                    local_3c[3] = local_50 * (pfVar6[0xc] - pfVar6[6]) -
                                  (pfVar6[9] - pfVar6[6]) * (pfVar6[0xb] - pfVar6[5]);
                    *pfVar6 = local_3c[3];
                    local_2c = (pfVar6[9] - pfVar6[6]) * (pfVar6[10] - *pfVar14) -
                               (pfVar6[0xc] - pfVar6[6]) * local_54;
                    pfVar6[1] = local_2c;
                    local_28 = (pfVar6[0xb] - pfVar6[5]) * local_54 -
                               local_50 * (pfVar6[10] - *pfVar14);
                    pfVar6[2] = local_28;
                    local_5c = pfVar6[2] * pfVar6[2] + pfVar6[1] * pfVar6[1] + *pfVar6 * *pfVar6;
                    in_XMM1 = rsqrtss(in_XMM1,local_5c);
                    local_1c = in_XMM1._0_4_;
                    fVar2 = *pfVar6;
                    *pfVar6 = local_1c * fVar2;
                    fVar3 = pfVar6[1];
                    pfVar6[1] = local_1c * fVar3;
                    fVar4 = pfVar6[2];
                    pfVar6[2] = local_1c * fVar4;
                    pfVar6[3] = -(local_1c * fVar2 * *pfVar14 +
                                 local_1c * fVar3 * pfVar6[5] + local_1c * fVar4 * pfVar6[6]);
                  }
                }
                param_4 = (undefined4 *)((int)param_4 + 0xc);
                iVar8 = local_8;
                iVar11 = local_10;
              } while (param_4 < 0x30);
            }
            local_24 = local_24 + 1;
            param_3 = (int *)((int)param_3 + 0xc);
            iVar7 = local_58;
          } while (local_24 <= iVar8);
        }
        param_3 = (int *)((int)param_3 + iVar7);
        local_18 = local_18 + 1;
      } while (local_18 <= local_c);
    }
    if ((param_6 & 0xf0000) != 0) {
      uVar10 = 0;
      piVar13 = (int *)(iVar5 + 0x118);
      do {
        if ((*piVar13 != 0) && ((param_6 & 1 << ((char)uVar10 + 0x10U & 0x1f)) != 0)) {
          Terrain_FlushGridTris(&local_14,*piVar13,param_5);
        }
        uVar10 = uVar10 + 1;
        piVar13 = piVar13 + 1;
      } while (uVar10 < 4);
    }
    Aabb6_MinMaxOfVec3Span(8);
    param_6 = *(uint *)(iVar5 + 0xe4);
    if (((param_6 & 1) != 0) || (param_6 == 0)) {
      param_6 = 0;
    }
    for (; ((param_6 & 1) == 0 && (param_6 != 0));
        param_6 = *(uint *)(*(int *)(iVar5 + 0xdc) + 4 + param_6)) {
      iVar7 = *(int *)(param_6 + 4);
      if (((*(ushort *)(iVar7 + 0xc) & 0x100) == 0) &&
         ((((char)*(ushort *)(iVar7 + 0xc) < '\0' && (*(int *)(iVar7 + 0x8c) != DAT_00c89f20)) &&
          (*(int *)(iVar7 + 0x88) != 0)))) {
        pfVar6 = (float *)(iVar7 + 0x14c);
        pfVar14 = local_3c;
        for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pfVar14 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar14 = pfVar14 + 1;
        }
        if ((((local_3c[0] < local_88 != (local_3c[0] == local_88)) &&
             (local_3c[1] < local_84 != (local_3c[1] == local_84))) &&
            ((local_3c[2] < local_80 != (local_3c[2] == local_80) &&
             ((local_94 <= local_3c[3] && (local_90 <= local_2c)))))) && (local_8c <= local_28)) {
          M2Model_CollectBoundTris(&local_94,iVar7 + 0xcc,param_5);
          *(int *)(iVar7 + 0x8c) = DAT_00c89f20;
        }
      }
    }
    bVar15 = local_7c != *(int *)(param_5 + 4);
    CameraClip_UnlinkCollideNode();
    return bVar15;
  }
  return false;
}

