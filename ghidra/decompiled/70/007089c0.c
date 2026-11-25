
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
M2Scene_RaycastMesh(int param_1,float *param_2,float *param_3,float *param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  undefined4 uVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  float fVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  ushort *puVar21;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  ushort *local_5c;
  int local_58;
  float local_54;
  int local_50;
  uint local_4c;
  float local_48;
  float local_44;
  float local_40;
  uint local_3c;
  float local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*param_4 < _DAT_0080c5c8) {
    for (iVar13 = *(int *)(param_1 + 0x130); iVar13 != 0; iVar13 = *(int *)(iVar13 + 0x418)) {
      **(undefined4 **)(iVar13 + 0x414) = 0;
      *(undefined4 *)(iVar13 + 0x414) = 0;
    }
    *(undefined4 *)(param_1 + 300) = 0;
    return 0;
  }
  local_48 = *param_3 - *param_2;
  local_10 = param_3[1] - param_2[1];
  local_c = param_3[2] - param_2[2];
  local_54 = SQRT(local_48 * local_48 + local_10 * local_10 + local_c * local_c);
  iVar13 = *(int *)(param_1 + 0x130);
  if (local_54 < _DAT_0080c5c8) {
    for (; iVar13 != 0; iVar13 = *(int *)(iVar13 + 0x418)) {
      **(undefined4 **)(iVar13 + 0x414) = 0;
      *(undefined4 *)(iVar13 + 0x414) = 0;
    }
    *(undefined4 *)(param_1 + 300) = 0;
    return 0;
  }
  local_64 = _DAT_007ff9d8 / local_54;
  uVar20 = 0;
  local_48 = local_64 * local_48;
  local_44 = local_64 * local_10;
  local_40 = local_c * local_64;
  for (; iVar13 != 0; iVar13 = *(int *)(iVar13 + 0x418)) {
    uVar20 = uVar20 + 1;
  }
  local_2c = param_1;
  if (*(uint *)(param_1 + 0x13c) < uVar20) {
    if (*(int *)(param_1 + 0x134) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x134),s_delete___0082e204,0xffffffff,0);
    }
    if (*(int *)(param_1 + 0x138) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x138),s_delete___0082e204,0xffffffff,0);
    }
    if (*(int *)(param_1 + 0x13c) == 0) {
      *(undefined4 *)(param_1 + 0x13c) = 1;
    }
    uVar9 = *(uint *)(param_1 + 0x13c);
    if (uVar9 < uVar20) {
      do {
        uVar9 = uVar9 << 1;
      } while (uVar9 < uVar20);
      *(uint *)(param_1 + 0x13c) = uVar9;
    }
    uVar10 = SMem3_AllocThenZeroIfFlag8(*(int *)(param_1 + 0x13c) << 4,s_E__build_buildWoW_Engine_Source__008731d4
                          ,0x3c0,0);
    *(undefined4 *)(param_1 + 0x134) = uVar10;
    uVar10 = SMem3_AllocThenZeroIfFlag8(*(int *)(param_1 + 0x13c) << 2,s_E__build_buildWoW_Engine_Source__008731d4
                          ,0x3c1,0);
    *(undefined4 *)(param_1 + 0x138) = uVar10;
  }
  iVar13 = *(int *)(param_1 + 0x130);
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  local_3c = 0;
  local_78 = 0.0;
  local_74 = 0.0;
  local_70 = 0.0;
  local_6c = 0.0;
  if (iVar13 != 0) {
    local_8 = 0.0;
    do {
      **(undefined4 **)(iVar13 + 0x414) = 0;
      *(undefined4 *)(iVar13 + 0x414) = 0;
      if (*(int *)(iVar13 + 0x10) != 0) {
        if (*(int *)(iVar13 + 0x40) != *(int *)(param_1 + 0x10)) {
          if ((*(int *)(iVar13 + 0x410) != 3) || (*(int *)(iVar13 + 0x1cc) != 0)) goto LAB_00708e8e;
          thunk_D3DXPSGP_TailCallSlot3(iVar13 + 0xfc,iVar13 + 0xbc,param_1 + 0x9c);
        }
        iVar15 = *(int *)(*(int *)(iVar13 + 0x30) + 0x130);
        if (*(int *)(iVar13 + 0x410) == 3) {
          param_3 = (float *)(iVar15 + 0xd0);
        }
        else {
          param_3 = (float *)(*(int *)(*(int *)(iVar13 + 0x90) + 0xa4) * 0x44 + 0x24 +
                             *(int *)(iVar15 + 0x20));
        }
        C3Vector_StoreXYZ(*param_3 + param_3[3],param_3[4] + param_3[1],param_3[5] + param_3[2]);
        C3Vector_ScaleByFloat(0x3f000000);
        local_6c = param_3[6];
        if (local_6c == DAT_007ffd74) {
          C3Vector_StoreXYZ(*(float *)(iVar15 + 0xb4) + *(float *)(iVar15 + 0xc0),
                       *(float *)(iVar15 + 0xc4) + *(float *)(iVar15 + 0xb8),
                       *(float *)(iVar15 + 200) + *(float *)(iVar15 + 0xbc));
          C3Vector_ScaleByFloat(0x3f000000);
          local_6c = *(float *)(iVar15 + 0xcc);
        }
        pfVar11 = (float *)TransformOfAPoint((float *)(iVar13 + 0xfc));
        fVar8 = DAT_007ffd74;
        local_78 = *pfVar11 - *param_2;
        local_74 = pfVar11[1] - param_2[1];
        local_70 = pfVar11[2] - param_2[2];
        fVar3 = *(float *)(iVar13 + 0xfc);
        fVar4 = (*(float *)(iVar13 + 0x104) * *(float *)(iVar13 + 0x104) +
                *(float *)(iVar13 + 0x100) * *(float *)(iVar13 + 0x100) + fVar3 * fVar3) * local_6c
                * local_6c;
        fVar3 = local_78 * local_48 + local_74 * local_44 + local_70 * local_40;
        fVar17 = local_48 * fVar3 - local_78;
        fVar6 = local_44 * fVar3 - local_74;
        fVar7 = local_40 * fVar3 - local_70;
        fVar17 = fVar7 * fVar7 + fVar17 * fVar17 + fVar6 * fVar6;
        local_14 = local_78;
        local_10 = local_74;
        local_c = local_70;
        if (fVar17 <= fVar4) {
          fVar17 = SQRT(fVar4 - fVar17);
          local_68 = fVar3 + fVar17;
          if ((DAT_007ffd74 <= local_68) && (fVar3 = fVar3 - fVar17, fVar3 <= local_54)) {
            piVar16 = (int *)(*(int *)(param_1 + 0x134) + (int)local_8);
            *piVar16 = iVar13;
            fVar17 = DAT_007ffd74;
            if (fVar8 < fVar3) {
              fVar17 = fVar3;
            }
            piVar16[1] = (int)fVar17;
            piVar16[2] = (int)local_68;
            piVar16[3] = *(int *)(iVar13 + 0x420);
            *(uint *)(*(int *)(param_1 + 0x138) + local_3c * 4) = local_3c;
            local_3c = local_3c + 1;
            local_8 = (float)((int)local_8 + 0x10);
          }
        }
      }
LAB_00708e8e:
      iVar13 = *(int *)(iVar13 + 0x418);
    } while (iVar13 != 0);
  }
  local_68 = (float)local_3c;
  M2Scene_HeapSortByCmp(local_3c,*(undefined4 *)(param_1 + 0x134));
  local_34 = (int *)0x0;
  local_bc = 1.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_b0 = 0;
  param_3 = (float *)local_54;
  local_ac = 0.0;
  fVar3 = local_44 * param_2[1] + local_48 * *param_2 + local_40 * param_2[2];
  local_a8 = 1.0;
  local_a4 = 0.0;
  local_a0 = 0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 1.0;
  local_90 = 0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = 0x3f800000;
  if (*param_4 < _DAT_007ff9d8) {
    param_3 = (float *)(local_54 * *param_4);
  }
  local_4c = 0;
  do {
    local_3c = 0;
    if (local_68 != 0.0) {
      do {
        local_30 = (int *)(*(int *)(*(int *)(param_1 + 0x138) + local_3c * 4) * 0x10 +
                          *(int *)(param_1 + 0x134));
        if (local_4c == 0) {
          if ((float)param_3 <= (float)local_30[1]) break;
LAB_00708fe7:
          local_50 = *local_30;
          iVar13 = *(int *)(*(int *)(local_50 + 0x30) + 0x130);
          local_7c = iVar13;
          if (*(int *)(local_50 + 0x410) == 3) {
            if (*(uint *)(param_1 + 0x144) < *(uint *)(iVar13 + 0xf4)) {
              if ((*(int *)(param_1 + 0x140) != 0) &&
                 (iVar15 = *(int *)(param_1 + 0x140) + -4, iVar15 != 0)) {
                SMem3_FreeLockedAlways1(iVar15,s_delete___0082e204,0xffffffff,0);
              }
              if (*(int *)(param_1 + 0x144) == 0) {
                *(undefined4 *)(param_1 + 0x144) = 1;
              }
              if (*(uint *)(param_1 + 0x144) < *(uint *)(iVar13 + 0xf4)) {
                do {
                  uVar20 = *(int *)(param_1 + 0x144) << 1;
                  *(uint *)(param_1 + 0x144) = uVar20;
                } while (uVar20 < *(uint *)(iVar13 + 0xf4));
              }
              iVar15 = *(int *)(param_1 + 0x144);
              piVar16 = (int *)SMem3_AllocThenZeroIfFlag8(iVar15 * 0xc + 4,
                                            s_E__build_buildWoW_Engine_Source__008731d4,0x515,0);
              if (piVar16 == (int *)0x0) {
                piVar16 = (int *)0x0;
              }
              else {
                *piVar16 = iVar15;
                piVar16 = piVar16 + 1;
                piVar14 = piVar16;
                if (-1 < iVar15 + -1) {
                  do {
                    *piVar14 = 0;
                    piVar14[1] = 0;
                    piVar14[2] = 0;
                    iVar15 = iVar15 + -1;
                    piVar14 = piVar14 + 3;
                  } while (iVar15 != 0);
                }
              }
              *(int **)(param_1 + 0x140) = piVar16;
            }
            local_1c = 0.0;
            if (*(int *)(iVar13 + 0xf4) != 0) {
              local_5c = (ushort *)(local_50 + 0xfc);
              iVar15 = 0;
              do {
                TransformOfAPoint(local_5c);
                pfVar11 = (float *)(*(int *)(param_1 + 0x140) + iVar15);
                iVar15 = iVar15 + 0xc;
                fVar17 = (local_c4 * local_44 + local_c8 * local_48 + local_c0 * local_40) - fVar3;
                *pfVar11 = local_c8 - local_48 * fVar17;
                pfVar11[1] = local_c4 - local_44 * fVar17;
                pfVar11[2] = fVar17;
                local_1c = (float)((int)local_1c + 1);
              } while ((uint)local_1c < (uint)*(float *)(iVar13 + 0xf4));
            }
            puVar21 = *(ushort **)(iVar13 + 0xf0);
            local_5c = puVar21 + *(int *)(iVar13 + 0xec);
            if (puVar21 < local_5c) {
              iVar13 = *(int *)(local_2c + 0x140);
              do {
                pfVar11 = (float *)(iVar13 + (uint)*puVar21 * 0xc);
                pfVar1 = (float *)(iVar13 + (uint)puVar21[2] * 0xc);
                pfVar2 = (float *)(iVar13 + (uint)puVar21[1] * 0xc);
                fVar17 = (*pfVar2 - *pfVar11) * (pfVar1[1] - pfVar11[1]) -
                         (pfVar2[1] - pfVar11[1]) * (*pfVar1 - *pfVar11);
                if (_DAT_0080c5c8 <= ABS(fVar17)) {
                  local_20 = pfVar1[1] - param_2[1];
                  local_24 = *pfVar2 - *param_2;
                  local_18 = pfVar2[1] - param_2[1];
                  local_1c = *pfVar1 - *param_2;
                  local_38 = _DAT_007ff9d8 / fVar17;
                  local_28 = (local_24 * local_20 - local_1c * local_18) * local_38;
                  if (DAT_007ffd74 <= local_28) {
                    local_1c = ((pfVar11[1] - param_2[1]) * local_1c -
                               (*pfVar11 - *param_2) * local_20) * local_38;
                    if ((((DAT_007ffd74 <= local_1c) &&
                         (fVar17 = ((*pfVar11 - *param_2) * local_18 -
                                   (pfVar11[1] - param_2[1]) * local_24) * local_38,
                         DAT_007ffd74 <= fVar17)) &&
                        (local_8 = local_28 * pfVar11[2] + local_1c * pfVar2[2] + fVar17 * pfVar1[2]
                        , DAT_007ffd74 <= local_8)) &&
                       (((local_4c != 0 &&
                         ((local_34 == (int *)0x0 || (local_34[3] != local_30[3])))) ||
                        (local_8 <= (float)param_3)))) {
                      local_34 = local_30;
                      param_3 = (float *)local_8;
                    }
                  }
                }
                puVar21 = puVar21 + 3;
              } while (puVar21 < local_5c);
            }
          }
          else {
            iVar15 = *(int *)(iVar13 + 0x50);
            local_1c = 0.0;
            local_58 = iVar15;
            if (*(int *)(iVar15 + 0x20) != 0) {
              local_38 = 0.0;
              do {
                iVar5 = local_2c;
                iVar12 = *(int *)(iVar15 + 0x24) + (int)local_38;
                if (((*(byte *)(*(int *)(iVar15 + 0x24) + (int)local_38) & 8) == 0) &&
                   ((*(int *)(local_50 + 0x410) != 2 ||
                    (*(short *)(*(int *)(iVar13 + 0x88) + 2 + (uint)*(ushort *)(iVar12 + 10) * 4) ==
                     0)))) {
                  iVar19 = *(int *)(local_50 + 0x9c);
                  if (iVar19 == 0) {
                    iVar19 = *(int *)(local_50 + 0x98);
                  }
                  if (*(int *)(iVar19 + (uint)*(ushort *)(iVar12 + 4) * 4) != 0) {
                    fVar17 = *(float *)(local_50 + 0x19c);
                    if ((uint)*(ushort *)(iVar12 + 8) < *(uint *)(iVar13 + 0x54)) {
                      fVar17 = fVar17 * *(float *)((uint)*(ushort *)(iVar12 + 8) * 0x50 + 0x3c +
                                                  *(int *)(local_50 + 0xa0));
                      iVar15 = local_58;
                    }
                    if (*(short *)(iVar12 + 0xe) != 0) {
                      fVar17 = fVar17 * *(float *)((uint)*(ushort *)
                                                          (*(int *)(iVar13 + 0xa8) +
                                                          (uint)*(ushort *)(iVar12 + 0x14) * 2) *
                                                   0x20 + 0xc + *(int *)(local_50 + 0xa8));
                    }
                    if ((DAT_007ffd74 <= fVar17) && (fVar17 != DAT_007ffd74)) {
                      fVar17 = (float)((uint)*(ushort *)(iVar12 + 4) * 0x20 +
                                      *(int *)(iVar15 + 0x1c));
                      local_24 = fVar17;
                      if (*(uint *)(local_2c + 0x144) < (uint)*(ushort *)((int)fVar17 + 6)) {
                        if ((*(int *)(local_2c + 0x140) != 0) &&
                           (iVar13 = *(int *)(local_2c + 0x140) + -4, iVar13 != 0)) {
                          SMem3_FreeLockedAlways1(iVar13,s_delete___0082e204,0xffffffff,0);
                        }
                        if (*(int *)(iVar5 + 0x144) == 0) {
                          *(undefined4 *)(iVar5 + 0x144) = 1;
                        }
                        if (*(uint *)(iVar5 + 0x144) < (uint)*(ushort *)((int)fVar17 + 6)) {
                          do {
                            uVar20 = *(int *)(iVar5 + 0x144) << 1;
                            *(uint *)(iVar5 + 0x144) = uVar20;
                          } while (uVar20 < *(ushort *)((int)fVar17 + 6));
                        }
                        iVar13 = *(int *)(iVar5 + 0x144);
                        piVar16 = (int *)SMem3_AllocThenZeroIfFlag8(iVar13 * 0xc + 4,
                                                      s_E__build_buildWoW_Engine_Source__008731d4,
                                                      0x475,0);
                        if (piVar16 == (int *)0x0) {
                          piVar16 = (int *)0x0;
                        }
                        else {
                          *piVar16 = iVar13;
                          piVar16 = piVar16 + 1;
                          piVar14 = piVar16;
                          if (-1 < iVar13 + -1) {
                            do {
                              *piVar14 = 0;
                              piVar14[1] = 0;
                              piVar14[2] = 0;
                              iVar13 = iVar13 + -1;
                              piVar14 = piVar14 + 3;
                            } while (iVar13 != 0);
                          }
                        }
                        *(int **)(iVar5 + 0x140) = piVar16;
                      }
                      local_60 = 0.0;
                      local_28 = 0.0;
                      local_8 = 0.0;
                      if (*(short *)((int)fVar17 + 6) != 0) {
                        local_18 = 0.0;
                        do {
                          iVar13 = (uint)*(ushort *)
                                          (*(int *)(local_58 + 4) +
                                          ((uint)*(ushort *)((int)fVar17 + 4) + (int)local_8) * 2) *
                                   0x30;
                          fVar4 = *(float *)(iVar13 + 0xc + *(int *)(local_7c + 0x48));
                          iVar13 = iVar13 + *(int *)(local_7c + 0x48);
                          if ((fVar4 != local_60) || (*(float *)(iVar13 + 0x10) != local_28)) {
                            local_28 = *(float *)(iVar13 + 0x10);
                            pfVar11 = (float *)(((uint)local_28 & 0xff) * 0x40 +
                                               *(int *)(local_50 + 0x94));
                            local_20 = (float)(uint)*(byte *)(iVar13 + 0xc);
                            pbVar18 = (byte *)(iVar13 + 0xd);
                            local_84 = (float)(int)local_20 * _DAT_008026c8;
                            local_bc = local_84 * *pfVar11;
                            local_b8 = local_84 * pfVar11[1];
                            local_b4 = local_84 * pfVar11[2];
                            local_ac = local_84 * pfVar11[4];
                            local_a8 = local_84 * pfVar11[5];
                            local_a4 = local_84 * pfVar11[6];
                            local_9c = local_84 * pfVar11[8];
                            local_98 = local_84 * pfVar11[9];
                            local_94 = local_84 * pfVar11[10];
                            local_8c = local_84 * pfVar11[0xc];
                            local_88 = local_84 * pfVar11[0xd];
                            local_84 = local_84 * pfVar11[0xe];
                            do {
                              local_60 = fVar4;
                              if (*pbVar18 == 0) break;
                              local_20 = (float)(uint)*pbVar18;
                              pfVar11 = (float *)((uint)pbVar18[4] * 0x40 +
                                                 *(int *)(local_50 + 0x94));
                              pbVar18 = pbVar18 + 1;
                              fVar17 = (float)(int)local_20 * _DAT_008026c8;
                              local_bc = fVar17 * *pfVar11 + local_bc;
                              local_b8 = fVar17 * pfVar11[1] + local_b8;
                              local_b4 = fVar17 * pfVar11[2] + local_b4;
                              local_ac = fVar17 * pfVar11[4] + local_ac;
                              local_a8 = fVar17 * pfVar11[5] + local_a8;
                              local_a4 = fVar17 * pfVar11[6] + local_a4;
                              local_9c = fVar17 * pfVar11[8] + local_9c;
                              local_98 = fVar17 * pfVar11[9] + local_98;
                              local_94 = fVar17 * pfVar11[10] + local_94;
                              local_8c = fVar17 * pfVar11[0xc] + local_8c;
                              local_88 = fVar17 * pfVar11[0xd] + local_88;
                              local_84 = fVar17 * pfVar11[0xe] + local_84;
                              fVar17 = local_24;
                            } while (pbVar18 + (-0xc - iVar13) < (byte *)0x4);
                          }
                          TransformOfAPoint(&local_bc);
                          if (local_4c != 0) {
                            local_14 = local_bc * *(float *)(iVar13 + 0x14) +
                                       local_ac * *(float *)(iVar13 + 0x18) +
                                       local_9c * *(float *)(iVar13 + 0x1c) + local_14;
                            local_10 = local_b8 * *(float *)(iVar13 + 0x14) +
                                       local_a8 * *(float *)(iVar13 + 0x18) +
                                       local_98 * *(float *)(iVar13 + 0x1c) + local_10;
                            local_c = local_c + local_b4 * *(float *)(iVar13 + 0x14) +
                                                local_a4 * *(float *)(iVar13 + 0x18) +
                                                local_94 * *(float *)(iVar13 + 0x1c);
                          }
                          pfVar11 = (float *)(*(int *)(local_2c + 0x140) + (int)local_18);
                          local_18 = (float)((int)local_18 + 0xc);
                          fVar4 = (local_c * local_40 + local_44 * local_10 + local_48 * local_14) -
                                  fVar3;
                          *pfVar11 = local_14 - local_48 * fVar4;
                          pfVar11[1] = local_10 - local_44 * fVar4;
                          pfVar11[2] = fVar4;
                          local_8 = (float)((int)local_8 + 1);
                        } while ((uint)local_8 < (uint)*(ushort *)((int)fVar17 + 6));
                      }
                      puVar21 = (ushort *)
                                (*(int *)(local_58 + 0xc) + (uint)*(ushort *)((int)fVar17 + 8) * 2);
                      local_5c = puVar21 + *(ushort *)((int)fVar17 + 10);
                      iVar13 = local_7c;
                      iVar15 = local_58;
                      if (puVar21 < local_5c) {
                        iVar5 = *(int *)(local_2c + 0x140);
                        uVar20 = (uint)*(ushort *)((int)fVar17 + 4);
                        do {
                          pfVar11 = (float *)(iVar5 + (*puVar21 - uVar20) * 0xc);
                          pfVar1 = (float *)(iVar5 + (puVar21[1] - uVar20) * 0xc);
                          pfVar2 = (float *)(iVar5 + (puVar21[2] - uVar20) * 0xc);
                          fVar17 = (*pfVar1 - *pfVar11) * (pfVar2[1] - pfVar11[1]) -
                                   (pfVar1[1] - pfVar11[1]) * (*pfVar2 - *pfVar11);
                          if (_DAT_0080c5c8 <= ABS(fVar17)) {
                            local_24 = pfVar2[1] - param_2[1];
                            local_60 = *pfVar1 - *param_2;
                            local_28 = pfVar1[1] - param_2[1];
                            local_18 = *pfVar2 - *param_2;
                            local_8 = _DAT_007ff9d8 / fVar17;
                            local_20 = (local_60 * local_24 - local_18 * local_28) * local_8;
                            if (DAT_007ffd74 <= local_20) {
                              local_18 = ((pfVar11[1] - param_2[1]) * local_18 -
                                         (*pfVar11 - *param_2) * local_24) * local_8;
                              if ((((DAT_007ffd74 <= local_18) &&
                                   (fVar17 = ((*pfVar11 - *param_2) * local_28 -
                                             (pfVar11[1] - param_2[1]) * local_60) * local_8,
                                   DAT_007ffd74 <= fVar17)) &&
                                  (local_8 = local_20 * pfVar11[2] +
                                             local_18 * pfVar1[2] + fVar17 * pfVar2[2],
                                  DAT_007ffd74 <= local_8)) &&
                                 (((local_4c != 0 &&
                                   ((local_34 == (int *)0x0 || (local_34[3] != local_30[3])))) ||
                                  (local_8 <= (float)param_3)))) {
                                local_34 = local_30;
                                param_3 = (float *)local_8;
                              }
                            }
                          }
                          puVar21 = puVar21 + 3;
                        } while (puVar21 < local_5c);
                      }
                    }
                  }
                }
                local_1c = (float)((int)local_1c + 1);
                local_38 = (float)((int)local_38 + 0x18);
              } while ((uint)local_1c < (uint)*(float *)(iVar15 + 0x20));
            }
          }
        }
        else if ((local_34 == (int *)0x0) ||
                (((uint)local_34[3] <= (uint)local_30[3] &&
                 ((param_1 = local_2c, local_34[3] != local_30[3] ||
                  ((float)local_30[1] < (float)param_3)))))) goto LAB_00708fe7;
        local_3c = local_3c + 1;
        param_1 = local_2c;
      } while (local_3c < (uint)local_68);
      if (local_34 != (int *)0x0) break;
    }
    if (param_5 == 0) break;
    param_3 = (float *)local_54;
    local_4c = local_4c + 1;
  } while (local_4c < 2);
  *(undefined4 *)(param_1 + 300) = 0;
  if (local_34 != (int *)0x0) {
    *param_4 = local_64 * (float)param_3;
    return *(undefined4 *)(*local_34 + 0x41c);
  }
  return 0;
}

