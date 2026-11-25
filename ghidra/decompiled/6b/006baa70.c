
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall
Liquid_RayTrisKeepCloser(int param_1,undefined4 param_2,float *param_3,float *param_4,int param_5,uint param_6)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  uint *puVar12;
  uint *puVar13;
  float fVar14;
  short *psVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  int local_dc [6];
  uint local_c4 [4];
  int local_b4 [8];
  float local_94;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  float local_58;
  uint local_50;
  undefined1 *local_4c;
  float local_48;
  int local_44;
  undefined *local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  byte *local_2c;
  int local_28;
  undefined1 *local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  if ((*(uint *)(param_1 + 0x10) & 0x1000) != 0) {
    local_44 = param_1;
    Aabb6_MinMaxOfVec3Span();
    Aabb6_MinMaxOfVec3Span();
    local_58 = _DAT_00ce26dc * local_fc;
    local_20 = local_10c * _DAT_00ce26dc;
    local_1c = local_108 * _DAT_00ce26dc;
    Crt_RoundDoubleViaFrnd((double)(local_100 * _DAT_00ce26dc));
    iVar7 = TheTruncateItCalls();
    Crt_RoundDoubleViaFrnd((double)local_58);
    local_50 = TheTruncateItCalls();
    Crt_RoundDoubleViaFrnd((double)local_20);
    local_5c = TheTruncateItCalls();
    Crt_RoundDoubleViaFrnd((double)local_1c);
    local_18 = TheTruncateItCalls();
    local_14 = local_5c;
    local_10 = local_50;
    if ((((-1 < iVar7) && (-1 < (int)local_50)) && (local_5c < *(int *)(param_1 + 0x100))) &&
       (local_18 < *(int *)(param_1 + 0x104))) {
      local_c = iVar7;
      C3Vector_StoreXYZ(param_3[3] - *param_3,param_3[4] - param_3[1],param_3[5] - param_3[2]);
      local_84 = 0.0;
      local_80 = 0.0;
      local_7c = 0.0;
      local_48 = _DAT_007ff9d8 /
                 SQRT(local_30 * local_30 + local_34 * local_34 + local_38 * local_38);
      local_38 = local_38 * local_48;
      local_34 = local_34 * local_48;
      local_30 = local_30 * local_48;
      SegmentCount_Splat3();
      local_84 = *param_3;
      local_80 = param_3[1];
      local_7c = param_3[2];
      local_78 = local_38;
      local_74 = local_34;
      local_60 = *(int *)(param_1 + 0x100) + -1;
      local_64 = *(int *)(param_1 + 0x104) + -1;
      local_70 = local_30;
      local_6c = 0;
      local_68 = 0;
      piVar8 = (int *)IRect_StoreOverlap();
      iVar7 = *piVar8;
      local_14 = piVar8[1];
      local_10 = piVar8[2];
      local_c = piVar8[3];
      iVar18 = iVar7 * *(int *)(param_1 + 0xf8) + local_14;
      local_3c = (local_14 - local_c) + -2 + *(int *)(param_1 + 0xf8);
      local_18 = iVar7;
      Crt_chkstk_Probe();
      iVar18 = iVar18 * 0xc;
      iVar9 = *(int *)(*(int *)(param_1 + 0xc) + 0x10) + iVar18;
      local_24 = &stack0xfffffee8;
      local_1c = (float)iVar7;
      local_4c = &stack0xfffffee8;
      if (iVar7 <= local_10 + 1) {
        local_50 = local_3c * 0xc;
        puVar12 = (uint *)&stack0xfffffee8;
        do {
          iVar10 = iVar9;
          puVar13 = puVar12;
          iVar19 = local_14;
          if (local_14 <= local_c + 1) {
            do {
              iVar10 = iVar9 + 0xc;
              puVar13 = puVar12 + 1;
              *puVar12 = (uint)((*(float *)(iVar9 + 8) - local_94) + _DAT_008101b8) >> 0x1d & 4;
              *puVar12 = *puVar12 |
                         (uint)((local_88 - *(float *)(iVar9 + 8)) + _DAT_008101b8) >> 0x1a & 0x20;
              iVar19 = iVar19 + 1;
              iVar9 = iVar10;
              puVar12 = puVar13;
              iVar7 = local_18;
            } while (iVar19 <= local_c + 1);
          }
          iVar9 = iVar10 + local_50;
          local_1c = (float)((int)local_1c + 1);
          local_4c = local_24;
          puVar12 = puVar13;
        } while ((int)local_1c <= local_10 + 1);
      }
      local_28 = *(int *)(*(int *)(local_44 + 0xc) + 0x10) + iVar18;
      iVar9 = (*(int *)(local_44 + 0x100) - local_c) + -1 + local_14;
      local_3c = iVar9;
      local_2c = (byte *)(*(int *)(local_44 + 0x100) * iVar7 + *(int *)(local_44 + 0x11c) + local_14
                         );
      local_dc[1] = (local_c - local_14) + 3;
      local_dc[2] = (local_c - local_14) + 2;
      local_dc[5] = local_dc[1];
      local_b4[1] = *(int *)(local_44 + 0xf8) + 1;
      local_b4[2] = *(int *)(local_44 + 0xf8);
      piVar8 = (int *)0x0;
      local_dc[0] = 0;
      local_dc[3] = 0;
      local_dc[4] = 1;
      local_b4[0] = 0;
      local_b4[3] = 0;
      local_b4[4] = 1;
      local_b4[5] = local_b4[1];
      local_c4[0] = 0x10000;
      local_c4[1] = 0x20000;
      local_c4[2] = 0x40000;
      local_c4[3] = 0x80000;
      cVar2 = '\0';
      local_40 = (undefined *)0x0;
      local_1c = (float)iVar7;
      if (iVar7 <= local_10) {
        fVar14 = (float)((iVar9 * 3 + 3) * 4);
        local_58 = fVar14;
        do {
          local_20 = (float)local_14;
          if (local_14 <= local_c) {
            do {
              puVar17 = local_4c;
              if (((*local_2c & 0xf) != 0xf) && ((local_c4[*local_2c & 3] & param_6) != 0)) {
                puVar16 = (undefined1 *)
                          ((local_28 - *(int *)(*(int *)(local_44 + 0xc) + 0x10)) / 0xc);
                local_24 = puVar16;
                local_50 = 0;
                do {
                  if ((*(uint *)(puVar17 + *(int *)((int)local_dc + local_50 + 4) * 4) &
                      *(uint *)(puVar17 + *(int *)((int)local_dc + local_50) * 4) &
                      *(uint *)(puVar17 + *(int *)((int)local_dc + local_50 + 8) * 4)) == 0) {
                    psVar15 = (short *)((int)local_b4 + local_50);
                    local_68 = *(int *)((int)local_b4 + local_50) + (int)puVar16;
                    local_64 = *(int *)((int)local_b4 + local_50 + 4) + (int)puVar16;
                    local_60 = *(int *)((int)local_b4 + local_50 + 8) + (int)puVar16;
                    local_8 = 0.0;
                    cVar5 = RayTri_BarycentricWithinSlack(&local_68,&local_8,0,0x3c23d70a);
                    puVar16 = local_24;
                    puVar17 = local_4c;
                    if (cVar5 != '\0') {
                      local_8 = local_8 * local_48;
                      if ((local_8 < *param_4) && (DAT_007ffd74 <= local_8)) {
                        *param_4 = local_8;
                        uVar3 = DAT_00c5a474;
                        if (cVar2 == '\0') {
                          if (DAT_00c5a474 + 1 < 0x20) {
                            iVar9 = DAT_00c5a474 * 0x20;
                            piVar8 = &DAT_00c62550 + DAT_00c5a474 * 8;
                            piVar20 = piVar8;
                            DAT_00c5a474 = DAT_00c5a474 + 1;
                            for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
                              *piVar20 = 0;
                              piVar20 = piVar20 + 1;
                            }
                            *(undefined2 *)(&DAT_00c62568 + iVar9) = 0xffff;
                            *(int *)(&DAT_00c6256c + iVar9) = param_5;
                            *piVar8 = param_5 + 0x94;
                            uVar4 = DAT_00c7b378;
                            uVar1 = DAT_00c7b378 + 3;
                            (&DAT_00c62554)[uVar3 * 8] =
                                 *(undefined4 *)(*(int *)(local_44 + 0xc) + 0x10);
                            if (uVar1 < 0xc000) {
                              local_40 = &DAT_00c63298 + uVar4 * 2;
                              DAT_00c7b378 = uVar1;
                            }
                            else {
                              DAT_00c63258 = DAT_00c63258 | 1;
                              local_40 = (undefined *)0x0;
                            }
                            (&DAT_00c6255c)[uVar3 * 8] = local_40;
                          }
                          else {
                            DAT_00c63258 = DAT_00c63258 | 1;
                            piVar8 = (int *)0x0;
                          }
                        }
                        cVar2 = '\x01';
                        if ((piVar8 != (int *)0x0) && (piVar8[3] != 0)) {
                          *(undefined2 *)(piVar8 + 5) = 0;
                          iVar7 = 3;
                          do {
                            uVar6 = *psVar15 + (short)local_24;
                            *(ushort *)(local_40 + (uint)*(ushort *)(piVar8 + 5) * 2) = uVar6;
                            *(short *)(piVar8 + 5) = (short)piVar8[5] + 1;
                            uVar11 = *(ushort *)(piVar8 + 6);
                            if (uVar6 <= *(ushort *)(piVar8 + 6)) {
                              uVar11 = uVar6;
                            }
                            *(ushort *)(piVar8 + 6) = uVar11;
                            if (uVar6 < *(ushort *)((int)piVar8 + 0x1a)) {
                              uVar6 = *(ushort *)((int)piVar8 + 0x1a);
                            }
                            psVar15 = psVar15 + 2;
                            iVar7 = iVar7 + -1;
                            *(ushort *)((int)piVar8 + 0x1a) = uVar6;
                          } while (iVar7 != 0);
                          *(short *)((int)piVar8 + 0x16) = *(short *)((int)piVar8 + 0x16) + 1;
                        }
                      }
                    }
                  }
                  local_50 = local_50 + 0xc;
                } while (local_50 < 0x18);
              }
              local_20 = (float)((int)local_20 + 1);
              local_4c = puVar17 + 4;
              local_28 = local_28 + 0xc;
              local_2c = local_2c + 1;
              iVar9 = local_3c;
              fVar14 = local_58;
            } while ((int)local_20 <= local_c);
          }
          local_2c = local_2c + iVar9;
          local_4c = local_4c + 4;
          local_28 = local_28 + (int)fVar14;
          local_1c = (float)((int)local_1c + 1);
        } while ((int)local_1c <= local_10);
      }
      return cVar2;
    }
  }
  return '\0';
}

