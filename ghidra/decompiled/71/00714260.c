
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: introduced as the function */

void __thiscall M2Model_AnimKernel(int param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  short *psVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  float *pfVar19;
  int *piVar20;
  int iVar21;
  short *psVar22;
  float10 fVar23;
  float local_1a0 [4];
  float local_190;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined4 local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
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
  float local_74 [17];
  float local_30;
  float local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  float local_1c;
  int local_18;
  int *local_14;
  short *local_10;
  short *local_c;
  int *local_8;
  
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (*(int *)(param_1 + 0x40) != *(int *)(*(int *)(param_1 + 0x2c) + 0x10))) {
    iVar12 = *(int *)(param_1 + 0x1cc);
    iVar11 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
    if (iVar12 != 0) {
      if ((*(int *)(iVar12 + 0x50) == 0) || (*(int *)(param_1 + 0x1d8) == 0)) {
        uVar15 = 0;
      }
      else {
        uVar15 = 1;
      }
      *(undefined4 *)(param_1 + 0x50) = uVar15;
      *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(iVar12 + 0x17c);
    }
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    *(float *)(param_1 + 0x1a0) = *param_3 * *(float *)(param_1 + 0x184);
    *(float *)(param_1 + 0x1a4) = *(float *)(param_1 + 0x188) * fVar4;
    *(float *)(param_1 + 0x1a8) = *(float *)(param_1 + 0x18c) * fVar5;
    local_74[0x10] = *param_4 + *(float *)(param_1 + 400);
    local_30 = *(float *)(param_1 + 0x194) + param_4[1];
    local_2c = *(float *)(param_1 + 0x198) + param_4[2];
    *(float *)(param_1 + 0x1ac) = local_74[0x10];
    *(float *)(param_1 + 0x1b0) = local_30;
    *(float *)(param_1 + 0x1b4) = local_2c;
    uVar16 = 0;
    *(float *)(param_1 + 0x19c) = (float)param_5 * *(float *)(param_1 + 0x180);
    if (*(int *)(iVar11 + 0x14) != 0) {
      do {
        uVar17 = *(uint *)(*(int *)(iVar11 + 0x18) + uVar16 * 4);
        if (uVar17 == 0) {
          uVar17 = 0;
        }
        else {
          uVar17 = (uint)(*(int *)(*(int *)(param_1 + 0x2c) + 0xc) - *(int *)(param_1 + 0x68)) %
                   uVar17;
        }
        *(uint *)(*(int *)(param_1 + 100) + uVar16 * 4) = uVar17;
        uVar16 = uVar16 + 1;
      } while (uVar16 < *(uint *)(iVar11 + 0x14));
    }
    local_18 = iVar11;
    thunk_D3DXPSGP_TailCallSlot3(param_1 + 0xfc,param_1 + 0xbc,param_2);
    iVar12 = *(int *)(param_1 + 0x1cc);
    if ((iVar12 == 0) || ((*(byte *)(iVar12 + 4) & 1) != 0)) {
      *(float *)(param_1 + 0x84) =
           *(float *)(param_1 + 0x134) * *(float *)(param_1 + 0x134) +
           *(float *)(param_1 + 0x130) * *(float *)(param_1 + 0x130) +
           *(float *)(param_1 + 300) * *(float *)(param_1 + 300);
    }
    else {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar12 + 0x84);
    }
    local_74[0] = 1.0;
    local_74[1] = 0.0;
    local_74[2] = 0.0;
    local_74[3] = 0.0;
    local_74[4] = 0.0;
    local_74[5] = 1.0;
    local_74[6] = 0.0;
    local_74[7] = 0.0;
    local_74[8] = 0.0;
    local_74[9] = 0.0;
    local_74[10] = 1.0;
    local_74[0xb] = 0.0;
    local_74[0xc] = 0.0;
    local_74[0xd] = 0.0;
    local_74[0xe] = 0.0;
    local_74[0xf] = 1.0;
    local_e8 = 1.0;
    local_e4 = 0.0;
    local_e0 = 0.0;
    local_dc = 0;
    local_d8 = 0.0;
    local_d4 = 1.0;
    local_d0 = 0.0;
    local_cc = 0;
    local_c8 = 0.0;
    local_c4 = 0.0;
    local_c0 = 1.0;
    local_bc = 0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_b0 = 0.0;
    local_ac = 0x3f800000;
    local_8 = (int *)0x0;
    if ((*(int *)(param_1 + 0x4c) != 0) &&
       (iVar12 = *(int *)(*(int *)(param_1 + 0x2c) + 0xc), iVar12 != 0)) {
      local_8 = (int *)(iVar12 - *(int *)(param_1 + 0x4c));
      *(int *)(param_1 + 0x4c) = iVar12;
    }
    param_5 = *(int **)(iVar11 + 0x34);
    param_3 = (float *)0x0;
    if (param_5 != (int *)0x0) {
      do {
        iVar21 = (int)param_3 * 0x6c + *(int *)(local_18 + 0x38);
        iVar12 = *(int *)(param_1 + 0x90);
        iVar11 = *(int *)((int)param_3 * 0x118 + 0xa4 + iVar12);
        piVar18 = (int *)((int)param_3 * 0x118 + iVar12);
        if (iVar11 == -1) {
          if ((int *)(uint)*(ushort *)(iVar21 + 8) < param_5) {
            iVar12 = (int)(uint)*(ushort *)(iVar21 + 8) * 0x118 + iVar12;
            piVar18[0x26] = *(int *)(iVar12 + 0x98);
            piVar18[0x27] = *(int *)(iVar12 + 0x9c);
            piVar18[0x28] = *(int *)(iVar12 + 0xa0);
          }
          else if (param_3 != (float *)0x0) {
            piVar18[0x26] = *(int *)(iVar12 + 0x98);
            piVar18[0x27] = *(int *)(iVar12 + 0x9c);
            piVar18[0x28] = *(int *)(iVar12 + 0xa0);
          }
        }
        else {
          if (*(int *)(param_1 + 0x4c) != 0) {
            piVar18[0x2a] = piVar18[0x2a] + (int)local_8;
            piVar18[0x2b] = piVar18[0x2b] + (int)local_8;
          }
          iVar11 = iVar11 * 0x44 + *(int *)(local_18 + 0x20);
          iVar12 = *(int *)(*(int *)(param_1 + 0x2c) + 0xc);
          if ((*(byte *)(iVar11 + 0x10) & 1) == 0) {
LAB_007145f1:
            iVar10 = *(int *)(iVar11 + 8);
            iVar13 = *(int *)(iVar11 + 4);
            if (iVar13 < iVar10) {
              local_1c = (float)(iVar12 - piVar18[0x2a]);
              iVar12 = TheTruncateItCalls();
              iVar13 = (uint)(iVar12 + piVar18[0x2e]) % (uint)(iVar10 - iVar13) + iVar13;
            }
          }
          else {
            if (piVar18[0x2b] != iVar12 && -1 < piVar18[0x2b] - iVar12) {
              if (piVar18[0x2a] != iVar12 && -1 < piVar18[0x2a] - iVar12) {
                iVar12 = piVar18[0x2a];
              }
              goto LAB_007145f1;
            }
            iVar12 = TheTruncateItCalls();
            iVar12 = iVar12 + piVar18[0x2e];
            if (iVar12 < 0) {
              iVar13 = *(int *)(iVar11 + 4);
            }
            else {
              iVar13 = *(int *)(iVar11 + 8);
              if (iVar12 <= iVar13 - *(int *)(iVar11 + 4)) {
                iVar13 = iVar12 + *(int *)(iVar11 + 4);
              }
            }
          }
          piVar18[0x27] = piVar18[0x29];
          piVar18[0x26] = iVar13;
          piVar18[0x28] = (int)param_3;
        }
        if (piVar18[0x34] == -1) {
          if ((uint)*(ushort *)(iVar21 + 8) < *(uint *)(local_18 + 0x34)) {
            iVar12 = (uint)*(ushort *)(iVar21 + 8) * 0x118 + *(int *)(param_1 + 0x90);
LAB_007147df:
            piVar18[0x31] = *(int *)(iVar12 + 0xc4);
            piVar18[0x32] = *(int *)(iVar12 + 200);
          }
          else {
            if (param_3 != (float *)0x0) {
              iVar12 = *(int *)(param_1 + 0x90);
              goto LAB_007147df;
            }
            piVar18[0x31] = piVar18[0x26];
            piVar18[0x32] = piVar18[0x27];
          }
        }
        else {
          if (*(int *)(param_1 + 0x4c) != 0) {
            piVar18[0x35] = piVar18[0x35] + (int)local_8;
            piVar18[0x36] = piVar18[0x36] + (int)local_8;
          }
          iVar11 = piVar18[0x34] * 0x44;
          iVar13 = iVar11 + *(int *)(local_18 + 0x20);
          iVar12 = *(int *)(*(int *)(param_1 + 0x2c) + 0xc);
          if ((*(byte *)(iVar11 + 0x10 + *(int *)(local_18 + 0x20)) & 1) == 0) {
LAB_00714757:
            iVar10 = *(int *)(iVar13 + 8);
            iVar11 = *(int *)(iVar13 + 4);
            if (iVar11 < iVar10) {
              local_1c = (float)(iVar12 - piVar18[0x35]);
              iVar12 = TheTruncateItCalls();
              iVar11 = (uint)(iVar12 + piVar18[0x39]) % (uint)(iVar10 - iVar11) + iVar11;
            }
          }
          else {
            if (piVar18[0x36] != iVar12 && -1 < piVar18[0x36] - iVar12) {
              if (piVar18[0x35] != iVar12 && -1 < piVar18[0x35] - iVar12) {
                iVar12 = piVar18[0x35];
              }
              goto LAB_00714757;
            }
            iVar12 = TheTruncateItCalls();
            iVar12 = iVar12 + piVar18[0x39];
            if (iVar12 < 0) {
              iVar11 = *(int *)(iVar13 + 4);
            }
            else {
              iVar11 = *(int *)(iVar13 + 8);
              if (iVar12 <= iVar11 - *(int *)(iVar13 + 4)) {
                iVar11 = iVar12 + *(int *)(iVar13 + 4);
              }
            }
          }
          piVar18[0x32] = piVar18[0x34];
          piVar18[0x31] = iVar11;
          if (-1 < *(int *)(*(int *)(param_1 + 0x2c) + 0xc) - piVar18[0x40]) {
            piVar18[0x34] = -1;
          }
        }
        if ((piVar18[0x29] == -1) && (piVar18[0x34] == -1)) {
          if ((uint)*(ushort *)(iVar21 + 8) < *(uint *)(local_18 + 0x34)) {
            piVar18[0x43] =
                 *(int *)((uint)*(ushort *)(iVar21 + 8) * 0x118 + 0x10c + *(int *)(param_1 + 0x90));
          }
          else {
            if (param_3 == (float *)0x0) goto LAB_00714923;
            piVar18[0x43] = *(int *)(*(int *)(param_1 + 0x90) + 0x10c);
          }
        }
        else {
          iVar12 = piVar18[0x40] - *(int *)(*(int *)(param_1 + 0x2c) + 0xc);
          if ((iVar12 < 1) || ((piVar18[0x26] == piVar18[0x31] && (piVar18[0x27] == piVar18[0x32])))
             ) {
LAB_00714923:
            piVar18[0x43] = 0;
          }
          else {
            fVar4 = (float)iVar12 * (float)piVar18[0x41];
            if (DAT_007ffd74 <= fVar4) {
              if (fVar4 <= _DAT_007ff9d8) {
                piVar18[0x43] =
                     (int)((_DAT_0080297c - (fVar4 + fVar4)) * fVar4 * fVar4 * (float)piVar18[0x42])
                ;
              }
              else {
                piVar18[0x43] = (int)(_DAT_007ff9d8 * (float)piVar18[0x42]);
              }
            }
            else {
              piVar18[0x43] = (int)(DAT_007ffd74 * (float)piVar18[0x42]);
            }
          }
        }
        uVar16 = piVar18[0x3d] | *(uint *)(iVar21 + 4);
        if (*(ushort *)(iVar21 + 8) == 0xffff) {
          param_2 = (float *)(param_1 + 0xfc);
        }
        else {
          pfVar19 = (float *)((uint)*(ushort *)(iVar21 + 8) * 0x40 + *(int *)(param_1 + 0x94));
          param_2 = pfVar19;
          if ((uVar16 & 7) != 0) {
            iVar12 = (int)local_74 - (int)pfVar19;
            param_2 = (float *)0x8;
            do {
              *(float *)((int)pfVar19 + iVar12) = *pfVar19;
              *(float *)((int)pfVar19 + iVar12 + 4) = pfVar19[1];
              pfVar19 = pfVar19 + 2;
              param_2 = (float *)((int)param_2 + -1);
            } while (param_2 != (float *)0x0);
            param_2 = local_74;
            uVar17 = uVar16 & 6;
            local_a8 = local_74[8] * *(float *)(iVar21 + 0x68) +
                       local_74[0] * *(float *)(iVar21 + 0x60) +
                       local_74[4] * *(float *)(iVar21 + 100) + local_74[0xc];
            local_a4 = local_74[9] * *(float *)(iVar21 + 0x68) +
                       local_74[5] * *(float *)(iVar21 + 100) +
                       local_74[1] * *(float *)(iVar21 + 0x60) + local_74[0xd];
            local_a0 = local_74[10] * *(float *)(iVar21 + 0x68) +
                       local_74[6] * *(float *)(iVar21 + 100) +
                       local_74[2] * *(float *)(iVar21 + 0x60) + local_74[0xe];
            if (uVar17 == 2) {
              fVar23 = (float10)Code_d94108d9();
              if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar23))) {
                fVar23 = (float10)_DAT_007ff9d8 / SQRT(fVar23);
                local_74[0] = (float)((float10)local_74[0] * fVar23);
                local_74[1] = (float)((float10)local_74[1] * fVar23);
                local_74[2] = (float)(fVar23 * (float10)local_74[2]);
              }
              fVar23 = (float10)Code_d94108d9();
              if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar23))) {
                fVar23 = (float10)_DAT_007ff9d8 / SQRT(fVar23);
                local_74[4] = (float)((float10)local_74[4] * fVar23);
                local_74[5] = (float)((float10)local_74[5] * fVar23);
                local_74[6] = (float)((float10)local_74[6] * fVar23);
              }
              fVar23 = (float10)Code_d94108d9();
              if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar23))) {
                fVar23 = (float10)_DAT_007ff9d8 / SQRT(fVar23);
                local_74[8] = (float)((float10)local_74[8] * fVar23);
                local_74[9] = (float)((float10)local_74[9] * fVar23);
                local_74[10] = (float)(fVar23 * (float10)local_74[10]);
              }
            }
            else if (uVar17 == 4) {
              fVar4 = *(float *)(param_1 + 0x104) * *(float *)(param_1 + 0x104) +
                      *(float *)(param_1 + 0x100) * *(float *)(param_1 + 0x100) +
                      *(float *)(param_1 + 0xfc) * *(float *)(param_1 + 0xfc);
              fVar5 = _DAT_007ff9d8;
              if (_DAT_0080c5c8 < fVar4) {
                fVar5 = SQRT((local_74[1] * local_74[1] +
                             local_74[2] * local_74[2] + local_74[0] * local_74[0]) / fVar4);
              }
              local_74[0] = fVar5 * *(float *)(param_1 + 0xfc);
              local_74[1] = fVar5 * *(float *)(param_1 + 0x100);
              local_74[2] = fVar5 * *(float *)(param_1 + 0x104);
              fVar4 = *(float *)(param_1 + 0x114) * *(float *)(param_1 + 0x114) +
                      *(float *)(param_1 + 0x110) * *(float *)(param_1 + 0x110) +
                      *(float *)(param_1 + 0x10c) * *(float *)(param_1 + 0x10c);
              fVar5 = _DAT_007ff9d8;
              if (_DAT_0080c5c8 < fVar4) {
                fVar5 = SQRT((local_74[4] * local_74[4] +
                             local_74[5] * local_74[5] + local_74[6] * local_74[6]) / fVar4);
              }
              local_74[4] = fVar5 * *(float *)(param_1 + 0x10c);
              local_74[5] = fVar5 * *(float *)(param_1 + 0x110);
              local_74[6] = fVar5 * *(float *)(param_1 + 0x114);
              fVar4 = *(float *)(param_1 + 0x11c) * *(float *)(param_1 + 0x11c) +
                      *(float *)(param_1 + 0x124) * *(float *)(param_1 + 0x124) +
                      *(float *)(param_1 + 0x120) * *(float *)(param_1 + 0x120);
              fVar5 = _DAT_007ff9d8;
              if (_DAT_0080c5c8 < fVar4) {
                fVar5 = SQRT((local_74[8] * local_74[8] +
                             local_74[9] * local_74[9] + local_74[10] * local_74[10]) / fVar4);
              }
              local_74[8] = fVar5 * *(float *)(param_1 + 0x11c);
              local_74[9] = fVar5 * *(float *)(param_1 + 0x120);
              local_74[10] = fVar5 * *(float *)(param_1 + 0x124);
            }
            else if (uVar17 == 6) {
              local_74[0] = *(float *)(param_1 + 0xfc);
              local_74[1] = *(float *)(param_1 + 0x100);
              local_74[2] = *(float *)(param_1 + 0x104);
              local_74[4] = *(float *)(param_1 + 0x10c);
              local_74[5] = *(float *)(param_1 + 0x110);
              local_74[6] = *(float *)(param_1 + 0x114);
              local_74[8] = *(float *)(param_1 + 0x11c);
              local_74[9] = *(float *)(param_1 + 0x120);
              local_74[10] = *(float *)(param_1 + 0x124);
            }
            if ((uVar16 & 1) == 0) {
              local_74[0xc] =
                   local_a8 -
                   (local_74[8] * *(float *)(iVar21 + 0x68) +
                   local_74[0] * *(float *)(iVar21 + 0x60) + local_74[4] * *(float *)(iVar21 + 100))
              ;
              local_74[0xd] =
                   local_a4 -
                   (local_74[9] * *(float *)(iVar21 + 0x68) +
                   local_74[5] * *(float *)(iVar21 + 100) + local_74[1] * *(float *)(iVar21 + 0x60))
              ;
              local_74[0xe] =
                   local_a0 -
                   (local_74[10] * *(float *)(iVar21 + 0x68) +
                   local_74[6] * *(float *)(iVar21 + 100) + local_74[2] * *(float *)(iVar21 + 0x60))
              ;
            }
            else {
              local_74[0xc] = *(float *)(param_1 + 300);
              local_74[0xd] = *(float *)(param_1 + 0x130);
              local_74[0xe] = *(float *)(param_1 + 0x134);
            }
          }
        }
        local_1c = (float)(uVar16 & 0x280);
        if (local_1c == 0.0) {
          pfVar14 = (float *)(*(int *)(param_1 + 0x94) + (int)param_3 * 0x40);
          param_4 = (float *)&DAT_00000008;
          pfVar19 = param_2;
          do {
            *pfVar14 = *pfVar19;
            pfVar14[1] = pfVar19[1];
            pfVar14 = pfVar14 + 2;
            pfVar19 = pfVar19 + 2;
            param_4 = (float *)((int)param_4 + -1);
          } while (param_4 != (float *)0x0);
        }
        else {
          if (*(uint *)(iVar21 + 0x34) == 0) {
            local_b0 = 0.0;
            local_b4 = 0.0;
            local_b8 = 0.0;
            local_bc = 0;
            local_c4 = 0.0;
            local_c8 = 0.0;
            local_cc = 0;
            local_d0 = 0.0;
            local_d8 = 0.0;
            local_dc = 0;
            local_e0 = 0.0;
            local_e4 = 0.0;
            local_ac = 0x3f800000;
            local_c0 = 1.0;
            local_d4 = 1.0;
            local_e8 = 1.0;
          }
          else {
            if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar21 + 0x34)) {
              M2Anim_SampleQuaternion(iVar21 + 0x28,piVar18 + 0xc);
            }
            thunk_D3DXPSGP_TailCallSlot39(&local_e8,piVar18 + 0xf);
          }
          if (*(uint *)(iVar21 + 0x50) != 0) {
            if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar21 + 0x50)) {
              piVar20 = piVar18 + 0x1a;
              Anim_KeyframeSearch(piVar18[0x26],piVar18[0x27],iVar21 + 0x44,piVar20);
              if (*(short *)(iVar21 + 0x44) == 0) {
                piVar20 = (int *)(*(int *)(iVar21 + 0x5c) + *piVar20 * 0xc);
                piVar18[0x1d] = *piVar20;
                piVar18[0x1e] = piVar20[1];
                piVar18[0x1f] = piVar20[2];
              }
              else {
                fVar4 = (float)piVar18[0x1c];
                iVar11 = *(int *)(iVar21 + 0x5c);
                iVar12 = iVar11 + piVar18[0x1b] * 0xc;
                pfVar19 = (float *)(iVar11 + *piVar20 * 0xc);
                piVar18[0x1d] =
                     (int)((*(float *)(iVar11 + piVar18[0x1b] * 0xc) -
                           *(float *)(iVar11 + *piVar20 * 0xc)) * fVar4 + *pfVar19);
                piVar18[0x1e] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
                piVar18[0x1f] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
                if ((DAT_007ffd74 != (float)piVar18[0x43]) && (*(short *)(iVar21 + 0x46) == -1)) {
                  Anim_KeyframeSearch(piVar18[0x31],piVar18[0x32],iVar21 + 0x44,piVar18 + 0x20);
                  fVar4 = (float)piVar18[0x22];
                  iVar11 = *(int *)(iVar21 + 0x5c);
                  iVar12 = iVar11 + piVar18[0x21] * 0xc;
                  pfVar19 = (float *)(iVar11 + piVar18[0x20] * 0xc);
                  piVar18[0x23] =
                       (int)((*(float *)(iVar11 + piVar18[0x21] * 0xc) -
                             *(float *)(iVar11 + piVar18[0x20] * 0xc)) * fVar4 + *pfVar19);
                  piVar18[0x24] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
                  piVar18[0x25] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
                  fVar4 = (float)piVar18[0x43];
                  piVar18[0x1d] =
                       (int)(((float)piVar18[0x23] - (float)piVar18[0x1d]) * fVar4 +
                            (float)piVar18[0x1d]);
                  piVar18[0x1e] =
                       (int)(((float)piVar18[0x24] - (float)piVar18[0x1e]) * fVar4 +
                            (float)piVar18[0x1e]);
                  piVar18[0x1f] =
                       (int)(((float)piVar18[0x25] - (float)piVar18[0x1f]) * fVar4 +
                            (float)piVar18[0x1f]);
                }
              }
            }
            Mat44_ScaleBasisByVec(piVar18 + 0x1d);
          }
          if (((char)uVar16 < '\0') && (piVar18[0x3c] != 0)) {
            thunk_D3DXPSGP_TailCallSlot3(&local_e8,&local_e8,piVar18[0x3c]);
          }
          local_74[0x10] = *(float *)(iVar21 + 0x60);
          local_30 = *(float *)(iVar21 + 100);
          fVar4 = *(float *)(iVar21 + 0x68);
          local_2c = fVar4;
          if (*(uint *)(iVar21 + 0x18) != 0) {
            if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar21 + 0x18)) {
              Anim_KeyframeSearch(piVar18[0x26],piVar18[0x27],iVar21 + 0xc,piVar18);
              if (*(short *)(iVar21 + 0xc) == 0) {
                piVar20 = (int *)(*(int *)(iVar21 + 0x24) + *piVar18 * 0xc);
                piVar18[3] = *piVar20;
                piVar18[4] = piVar20[1];
                piVar18[5] = piVar20[2];
              }
              else {
                fVar4 = (float)piVar18[2];
                iVar11 = *(int *)(iVar21 + 0x24);
                iVar12 = iVar11 + piVar18[1] * 0xc;
                pfVar19 = (float *)(iVar11 + *piVar18 * 0xc);
                piVar18[3] = (int)((*(float *)(iVar11 + piVar18[1] * 0xc) -
                                   *(float *)(iVar11 + *piVar18 * 0xc)) * fVar4 + *pfVar19);
                piVar18[4] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
                piVar18[5] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
                if ((DAT_007ffd74 != (float)piVar18[0x43]) && (*(short *)(iVar21 + 0xe) == -1)) {
                  Anim_KeyframeSearch(piVar18[0x31],piVar18[0x32],iVar21 + 0xc,piVar18 + 6);
                  fVar4 = (float)piVar18[8];
                  iVar11 = *(int *)(iVar21 + 0x24);
                  iVar12 = iVar11 + piVar18[7] * 0xc;
                  pfVar19 = (float *)(iVar11 + piVar18[6] * 0xc);
                  piVar18[9] = (int)((*(float *)(iVar11 + piVar18[7] * 0xc) -
                                     *(float *)(iVar11 + piVar18[6] * 0xc)) * fVar4 + *pfVar19);
                  piVar18[10] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
                  piVar18[0xb] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
                  fVar4 = (float)piVar18[0x43];
                  piVar18[3] = (int)(((float)piVar18[9] - (float)piVar18[3]) * fVar4 +
                                    (float)piVar18[3]);
                  piVar18[4] = (int)(((float)piVar18[10] - (float)piVar18[4]) * fVar4 +
                                    (float)piVar18[4]);
                  piVar18[5] = (int)(((float)piVar18[0xb] - (float)piVar18[5]) * fVar4 +
                                    (float)piVar18[5]);
                }
              }
            }
            local_74[0x10] = local_74[0x10] + (float)piVar18[3];
            local_30 = local_30 + (float)piVar18[4];
            fVar4 = local_2c + (float)piVar18[5];
          }
          param_4 = (float *)((int)param_3 * 0x40);
          local_b8 = local_74[0x10] -
                     (local_e8 * *(float *)(iVar21 + 0x60) +
                     local_d8 * *(float *)(iVar21 + 100) + local_c8 * *(float *)(iVar21 + 0x68));
          local_b4 = local_30 -
                     (local_e4 * *(float *)(iVar21 + 0x60) +
                     local_d4 * *(float *)(iVar21 + 100) + local_c4 * *(float *)(iVar21 + 0x68));
          local_b0 = fVar4 - (local_e0 * *(float *)(iVar21 + 0x60) +
                             local_d0 * *(float *)(iVar21 + 100) +
                             local_c0 * *(float *)(iVar21 + 0x68));
          thunk_D3DXPSGP_TailCallSlot3((undefined1 *)(*(int *)(param_1 + 0x94) + (int)param_4),&local_e8,
                             param_2);
        }
        if ((uVar16 & 0x78) != 0) {
          fVar4 = *(float *)(*(int *)(param_1 + 0x94) + 8 + (int)param_3 * 0x40);
          pfVar19 = (float *)(*(int *)(param_1 + 0x94) + (int)param_3 * 0x40);
          local_9c = SQRT(fVar4 * fVar4 + pfVar19[1] * pfVar19[1] + *pfVar19 * *pfVar19);
          local_98 = SQRT(pfVar19[6] * pfVar19[6] +
                          pfVar19[5] * pfVar19[5] + pfVar19[4] * pfVar19[4]);
          local_94 = SQRT(pfVar19[10] * pfVar19[10] +
                          pfVar19[9] * pfVar19[9] + pfVar19[8] * pfVar19[8]);
          local_a8 = *(float *)(iVar21 + 0x60) * *pfVar19 +
                     pfVar19[4] * *(float *)(iVar21 + 100) + *(float *)(iVar21 + 0x68) * pfVar19[8]
                     + pfVar19[0xc];
          local_a4 = pfVar19[5] * *(float *)(iVar21 + 100) +
                     pfVar19[9] * *(float *)(iVar21 + 0x68) + *(float *)(iVar21 + 0x60) * pfVar19[1]
                     + pfVar19[0xd];
          local_a0 = pfVar19[6] * *(float *)(iVar21 + 100) +
                     pfVar19[10] * *(float *)(iVar21 + 0x68) +
                     *(float *)(iVar21 + 0x60) * pfVar19[2] + pfVar19[0xe];
          switch(uVar16 & 0x78) {
          case 8:
            if (local_1c == 0.0) {
              local_13c = 0;
              *pfVar19 = 0.0;
              local_138 = 0;
              pfVar19[1] = 0.0;
              local_134 = 0xbf800000;
              pfVar19[2] = -1.0;
              local_154 = 0x3f800000;
              pfVar19[4] = 1.0;
              local_150 = 0;
              pfVar19[5] = 0.0;
              local_14c = 0;
              pfVar19[6] = 0.0;
              local_160 = 0;
              pfVar19[8] = 0.0;
              local_15c = 0x3f800000;
              local_158 = 0;
              pfVar19[9] = 1.0;
              pfVar19[10] = 0.0;
            }
            else {
              local_f4 = local_e4;
              local_f0 = local_e0;
              local_ec = -local_e8;
              *pfVar19 = local_e4;
              pfVar19[1] = local_e0;
              pfVar19[2] = local_ec;
              fVar23 = (float10)Code_d94108d9();
              if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar23))) {
                fVar23 = (float10)_DAT_007ff9d8 / SQRT(fVar23);
                *pfVar19 = (float)(fVar23 * (float10)*pfVar19);
                pfVar19[1] = (float)(fVar23 * (float10)pfVar19[1]);
                pfVar19[2] = (float)(fVar23 * (float10)pfVar19[2]);
              }
              local_10c = local_d4;
              local_108 = local_d0;
              pfVar19[4] = local_d4;
              local_104 = -local_d8;
              pfVar19[5] = local_d0;
              pfVar19[6] = local_104;
              fVar23 = (float10)Code_d94108d9();
              if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar23))) {
                fVar23 = (float10)_DAT_007ff9d8 / SQRT(fVar23);
                pfVar19[4] = (float)(fVar23 * (float10)pfVar19[4]);
                pfVar19[5] = (float)(fVar23 * (float10)pfVar19[5]);
                pfVar19[6] = (float)(fVar23 * (float10)pfVar19[6]);
              }
              local_124 = local_c4;
              local_120 = local_c0;
              pfVar19[8] = local_c4;
              local_11c = -local_c8;
              pfVar19[9] = local_c0;
              pfVar19[10] = local_11c;
              fVar23 = (float10)Code_d94108d9();
              if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar23))) {
                fVar23 = (float10)_DAT_007ff9d8 / SQRT(fVar23);
                pfVar19[8] = (float)(fVar23 * (float10)pfVar19[8]);
                pfVar19[9] = (float)(fVar23 * (float10)pfVar19[9]);
                pfVar19[10] = (float)(fVar23 * (float10)pfVar19[10]);
              }
            }
            break;
          case 0x10:
            fVar23 = (float10)Code_d94108d9();
            if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar23))) {
              fVar23 = (float10)_DAT_007ff9d8 / SQRT(fVar23);
              *pfVar19 = (float)(fVar23 * (float10)*pfVar19);
              pfVar19[1] = (float)(fVar23 * (float10)pfVar19[1]);
              pfVar19[2] = (float)(fVar23 * (float10)pfVar19[2]);
            }
            local_118 = pfVar19[1];
            local_114 = -*pfVar19;
            pfVar19[4] = local_118;
            pfVar19[5] = local_114;
            local_110 = 0;
            pfVar19[6] = 0.0;
            fVar23 = (float10)Code_d94108d9();
            if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar23))) {
              fVar23 = (float10)_DAT_007ff9d8 / SQRT(fVar23);
              pfVar19[4] = (float)(fVar23 * (float10)pfVar19[4]);
              pfVar19[5] = (float)(fVar23 * (float10)pfVar19[5]);
              pfVar19[6] = (float)(fVar23 * (float10)pfVar19[6]);
            }
            local_148 = pfVar19[2] * pfVar19[5] - pfVar19[1] * pfVar19[6];
            local_144 = *pfVar19 * pfVar19[6] - pfVar19[2] * pfVar19[4];
            pfVar19[8] = local_148;
            pfVar19[9] = local_144;
            local_140 = pfVar19[1] * pfVar19[4] - *pfVar19 * pfVar19[5];
            pfVar19[10] = local_140;
            break;
          case 0x20:
            fVar23 = (float10)Code_d94108d9();
            if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar23))) {
              fVar23 = (float10)_DAT_007ff9d8 / SQRT(fVar23);
              pfVar19[4] = (float)(fVar23 * (float10)pfVar19[4]);
              pfVar19[5] = (float)(fVar23 * (float10)pfVar19[5]);
              pfVar19[6] = (float)(fVar23 * (float10)pfVar19[6]);
            }
            local_130 = -pfVar19[5];
            local_128 = 0;
            local_12c = pfVar19[4];
            *pfVar19 = local_130;
            pfVar19[1] = local_12c;
            pfVar19[2] = 0.0;
            fVar23 = (float10)Code_d94108d9();
            if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar23))) {
              fVar23 = (float10)_DAT_007ff9d8 / SQRT(fVar23);
              *pfVar19 = (float)(fVar23 * (float10)*pfVar19);
              pfVar19[1] = (float)(fVar23 * (float10)pfVar19[1]);
              pfVar19[2] = (float)(fVar23 * (float10)pfVar19[2]);
            }
            local_100 = pfVar19[2] * pfVar19[5] - pfVar19[1] * pfVar19[6];
            local_fc = *pfVar19 * pfVar19[6] - pfVar19[2] * pfVar19[4];
            pfVar19[8] = local_100;
            pfVar19[9] = local_fc;
            local_f8 = pfVar19[1] * pfVar19[4] - *pfVar19 * pfVar19[5];
            pfVar19[10] = local_f8;
            break;
          case 0x40:
            fVar4 = SQRT(pfVar19[8] * pfVar19[8] +
                         pfVar19[9] * pfVar19[9] + pfVar19[10] * pfVar19[10]);
            if (_DAT_008029d4 <= ABS(fVar4)) {
              fVar4 = _DAT_007ff9d8 / fVar4;
              pfVar19[8] = fVar4 * pfVar19[8];
              pfVar19[9] = fVar4 * pfVar19[9];
              pfVar19[10] = fVar4 * pfVar19[10];
            }
            local_84 = pfVar19[9];
            pfVar14 = pfVar19 + 4;
            local_80 = -pfVar19[8];
            *pfVar14 = local_84;
            pfVar19[5] = local_80;
            local_7c = 0.0;
            pfVar19[6] = 0.0;
            fVar4 = SQRT(*pfVar14 * *pfVar14 + pfVar19[5] * pfVar19[5] + pfVar19[6] * pfVar19[6]);
            if (_DAT_008029d4 <= ABS(fVar4)) {
              fVar4 = _DAT_007ff9d8 / fVar4;
              *pfVar14 = fVar4 * *pfVar14;
              pfVar19[5] = fVar4 * pfVar19[5];
              pfVar19[6] = fVar4 * pfVar19[6];
            }
            local_90 = pfVar19[9] * pfVar19[6] - pfVar19[10] * pfVar19[5];
            local_8c = pfVar19[10] * *pfVar14 - pfVar19[8] * pfVar19[6];
            *pfVar19 = local_90;
            pfVar19[1] = local_8c;
            local_88 = pfVar19[8] * pfVar19[5] - pfVar19[9] * *pfVar14;
            pfVar19[2] = local_88;
          }
          fVar4 = *pfVar19;
          pfVar19[3] = 0.0;
          pfVar19[7] = 0.0;
          pfVar19[0xb] = 0.0;
          *pfVar19 = local_9c * fVar4;
          fVar5 = pfVar19[1];
          pfVar19[1] = local_9c * fVar5;
          local_10 = (short *)(local_9c * pfVar19[2]);
          pfVar19[2] = (float)local_10;
          fVar6 = pfVar19[4];
          pfVar19[4] = local_98 * fVar6;
          param_4 = (float *)(local_98 * pfVar19[5]);
          pfVar19[5] = (float)param_4;
          param_2 = (float *)(local_98 * pfVar19[6]);
          pfVar19[6] = (float)param_2;
          fVar7 = pfVar19[8];
          pfVar19[8] = local_94 * fVar7;
          fVar8 = pfVar19[9];
          pfVar19[9] = local_94 * fVar8;
          local_1c = local_94 * pfVar19[10];
          pfVar19[10] = local_1c;
          pfVar19[0xc] = local_a8 -
                         (local_9c * fVar4 * *(float *)(iVar21 + 0x60) +
                         local_94 * fVar7 * *(float *)(iVar21 + 0x68) +
                         local_98 * fVar6 * *(float *)(iVar21 + 100));
          pfVar19[0xd] = local_a4 -
                         (local_9c * fVar5 * *(float *)(iVar21 + 0x60) +
                         local_94 * fVar8 * *(float *)(iVar21 + 0x68) +
                         (float)param_4 * *(float *)(iVar21 + 100));
          fVar4 = *(float *)(iVar21 + 100);
          fVar5 = *(float *)(iVar21 + 0x68);
          fVar6 = *(float *)(iVar21 + 0x60);
          pfVar19[0xf] = 1.0;
          pfVar19[0xe] = local_a0 -
                         ((float)local_10 * fVar6 + local_1c * fVar5 + (float)param_2 * fVar4);
        }
        param_5 = *(int **)(local_18 + 0x34);
        param_3 = (float *)((int)param_3 + 1);
      } while (param_3 < param_5);
    }
    local_10 = (short *)0x0;
    if (*(int *)(local_18 + 0x54) != 0) {
      local_24 = (int *)0x0;
      local_20 = 0;
      do {
        psVar22 = (short *)(*(int *)(local_18 + 0x58) + local_20);
        piVar18 = (int *)(*(int *)(param_1 + 0xa0) + (int)local_24);
        if (*(uint *)(param_1 + 0x8c) < *(uint *)(*(int *)(local_18 + 0x58) + 0xc + local_20)) {
          local_8 = *(int **)(param_1 + 0x90);
          Anim_KeyframeSearch(local_8[0x26],local_8[0x27],psVar22,piVar18);
          if (*psVar22 == 0) {
            piVar20 = (int *)(*(int *)(psVar22 + 0xc) + *piVar18 * 0xc);
            piVar18[3] = *piVar20;
            piVar18[4] = piVar20[1];
            piVar18[5] = piVar20[2];
          }
          else {
            fVar4 = (float)piVar18[2];
            iVar11 = *(int *)(psVar22 + 0xc);
            iVar12 = iVar11 + piVar18[1] * 0xc;
            pfVar19 = (float *)(iVar11 + *piVar18 * 0xc);
            piVar18[3] = (int)((*(float *)(iVar11 + piVar18[1] * 0xc) -
                               *(float *)(iVar11 + *piVar18 * 0xc)) * fVar4 + *pfVar19);
            piVar18[4] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
            piVar18[5] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
            if ((DAT_007ffd74 != (float)local_8[0x43]) && (psVar22[1] == -1)) {
              Anim_KeyframeSearch(local_8[0x31],local_8[0x32],psVar22,piVar18 + 6);
              fVar4 = (float)piVar18[8];
              iVar11 = *(int *)(psVar22 + 0xc);
              iVar12 = iVar11 + piVar18[7] * 0xc;
              pfVar19 = (float *)(iVar11 + piVar18[6] * 0xc);
              piVar18[9] = (int)((*(float *)(iVar11 + piVar18[7] * 0xc) -
                                 *(float *)(iVar11 + piVar18[6] * 0xc)) * fVar4 + *pfVar19);
              piVar18[10] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
              piVar18[0xb] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
              fVar4 = (float)local_8[0x43];
              piVar18[3] = (int)(((float)piVar18[9] - (float)piVar18[3]) * fVar4 + (float)piVar18[3]
                                );
              piVar18[4] = (int)(((float)piVar18[10] - (float)piVar18[4]) * fVar4 +
                                (float)piVar18[4]);
              piVar18[5] = (int)(((float)piVar18[0xb] - (float)piVar18[5]) * fVar4 +
                                (float)piVar18[5]);
            }
          }
        }
        if (*(uint *)(param_1 + 0x8c) < *(uint *)(psVar22 + 0x14)) {
          local_c = psVar22 + 0xe;
          iVar12 = *(int *)(param_1 + 0x90);
          piVar20 = piVar18 + 0xc;
          Anim_KeyframeSearch(*(undefined4 *)(iVar12 + 0x98),*(undefined4 *)(iVar12 + 0x9c),local_c,piVar20
                      );
          if (*local_c == 0) {
            local_1c = (float)(int)*(short *)(*(int *)(local_c + 0xc) + *piVar20 * 2);
            piVar18[0xf] = (int)((float)(int)local_1c * _DAT_00811610);
          }
          else {
            local_78 = (float)piVar18[0xe];
            local_8 = (int *)(local_c + 10);
            uVar15 = U16Base_IndexTimesTwo(piVar18[0xd]);
            StoreCopiedU16(uVar15);
            uVar15 = U16Base_IndexTimesTwo(*piVar20);
            StoreCopiedU16(uVar15);
            local_1c = (float)(int)param_4._2_2_;
            piVar18[0xf] = (int)(((float)(int)local_1c * _DAT_00811610 -
                                 (float)(int)param_3._2_2_ * _DAT_00811610) * local_78 +
                                (float)(int)param_3._2_2_ * _DAT_00811610);
            if ((DAT_007ffd74 != *(float *)(iVar12 + 0x10c)) && (local_c[1] == -1)) {
              Anim_KeyframeSearch(*(undefined4 *)(iVar12 + 0xc4),*(undefined4 *)(iVar12 + 200),local_c,
                           piVar18 + 0x10);
              local_14 = (int *)piVar18[0x12];
              uVar15 = U16Base_IndexTimesTwo(piVar18[0x11]);
              StoreCopiedU16(uVar15);
              uVar15 = U16Base_IndexTimesTwo(piVar18[0x10]);
              StoreCopiedU16(uVar15);
              local_1c = (float)(int)param_2._2_2_;
              fVar4 = ((float)(int)local_1c * _DAT_00811610 -
                      (float)(int)param_5._2_2_ * _DAT_00811610) * (float)local_14 +
                      (float)(int)param_5._2_2_ * _DAT_00811610;
              piVar18[0x13] = (int)fVar4;
              piVar18[0xf] = (int)((fVar4 - (float)piVar18[0xf]) * *(float *)(iVar12 + 0x10c) +
                                  (float)piVar18[0xf]);
            }
          }
        }
        local_10 = (short *)((int)local_10 + 1);
        local_20 = local_20 + 0x38;
        local_24 = local_24 + 0x14;
      } while (local_10 < *(short **)(local_18 + 0x54));
    }
    local_c = (short *)0x0;
    if (*(int *)(local_18 + 100) != 0) {
      local_8 = (int *)0x0;
      local_20 = 0;
      do {
        psVar22 = (short *)(*(int *)(local_18 + 0x68) + local_20);
        piVar18 = (int *)(*(int *)(param_1 + 0xa8) + (int)local_8);
        if (*(uint *)(param_1 + 0x8c) < *(uint *)(psVar22 + 6)) {
          local_24 = *(int **)(param_1 + 0x90);
          Anim_KeyframeSearch(local_24[0x26],local_24[0x27],psVar22,piVar18);
          if (*psVar22 == 0) {
            local_14 = (int *)(int)*(short *)(*(int *)(psVar22 + 0xc) + *piVar18 * 2);
            piVar18[3] = (int)((float)(int)local_14 * _DAT_00811610);
          }
          else {
            local_78 = (float)piVar18[2];
            local_10 = psVar22 + 10;
            uVar15 = U16Base_IndexTimesTwo(piVar18[1]);
            StoreCopiedU16(uVar15);
            uVar15 = U16Base_IndexTimesTwo(*piVar18);
            StoreCopiedU16(uVar15);
            local_14 = (int *)(int)param_4._2_2_;
            piVar18[3] = (int)(((float)(int)local_14 * _DAT_00811610 -
                               (float)(int)param_3._2_2_ * _DAT_00811610) * local_78 +
                              (float)(int)param_3._2_2_ * _DAT_00811610);
            if ((DAT_007ffd74 != (float)local_24[0x43]) && (psVar22[1] == -1)) {
              Anim_KeyframeSearch(local_24[0x31],local_24[0x32],psVar22,piVar18 + 4);
              local_1c = (float)piVar18[6];
              uVar15 = U16Base_IndexTimesTwo(piVar18[5]);
              StoreCopiedU16(uVar15);
              uVar15 = U16Base_IndexTimesTwo(piVar18[4]);
              StoreCopiedU16(uVar15);
              local_14 = (int *)(int)param_2._2_2_;
              fVar4 = ((float)(int)local_14 * _DAT_00811610 -
                      (float)(int)param_5._2_2_ * _DAT_00811610) * local_1c +
                      (float)(int)param_5._2_2_ * _DAT_00811610;
              piVar18[7] = (int)fVar4;
              piVar18[3] = (int)((fVar4 - (float)piVar18[3]) * (float)local_24[0x43] +
                                (float)piVar18[3]);
            }
          }
        }
        local_c = (short *)((int)local_c + 1);
        local_20 = local_20 + 0x1c;
        local_8 = local_8 + 8;
      } while (local_c < *(uint *)(local_18 + 100));
    }
    param_2 = (float *)0x0;
    if (*(int *)(local_18 + 0x6c) != 0) {
      param_4 = (float *)0x0;
      param_3 = (float *)0x0;
      do {
        psVar22 = (short *)(*(int *)(local_18 + 0x70) + (int)param_3);
        piVar18 = (int *)(*(int *)(param_1 + 0xac) + (int)param_4);
        if (*(uint *)(param_1 + 0x8c) < *(uint *)(psVar22 + 6)) {
          param_5 = *(int **)(param_1 + 0x90);
          Anim_KeyframeSearch(param_5[0x26],param_5[0x27],psVar22,piVar18);
          sVar9 = *psVar22;
          *(undefined2 *)(piVar18 + 3) = *(undefined2 *)(*(int *)(psVar22 + 0xc) + *piVar18 * 2);
          if (((sVar9 != 0) && (DAT_007ffd74 != (float)param_5[0x43])) && (psVar22[1] == -1)) {
            Anim_KeyframeSearch(param_5[0x31],param_5[0x32],psVar22,piVar18 + 4);
            *(undefined2 *)(piVar18 + 7) = *(undefined2 *)(*(int *)(psVar22 + 0xc) + piVar18[4] * 2)
            ;
          }
        }
        param_2 = (float *)((int)param_2 + 1);
        param_3 = param_3 + 7;
        param_4 = param_4 + 8;
      } while (param_2 < *(uint *)(local_18 + 0x6c));
    }
    local_10 = (short *)0x0;
    if (*(int *)(local_18 + 0x74) != 0) {
      local_20 = 0;
      local_24 = (int *)0x0;
      param_2 = (float *)0x0;
      do {
        if ((DAT_00cf04c4 & 1) == 0) {
          DAT_00cf04c4 = DAT_00cf04c4 | 1;
          _DAT_00cf043c = 0.5;
          _DAT_00cf0440 = 0.5;
          _DAT_00cf0444 = 0.0;
          Crt_AtexitMapOnexitResult(RetOnly_440);
        }
        iVar12 = *(int *)(param_1 + 0xb0);
        param_3 = (float *)(*(int *)(local_18 + 0x78) + (int)param_2);
        param_5 = (int *)(*(int *)(param_1 + 0xb4) + local_20);
        param_5[0xf] = 0x3f800000;
        param_5[10] = 0x3f800000;
        param_5[5] = 0x3f800000;
        *param_5 = 0x3f800000;
        piVar18 = (int *)(iVar12 + (int)local_24);
        param_5[0xe] = 0;
        param_5[0xd] = 0;
        param_5[0xc] = 0;
        param_5[0xb] = 0;
        param_5[9] = 0;
        param_5[8] = 0;
        param_5[7] = 0;
        param_5[6] = 0;
        param_5[4] = 0;
        param_5[3] = 0;
        param_5[2] = 0;
        param_5[1] = 0;
        if (param_3[10] != 0.0) {
          M2Anim_SampleQuaternion(param_3 + 7,piVar18 + 0xc);
          Mat44_AddTransformedOffset(&DAT_00cf043c);
          StoreTheProduct16(piVar18 + 0xf);
          local_90 = -_DAT_00cf043c;
          local_8c = -_DAT_00cf0440;
          local_88 = -_DAT_00cf0444;
          Mat44_AddTransformedOffset(&local_90);
        }
        if (param_3[0x11] != 0.0) {
          param_4 = *(float **)(param_1 + 0x90);
          piVar20 = piVar18 + 0x1a;
          Anim_KeyframeSearch(param_4[0x26],param_4[0x27],param_3 + 0xe,piVar20);
          if (SUB42(param_3[0xe],0) == 0) {
            piVar20 = (int *)((int)param_3[0x14] + *piVar20 * 0xc);
            piVar18[0x1d] = *piVar20;
            piVar18[0x1e] = piVar20[1];
            piVar18[0x1f] = piVar20[2];
          }
          else {
            fVar4 = (float)piVar18[0x1c];
            local_14 = (int *)(param_3 + 0xe);
            iVar11 = (int)param_3[0x14];
            iVar12 = iVar11 + piVar18[0x1b] * 0xc;
            pfVar19 = (float *)(iVar11 + *piVar20 * 0xc);
            piVar18[0x1d] =
                 (int)((*(float *)(iVar11 + piVar18[0x1b] * 0xc) -
                       *(float *)(iVar11 + *piVar20 * 0xc)) * fVar4 + *pfVar19);
            piVar18[0x1e] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
            piVar18[0x1f] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
            if ((DAT_007ffd74 != param_4[0x43]) && (*(short *)((int)param_3 + 0x3a) == -1)) {
              Anim_KeyframeSearch(param_4[0x31],param_4[0x32],param_3 + 0xe,piVar18 + 0x20);
              fVar4 = (float)piVar18[0x22];
              iVar11 = (int)param_3[0x14];
              iVar12 = iVar11 + piVar18[0x21] * 0xc;
              pfVar19 = (float *)(iVar11 + piVar18[0x20] * 0xc);
              piVar18[0x23] =
                   (int)((*(float *)(iVar11 + piVar18[0x21] * 0xc) -
                         *(float *)(iVar11 + piVar18[0x20] * 0xc)) * fVar4 + *pfVar19);
              piVar18[0x24] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
              piVar18[0x25] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
              fVar4 = param_4[0x43];
              piVar18[0x1d] =
                   (int)(((float)piVar18[0x23] - (float)piVar18[0x1d]) * fVar4 +
                        (float)piVar18[0x1d]);
              piVar18[0x1e] =
                   (int)(((float)piVar18[0x24] - (float)piVar18[0x1e]) * fVar4 +
                        (float)piVar18[0x1e]);
              piVar18[0x1f] =
                   (int)(((float)piVar18[0x25] - (float)piVar18[0x1f]) * fVar4 +
                        (float)piVar18[0x1f]);
            }
          }
          Mat44_AddTransformedOffset(&DAT_00cf043c);
          Mat44_ScaleBasisByVec(piVar18 + 0x1d);
          local_84 = -_DAT_00cf043c;
          local_80 = -_DAT_00cf0440;
          local_7c = -_DAT_00cf0444;
          Mat44_AddTransformedOffset(&local_84);
        }
        if (param_3[3] != 0.0) {
          param_4 = *(float **)(param_1 + 0x90);
          Anim_KeyframeSearch(param_4[0x26],param_4[0x27],param_3,piVar18);
          if (SUB42(*param_3,0) == 0) {
            piVar20 = (int *)((int)param_3[6] + *piVar18 * 0xc);
            piVar18[3] = *piVar20;
            piVar18[4] = piVar20[1];
            piVar18[5] = piVar20[2];
          }
          else {
            fVar4 = (float)piVar18[2];
            iVar11 = (int)param_3[6];
            iVar12 = iVar11 + piVar18[1] * 0xc;
            pfVar14 = (float *)(iVar11 + *piVar18 * 0xc);
            pfVar19 = (float *)(piVar18 + 3);
            *pfVar19 = (*(float *)(iVar11 + piVar18[1] * 0xc) - *(float *)(iVar11 + *piVar18 * 0xc))
                       * fVar4 + *pfVar14;
            piVar18[4] = (int)((*(float *)(iVar12 + 4) - pfVar14[1]) * fVar4 + pfVar14[1]);
            piVar18[5] = (int)((*(float *)(iVar12 + 8) - pfVar14[2]) * fVar4 + pfVar14[2]);
            if ((DAT_007ffd74 != param_4[0x43]) && (*(short *)((int)param_3 + 2) == -1)) {
              Anim_KeyframeSearch(param_4[0x31],param_4[0x32],param_3,piVar18 + 6);
              fVar4 = (float)piVar18[8];
              iVar11 = (int)param_3[6];
              iVar12 = iVar11 + piVar18[7] * 0xc;
              pfVar14 = (float *)(iVar11 + piVar18[6] * 0xc);
              piVar18[9] = (int)((*(float *)(iVar11 + piVar18[7] * 0xc) -
                                 *(float *)(iVar11 + piVar18[6] * 0xc)) * fVar4 + *pfVar14);
              piVar18[10] = (int)((*(float *)(iVar12 + 4) - pfVar14[1]) * fVar4 + pfVar14[1]);
              piVar18[0xb] = (int)((*(float *)(iVar12 + 8) - pfVar14[2]) * fVar4 + pfVar14[2]);
              fVar4 = param_4[0x43];
              *pfVar19 = ((float)piVar18[9] - *pfVar19) * fVar4 + *pfVar19;
              piVar18[4] = (int)(((float)piVar18[10] - (float)piVar18[4]) * fVar4 +
                                (float)piVar18[4]);
              piVar18[5] = (int)(((float)piVar18[0xb] - (float)piVar18[5]) * fVar4 +
                                (float)piVar18[5]);
            }
          }
          param_5 = piVar18 + 3;
          Mat44_AddTransformedOffset(param_5);
        }
        local_20 = local_20 + 0x40;
        local_10 = (short *)((int)local_10 + 1);
        param_2 = (float *)((int)param_2 + 0x54);
        local_24 = local_24 + 0x26;
      } while (local_10 < *(uint *)(local_18 + 0x74));
    }
    local_10 = (short *)0x0;
    if (*(int *)(local_18 + 0x11c) != 0) {
      param_2 = (float *)0x0;
      param_5 = (int *)0x0;
      do {
        psVar22 = (short *)(*(int *)(local_18 + 0x120) + (int)param_5);
        piVar18 = (int *)(*(int *)(param_1 + 0x200) + (int)param_2);
        param_3 = (float *)psVar22;
        if (piVar18[0x40] == 0) {
LAB_00716506:
          if (*(int *)(param_1 + 0x8c) == 0) goto LAB_00716514;
        }
        else {
          if (*(int *)(psVar22 + 0x62) != 0) {
            iVar12 = (uint)(ushort)psVar22[1] * 0x118 + *(int *)(param_1 + 0x90);
            Anim_KeyframeSearch(*(undefined4 *)(iVar12 + 0x98),
                         *(undefined4 *)
                          ((uint)(ushort)psVar22[1] * 0x118 + 0x9c + *(int *)(param_1 + 0x90)),
                         psVar22 + 0x5c,piVar18 + 0x38);
            fVar4 = DAT_007ffd74;
            if (psVar22[0x5c] == 0) {
              *(undefined1 *)(piVar18 + 0x3b) =
                   *(undefined1 *)(*(int *)(psVar22 + 0x68) + piVar18[0x38]);
            }
            else {
              *(undefined1 *)(piVar18 + 0x3b) =
                   *(undefined1 *)(piVar18[0x38] + *(int *)(psVar22 + 0x68));
              if ((fVar4 != *(float *)(iVar12 + 0x10c)) && (psVar22[0x5d] == -1)) {
                param_4 = (float *)(piVar18 + 0x3c);
                Anim_KeyframeSearch(*(undefined4 *)(iVar12 + 0xc4),*(undefined4 *)(iVar12 + 200),
                             psVar22 + 0x5c,param_4);
                *(undefined1 *)(piVar18 + 0x3f) =
                     *(undefined1 *)((int)*param_4 + *(int *)(psVar22 + 0x68));
              }
            }
          }
          if ((piVar18[0x40] == 0) || ((char)piVar18[0x3b] == '\0')) goto LAB_00716506;
LAB_00716514:
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(psVar22 + 0x1c)) {
            iVar12 = (uint)(ushort)psVar22[1] * 0x118 + *(int *)(param_1 + 0x90);
            Anim_KeyframeSearch(*(undefined4 *)(iVar12 + 0x98),
                         *(undefined4 *)
                          ((uint)(ushort)psVar22[1] * 0x118 + 0x9c + *(int *)(param_1 + 0x90)),
                         psVar22 + 0x16,piVar18 + 0xc);
            if (psVar22[0x16] == 0) {
              piVar18[0xf] = *(int *)(*(int *)(psVar22 + 0x22) + piVar18[0xc] * 4);
            }
            else {
              fVar4 = *(float *)(*(int *)(psVar22 + 0x22) + piVar18[0xc] * 4);
              piVar18[0xf] = (int)((*(float *)(*(int *)(psVar22 + 0x22) + piVar18[0xd] * 4) - fVar4)
                                   * (float)piVar18[0xe] + fVar4);
              if ((DAT_007ffd74 != *(float *)(iVar12 + 0x10c)) && (psVar22[0x17] == -1)) {
                param_4 = (float *)(piVar18 + 0x10);
                Anim_KeyframeSearch(*(undefined4 *)(iVar12 + 0xc4),*(undefined4 *)(iVar12 + 200),
                             psVar22 + 0x16,param_4);
                fVar4 = *(float *)(*(int *)(psVar22 + 0x22) + (int)*param_4 * 4);
                fVar4 = (*(float *)(*(int *)(psVar22 + 0x22) + piVar18[0x11] * 4) - fVar4) *
                        (float)piVar18[0x12] + fVar4;
                piVar18[0x13] = (int)fVar4;
                piVar18[0xf] = (int)((fVar4 - (float)piVar18[0xf]) * *(float *)(iVar12 + 0x10c) +
                                    (float)piVar18[0xf]);
              }
            }
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(psVar22 + 0xe)) {
            param_4 = (float *)((uint)(ushort)psVar22[1] * 0x118 + *(int *)(param_1 + 0x90));
            Anim_KeyframeSearch(*(undefined4 *)
                          ((uint)(ushort)psVar22[1] * 0x118 + 0x98 + *(int *)(param_1 + 0x90)),
                         param_4[0x27],psVar22 + 8,piVar18);
            if (psVar22[8] == 0) {
              piVar20 = (int *)(*(int *)(psVar22 + 0x14) + *piVar18 * 0xc);
              piVar18[3] = *piVar20;
              piVar18[4] = piVar20[1];
              piVar18[5] = piVar20[2];
            }
            else {
              fVar4 = (float)piVar18[2];
              iVar11 = *(int *)(psVar22 + 0x14);
              iVar12 = iVar11 + piVar18[1] * 0xc;
              pfVar14 = (float *)(iVar11 + *piVar18 * 0xc);
              pfVar19 = (float *)(piVar18 + 3);
              *pfVar19 = (*(float *)(iVar11 + piVar18[1] * 0xc) -
                         *(float *)(iVar11 + *piVar18 * 0xc)) * fVar4 + *pfVar14;
              piVar18[4] = (int)((*(float *)(iVar12 + 4) - pfVar14[1]) * fVar4 + pfVar14[1]);
              piVar18[5] = (int)((*(float *)(iVar12 + 8) - pfVar14[2]) * fVar4 + pfVar14[2]);
              if ((DAT_007ffd74 != param_4[0x43]) && (psVar22[9] == -1)) {
                Anim_KeyframeSearch(param_4[0x31],param_4[0x32],psVar22 + 8,piVar18 + 6);
                fVar4 = (float)piVar18[8];
                iVar11 = *(int *)(psVar22 + 0x14);
                iVar12 = iVar11 + piVar18[7] * 0xc;
                pfVar14 = (float *)(iVar11 + piVar18[6] * 0xc);
                piVar18[9] = (int)((*(float *)(iVar11 + piVar18[7] * 0xc) -
                                   *(float *)(iVar11 + piVar18[6] * 0xc)) * fVar4 + *pfVar14);
                piVar18[10] = (int)((*(float *)(iVar12 + 4) - pfVar14[1]) * fVar4 + pfVar14[1]);
                piVar18[0xb] = (int)((*(float *)(iVar12 + 8) - pfVar14[2]) * fVar4 + pfVar14[2]);
                fVar4 = param_4[0x43];
                *pfVar19 = ((float)piVar18[9] - *pfVar19) * fVar4 + *pfVar19;
                piVar18[4] = (int)(((float)piVar18[10] - (float)piVar18[4]) * fVar4 +
                                  (float)piVar18[4]);
                piVar18[5] = (int)(((float)piVar18[0xb] - (float)piVar18[5]) * fVar4 +
                                  (float)piVar18[5]);
              }
            }
            local_88 = (float)piVar18[0xf] * *(float *)(param_1 + 0x19c);
            local_90 = local_88 * (float)piVar18[3];
            local_8c = local_88 * (float)piVar18[4];
            local_88 = local_88 * (float)piVar18[5];
            piVar18[0x4d] = (int)local_90;
            piVar18[0x4e] = (int)local_8c;
            piVar18[0x4f] = (int)local_88;
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(psVar22 + 0x38)) {
            iVar12 = (uint)(ushort)psVar22[1] * 0x118 + *(int *)(param_1 + 0x90);
            Anim_KeyframeSearch(*(undefined4 *)
                          ((uint)(ushort)psVar22[1] * 0x118 + 0x98 + *(int *)(param_1 + 0x90)),
                         *(undefined4 *)(iVar12 + 0x9c),psVar22 + 0x32,piVar18 + 0x20);
            if (psVar22[0x32] == 0) {
              piVar18[0x23] = *(int *)(*(int *)(psVar22 + 0x3e) + piVar18[0x20] * 4);
            }
            else {
              fVar4 = *(float *)(*(int *)(psVar22 + 0x3e) + piVar18[0x20] * 4);
              piVar18[0x23] =
                   (int)((*(float *)(*(int *)(psVar22 + 0x3e) + piVar18[0x21] * 4) - fVar4) *
                         (float)piVar18[0x22] + fVar4);
              if ((DAT_007ffd74 != *(float *)(iVar12 + 0x10c)) && (psVar22[0x33] == -1)) {
                param_4 = (float *)(piVar18 + 0x24);
                Anim_KeyframeSearch(*(undefined4 *)(iVar12 + 0xc4),*(undefined4 *)(iVar12 + 200),
                             psVar22 + 0x32,param_4);
                fVar4 = *(float *)(*(int *)(psVar22 + 0x3e) + (int)*param_4 * 4);
                fVar4 = (*(float *)(*(int *)(psVar22 + 0x3e) + piVar18[0x25] * 4) - fVar4) *
                        (float)piVar18[0x26] + fVar4;
                piVar18[0x27] = (int)fVar4;
                piVar18[0x23] =
                     (int)((fVar4 - (float)piVar18[0x23]) * *(float *)(iVar12 + 0x10c) +
                          (float)piVar18[0x23]);
              }
            }
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(psVar22 + 0x2a)) {
            param_3 = (float *)(psVar22 + 0x24);
            piVar20 = piVar18 + 0x14;
            param_4 = (float *)((uint)(ushort)psVar22[1] * 0x118 + *(int *)(param_1 + 0x90));
            Anim_KeyframeSearch(param_4[0x26],param_4[0x27],param_3,piVar20);
            if (*(short *)param_3 == 0) {
              piVar20 = (int *)(*(int *)(psVar22 + 0x30) + *piVar20 * 0xc);
              piVar18[0x17] = *piVar20;
              piVar18[0x18] = piVar20[1];
              piVar18[0x19] = piVar20[2];
            }
            else {
              iVar11 = *(int *)(psVar22 + 0x30);
              fVar4 = (float)piVar18[0x16];
              iVar12 = iVar11 + piVar18[0x15] * 0xc;
              pfVar19 = (float *)(iVar11 + *piVar20 * 0xc);
              piVar18[0x17] =
                   (int)((*(float *)(iVar11 + piVar18[0x15] * 0xc) -
                         *(float *)(iVar11 + *piVar20 * 0xc)) * fVar4 + *pfVar19);
              piVar18[0x18] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
              piVar18[0x19] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
              if ((DAT_007ffd74 != param_4[0x43]) && (psVar22[0x25] == -1)) {
                Anim_KeyframeSearch(param_4[0x31],param_4[0x32],param_3,piVar18 + 0x1a);
                fVar4 = (float)piVar18[0x1c];
                iVar11 = *(int *)(psVar22 + 0x30);
                iVar12 = iVar11 + piVar18[0x1b] * 0xc;
                pfVar19 = (float *)(iVar11 + piVar18[0x1a] * 0xc);
                piVar18[0x1d] =
                     (int)((*(float *)(iVar11 + piVar18[0x1b] * 0xc) -
                           *(float *)(iVar11 + piVar18[0x1a] * 0xc)) * fVar4 + *pfVar19);
                piVar18[0x1e] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
                piVar18[0x1f] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
                fVar4 = param_4[0x43];
                piVar18[0x17] =
                     (int)(((float)piVar18[0x1d] - (float)piVar18[0x17]) * fVar4 +
                          (float)piVar18[0x17]);
                piVar18[0x18] =
                     (int)(((float)piVar18[0x1e] - (float)piVar18[0x18]) * fVar4 +
                          (float)piVar18[0x18]);
                piVar18[0x19] =
                     (int)(((float)piVar18[0x1f] - (float)piVar18[0x19]) * fVar4 +
                          (float)piVar18[0x19]);
              }
            }
            local_7c = (float)piVar18[0x23] * *(float *)(param_1 + 0x19c);
            local_84 = local_7c * (float)piVar18[0x17];
            local_80 = local_7c * (float)piVar18[0x18];
            local_7c = local_7c * (float)piVar18[0x19];
            piVar18[0x50] = (int)local_84;
            piVar18[0x51] = (int)local_80;
            piVar18[0x52] = (int)local_7c;
          }
        }
        local_10 = (short *)((int)local_10 + 1);
        param_5 = param_5 + 0x35;
        param_2 = (float *)((int)param_2 + 0x170);
      } while (local_10 < (uint)*(float *)(local_18 + 0x11c));
    }
    local_c = (short *)0x0;
    if (*(int *)(local_18 + 0x124) != 0) {
      local_20 = 0;
      local_24 = (int *)0x0;
      do {
        pfVar19 = (float *)(*(int *)(local_18 + 0x128) + (int)local_24);
        piVar18 = (int *)(*(int *)(param_1 + 0x3c4) + local_20);
        if ((uint)*(float *)(param_1 + 0x8c) < (uint)pfVar19[7]) {
          param_2 = *(float **)(param_1 + 0x90);
          pfVar14 = pfVar19 + 4;
          Anim_KeyframeSearch(*(undefined4 *)((int)param_2 + 0x98),*(undefined4 *)((int)param_2 + 0x9c),
                       pfVar14,piVar18);
          fVar4 = pfVar19[10];
          if (*(short *)pfVar14 == 0) {
            piVar20 = (int *)((int)fVar4 + *piVar18 * 0x24);
            piVar18[3] = *piVar20;
            piVar18[4] = piVar20[1];
            piVar18[5] = piVar20[2];
          }
          else {
            pfVar3 = (float *)((int)fVar4 + *piVar18 * 0x24);
            pfVar2 = (float *)((int)fVar4 + piVar18[1] * 0x24);
            sVar9 = *(short *)pfVar14;
            if (sVar9 == 1) {
              fVar4 = (float)piVar18[2];
              piVar18[3] = (int)((*pfVar2 - *pfVar3) * fVar4 + *pfVar3);
              piVar18[4] = (int)((pfVar2[1] - pfVar3[1]) * fVar4 + pfVar3[1]);
              piVar18[5] = (int)((pfVar2[2] - pfVar3[2]) * fVar4 + pfVar3[2]);
            }
            else if (sVar9 == 2) {
              fVar4 = (float)piVar18[2];
              fVar5 = fVar4 * fVar4;
              param_4 = (float *)(fVar5 * fVar4);
              local_10 = (short *)(_DAT_0080297c * fVar5);
              param_5 = (int *)((((float)local_10 - (float)param_4) - fVar4 * _DAT_0080297c) +
                               _DAT_007ff9d8);
              local_8 = (int *)((float)param_4 * _DAT_0080297c);
              fVar4 = ((float)local_8 - fVar5 * _DAT_00802990) + fVar4 * _DAT_0080297c;
              fVar5 = (float)local_10 - (float)local_8;
              piVar18[3] = (int)(fVar5 * pfVar2[3] +
                                fVar4 * pfVar3[6] +
                                (float)param_4 * *pfVar2 + (float)param_5 * *pfVar3);
              piVar18[4] = (int)((float)param_4 * pfVar2[1] +
                                (float)param_5 * pfVar3[1] + fVar4 * pfVar3[7] + fVar5 * pfVar2[4]);
              piVar18[5] = (int)((float)param_4 * pfVar2[2] +
                                (float)param_5 * pfVar3[2] + fVar4 * pfVar3[8] + fVar5 * pfVar2[5]);
            }
            else if (sVar9 == 3) {
              fVar4 = (float)piVar18[2];
              fVar5 = fVar4 * fVar4;
              fVar6 = fVar5 * fVar4;
              local_8 = (int *)(fVar6 + fVar6);
              local_10 = (short *)(fVar5 * _DAT_0080297c);
              param_5 = (int *)(((float)local_8 - (float)local_10) + _DAT_007ff9d8);
              param_4 = (float *)((fVar6 - (fVar5 + fVar5)) + fVar4);
              fVar6 = fVar6 - fVar5;
              fVar4 = (float)local_10 - (float)local_8;
              piVar18[3] = (int)((float)param_4 * pfVar3[6] +
                                fVar4 * *pfVar2 + (float)param_5 * *pfVar3 + fVar6 * pfVar2[3]);
              piVar18[4] = (int)((float)param_5 * pfVar3[1] +
                                fVar4 * pfVar2[1] + (float)param_4 * pfVar3[7] + fVar6 * pfVar2[4]);
              piVar18[5] = (int)((float)param_5 * pfVar3[2] +
                                fVar4 * pfVar2[2] + (float)param_4 * pfVar3[8] + fVar6 * pfVar2[5]);
            }
            if ((DAT_007ffd74 != *(float *)((int)param_2 + 0x10c)) &&
               (*(short *)((int)pfVar19 + 0x12) == -1)) {
              Anim_KeyframeSearch(*(undefined4 *)((int)param_2 + 0xc4),*(undefined4 *)((int)param_2 + 200),
                           pfVar14,piVar18 + 6);
              pfVar3 = (float *)((int)pfVar19[10] + piVar18[6] * 0x24);
              pfVar2 = (float *)((int)pfVar19[10] + piVar18[7] * 0x24);
              sVar9 = *(short *)pfVar14;
              if (sVar9 == 1) {
                fVar4 = (float)piVar18[8];
                piVar18[9] = (int)((*pfVar2 - *pfVar3) * fVar4 + *pfVar3);
                piVar18[10] = (int)((pfVar2[1] - pfVar3[1]) * fVar4 + pfVar3[1]);
                piVar18[0xb] = (int)((pfVar2[2] - pfVar3[2]) * fVar4 + pfVar3[2]);
              }
              else if (sVar9 == 2) {
                fVar4 = (float)piVar18[8];
                fVar5 = fVar4 * fVar4;
                param_4 = (float *)(fVar5 * fVar4);
                local_10 = (short *)(_DAT_0080297c * fVar5);
                param_5 = (int *)((((float)local_10 - (float)param_4) - fVar4 * _DAT_0080297c) +
                                 _DAT_007ff9d8);
                local_8 = (int *)((float)param_4 * _DAT_0080297c);
                fVar4 = ((float)local_8 - fVar5 * _DAT_00802990) + fVar4 * _DAT_0080297c;
                fVar5 = (float)local_10 - (float)local_8;
                piVar18[9] = (int)(fVar4 * pfVar3[6] +
                                  (float)param_4 * *pfVar2 +
                                  (float)param_5 * *pfVar3 + fVar5 * pfVar2[3]);
                piVar18[10] = (int)((float)param_4 * pfVar2[1] +
                                   (float)param_5 * pfVar3[1] +
                                   fVar4 * pfVar3[7] + fVar5 * pfVar2[4]);
                piVar18[0xb] = (int)((float)param_4 * pfVar2[2] +
                                    (float)param_5 * pfVar3[2] +
                                    fVar4 * pfVar3[8] + fVar5 * pfVar2[5]);
              }
              else if (sVar9 == 3) {
                fVar4 = (float)piVar18[8];
                fVar5 = fVar4 * fVar4;
                fVar6 = fVar5 * fVar4;
                local_8 = (int *)(fVar6 + fVar6);
                local_10 = (short *)(fVar5 * _DAT_0080297c);
                param_5 = (int *)(((float)local_8 - (float)local_10) + _DAT_007ff9d8);
                param_4 = (float *)((fVar6 - (fVar5 + fVar5)) + fVar4);
                fVar6 = fVar6 - fVar5;
                fVar4 = (float)local_10 - (float)local_8;
                piVar18[9] = (int)(fVar6 * pfVar2[3] +
                                  fVar4 * *pfVar2 +
                                  (float)param_4 * pfVar3[6] + (float)param_5 * *pfVar3);
                piVar18[10] = (int)((float)param_5 * pfVar3[1] +
                                   fVar4 * pfVar2[1] +
                                   (float)param_4 * pfVar3[7] + fVar6 * pfVar2[4]);
                piVar18[0xb] = (int)((float)param_5 * pfVar3[2] +
                                    fVar4 * pfVar2[2] +
                                    (float)param_4 * pfVar3[8] + fVar6 * pfVar2[5]);
              }
              fVar4 = *(float *)((int)param_2 + 0x10c);
              piVar18[3] = (int)(((float)piVar18[9] - (float)piVar18[3]) * fVar4 + (float)piVar18[3]
                                );
              piVar18[4] = (int)(((float)piVar18[10] - (float)piVar18[4]) * fVar4 +
                                (float)piVar18[4]);
              piVar18[5] = (int)(((float)piVar18[0xb] - (float)piVar18[5]) * fVar4 +
                                (float)piVar18[5]);
            }
          }
        }
        if ((uint)*(float *)(param_1 + 0x8c) < (uint)pfVar19[0x11]) {
          param_2 = *(float **)(param_1 + 0x90);
          Anim_KeyframeSearch(*(undefined4 *)((int)param_2 + 0x98),*(undefined4 *)((int)param_2 + 0x9c),
                       pfVar19 + 0xe,piVar18 + 0xc);
          param_4 = (float *)(uint)*(ushort *)(pfVar19 + 0xe);
          iVar12 = piVar18[0xc];
          if (*(ushort *)(pfVar19 + 0xe) == 0) {
            piVar20 = (int *)((int)pfVar19[0x14] + iVar12 * 0x24);
            piVar18[0xf] = *piVar20;
            piVar18[0x10] = piVar20[1];
            piVar18[0x11] = piVar20[2];
          }
          else {
            pfVar14 = (float *)((int)pfVar19[0x14] + iVar12 * 0x24);
            pfVar3 = (float *)((int)pfVar19[0x14] + piVar18[0xd] * 0x24);
            if (param_4 == (float *)0x1) {
              fVar4 = (float)piVar18[0xe];
              piVar18[0xf] = (int)((*pfVar3 - *pfVar14) * fVar4 + *pfVar14);
              piVar18[0x10] = (int)((pfVar3[1] - pfVar14[1]) * fVar4 + pfVar14[1]);
              piVar18[0x11] = (int)((pfVar3[2] - pfVar14[2]) * fVar4 + pfVar14[2]);
            }
            else if (param_4 == (float *)0x2) {
              fVar4 = (float)piVar18[0xe];
              fVar5 = fVar4 * fVar4;
              param_4 = (float *)(fVar5 * fVar4);
              local_10 = (short *)(_DAT_0080297c * fVar5);
              param_5 = (int *)((((float)local_10 - (float)param_4) - fVar4 * _DAT_0080297c) +
                               _DAT_007ff9d8);
              local_8 = (int *)((float)param_4 * _DAT_0080297c);
              fVar4 = ((float)local_8 - fVar5 * _DAT_00802990) + fVar4 * _DAT_0080297c;
              fVar5 = (float)local_10 - (float)local_8;
              piVar18[0xf] = (int)((float)param_5 * *pfVar14 +
                                  (float)param_4 * *pfVar3 + fVar5 * pfVar3[3] + fVar4 * pfVar14[6])
              ;
              piVar18[0x10] =
                   (int)((float)param_4 * pfVar3[1] +
                        (float)param_5 * pfVar14[1] + fVar4 * pfVar14[7] + fVar5 * pfVar3[4]);
              piVar18[0x11] =
                   (int)((float)param_4 * pfVar3[2] +
                        (float)param_5 * pfVar14[2] + fVar4 * pfVar14[8] + fVar5 * pfVar3[5]);
            }
            else if (param_4 == (float *)0x3) {
              fVar4 = (float)piVar18[0xe];
              fVar5 = fVar4 * fVar4;
              fVar6 = fVar5 * fVar4;
              local_8 = (int *)(fVar6 + fVar6);
              local_10 = (short *)(fVar5 * _DAT_0080297c);
              param_5 = (int *)(((float)local_8 - (float)local_10) + _DAT_007ff9d8);
              param_4 = (float *)((fVar6 - (fVar5 + fVar5)) + fVar4);
              fVar6 = fVar6 - fVar5;
              fVar4 = (float)local_10 - (float)local_8;
              piVar18[0xf] = (int)((float)param_5 * *pfVar14 +
                                  fVar6 * pfVar3[3] + (float)param_4 * pfVar14[6] + fVar4 * *pfVar3)
              ;
              piVar18[0x10] =
                   (int)((float)param_5 * pfVar14[1] +
                        fVar4 * pfVar3[1] + (float)param_4 * pfVar14[7] + fVar6 * pfVar3[4]);
              piVar18[0x11] =
                   (int)((float)param_5 * pfVar14[2] +
                        fVar4 * pfVar3[2] + (float)param_4 * pfVar14[8] + fVar6 * pfVar3[5]);
            }
            if ((DAT_007ffd74 != *(float *)((int)param_2 + 0x10c)) &&
               (*(short *)((int)pfVar19 + 0x3a) == -1)) {
              Anim_KeyframeSearch(*(undefined4 *)((int)param_2 + 0xc4),*(undefined4 *)((int)param_2 + 200),
                           pfVar19 + 0xe,piVar18 + 0x12);
              param_4 = pfVar19 + 0xe;
              pfVar14 = (float *)((int)pfVar19[0x14] + piVar18[0x12] * 0x24);
              pfVar3 = (float *)((int)pfVar19[0x14] + piVar18[0x13] * 0x24);
              sVar9 = *(short *)param_4;
              if (sVar9 == 1) {
                fVar4 = (float)piVar18[0x14];
                piVar18[0x15] = (int)((*pfVar3 - *pfVar14) * fVar4 + *pfVar14);
                piVar18[0x16] = (int)((pfVar3[1] - pfVar14[1]) * fVar4 + pfVar14[1]);
                piVar18[0x17] = (int)((pfVar3[2] - pfVar14[2]) * fVar4 + pfVar14[2]);
              }
              else if (sVar9 == 2) {
                fVar4 = (float)piVar18[0x14];
                fVar5 = fVar4 * fVar4;
                param_4 = (float *)(fVar5 * fVar4);
                local_10 = (short *)(_DAT_0080297c * fVar5);
                param_5 = (int *)((((float)local_10 - (float)param_4) - fVar4 * _DAT_0080297c) +
                                 _DAT_007ff9d8);
                local_8 = (int *)((float)param_4 * _DAT_0080297c);
                fVar4 = ((float)local_8 - fVar5 * _DAT_00802990) + fVar4 * _DAT_0080297c;
                fVar5 = (float)local_10 - (float)local_8;
                piVar18[0x15] =
                     (int)((float)param_5 * *pfVar14 +
                          (float)param_4 * *pfVar3 + fVar4 * pfVar14[6] + fVar5 * pfVar3[3]);
                piVar18[0x16] =
                     (int)((float)param_4 * pfVar3[1] +
                          (float)param_5 * pfVar14[1] + fVar4 * pfVar14[7] + fVar5 * pfVar3[4]);
                piVar18[0x17] =
                     (int)((float)param_4 * pfVar3[2] +
                          (float)param_5 * pfVar14[2] + fVar4 * pfVar14[8] + fVar5 * pfVar3[5]);
              }
              else if (sVar9 == 3) {
                fVar4 = (float)piVar18[0x14];
                fVar5 = fVar4 * fVar4;
                fVar6 = fVar5 * fVar4;
                local_8 = (int *)(fVar6 + fVar6);
                local_10 = (short *)(fVar5 * _DAT_0080297c);
                param_5 = (int *)(((float)local_8 - (float)local_10) + _DAT_007ff9d8);
                param_4 = (float *)((fVar6 - (fVar5 + fVar5)) + fVar4);
                fVar6 = fVar6 - fVar5;
                fVar4 = (float)local_10 - (float)local_8;
                piVar18[0x15] =
                     (int)((float)param_4 * pfVar14[6] +
                          (float)param_5 * *pfVar14 + fVar4 * *pfVar3 + fVar6 * pfVar3[3]);
                piVar18[0x16] =
                     (int)((float)param_5 * pfVar14[1] +
                          fVar4 * pfVar3[1] + (float)param_4 * pfVar14[7] + fVar6 * pfVar3[4]);
                piVar18[0x17] =
                     (int)((float)param_5 * pfVar14[2] +
                          fVar4 * pfVar3[2] + (float)param_4 * pfVar14[8] + fVar6 * pfVar3[5]);
              }
              fVar4 = *(float *)((int)param_2 + 0x10c);
              piVar18[0xf] = (int)(((float)piVar18[0x15] - (float)piVar18[0xf]) * fVar4 +
                                  (float)piVar18[0xf]);
              piVar18[0x10] =
                   (int)(((float)piVar18[0x16] - (float)piVar18[0x10]) * fVar4 +
                        (float)piVar18[0x10]);
              piVar18[0x11] =
                   (int)(((float)piVar18[0x17] - (float)piVar18[0x11]) * fVar4 +
                        (float)piVar18[0x11]);
            }
          }
        }
        param_3 = pfVar19;
        if ((uint)*(float *)(param_1 + 0x8c) < (uint)pfVar19[0x1b]) {
          piVar20 = piVar18 + 0x18;
          pfVar14 = pfVar19 + 0x18;
          param_5 = *(int **)(param_1 + 0x90);
          Anim_KeyframeSearch(param_5[0x26],param_5[0x27],pfVar14,piVar20);
          sVar9 = *(short *)pfVar14;
          if (sVar9 == 0) {
            piVar18[0x1b] = *(int *)((int)pfVar19[0x1e] + *piVar20 * 0xc);
          }
          else {
            param_3 = (float *)((int)pfVar19[0x1e] + *piVar20 * 0xc);
            pfVar3 = (float *)((int)pfVar19[0x1e] + piVar18[0x19] * 0xc);
            if (sVar9 == 1) {
              piVar18[0x1b] = (int)((*pfVar3 - *param_3) * (float)piVar18[0x1a] + *param_3);
            }
            else if (sVar9 == 2) {
              fVar4 = (float)piVar18[0x1a];
              fVar5 = fVar4 * fVar4;
              fVar6 = fVar5 * fVar4;
              param_4 = (float *)(fVar5 * _DAT_0080297c);
              piVar18[0x1b] =
                   (int)(((((float)param_4 - fVar6) - fVar4 * _DAT_0080297c) + _DAT_007ff9d8) *
                         *param_3 +
                         ((float)param_4 - _DAT_0080297c * fVar6) * pfVar3[1] +
                         ((_DAT_0080297c * fVar6 - fVar5 * _DAT_00802990) + fVar4 * _DAT_0080297c) *
                         param_3[2] + *pfVar3 * fVar6);
            }
            else if (sVar9 == 3) {
              fVar4 = (float)piVar18[0x1a];
              fVar5 = fVar4 * fVar4;
              fVar6 = fVar5 * fVar4;
              piVar18[0x1b] =
                   (int)((fVar5 * _DAT_0080297c - (fVar6 + fVar6)) * *pfVar3 +
                        (((fVar6 + fVar6) - fVar5 * _DAT_0080297c) + _DAT_007ff9d8) * *param_3 +
                        (fVar6 - fVar5) * pfVar3[1] +
                        ((fVar6 - (fVar5 + fVar5)) + fVar4) * param_3[2]);
            }
            if ((DAT_007ffd74 != (float)param_5[0x43]) && (*(short *)((int)pfVar19 + 0x62) == -1)) {
              Anim_KeyframeSearch(param_5[0x31],param_5[0x32],pfVar14,piVar18 + 0x1c);
              pfVar3 = (float *)((int)pfVar19[0x1e] + piVar18[0x1c] * 0xc);
              pfVar19 = (float *)((int)pfVar19[0x1e] + piVar18[0x1d] * 0xc);
              sVar9 = *(short *)pfVar14;
              if (sVar9 == 1) {
                piVar18[0x1f] = (int)((*pfVar19 - *pfVar3) * (float)piVar18[0x1e] + *pfVar3);
              }
              else if (sVar9 == 2) {
                fVar4 = (float)piVar18[0x1e];
                fVar5 = fVar4 * fVar4;
                fVar6 = fVar5 * fVar4;
                param_3 = (float *)(fVar5 * _DAT_0080297c);
                piVar18[0x1f] =
                     (int)(((((float)param_3 - fVar6) - fVar4 * _DAT_0080297c) + _DAT_007ff9d8) *
                           *pfVar3 + ((float)param_3 - _DAT_0080297c * fVar6) * pfVar19[1] +
                                     ((_DAT_0080297c * fVar6 - fVar5 * _DAT_00802990) +
                                     fVar4 * _DAT_0080297c) * pfVar3[2] + *pfVar19 * fVar6);
              }
              else if (sVar9 == 3) {
                fVar4 = (float)piVar18[0x1e];
                fVar5 = fVar4 * fVar4;
                fVar6 = fVar5 * fVar4;
                piVar18[0x1f] =
                     (int)((fVar5 * _DAT_0080297c - (fVar6 + fVar6)) * *pfVar19 +
                          (((fVar6 + fVar6) - fVar5 * _DAT_0080297c) + _DAT_007ff9d8) * *pfVar3 +
                          (fVar6 - fVar5) * pfVar19[1] +
                          ((fVar6 - (fVar5 + fVar5)) + fVar4) * pfVar3[2]);
              }
              piVar18[0x1b] =
                   (int)(((float)piVar18[0x1f] - (float)piVar18[0x1b]) * (float)param_5[0x43] +
                        (float)piVar18[0x1b]);
            }
          }
        }
        local_c = (short *)((int)local_c + 1);
        local_24 = local_24 + 0x1f;
        local_20 = local_20 + 0x84;
      } while (local_c < *(uint *)(local_18 + 0x124));
    }
    local_1c = 0.0;
    if (*(int *)(local_18 + 0x134) != 0) {
      local_10 = (short *)0x0;
      local_20 = 0;
      do {
        local_c = (short *)(*(int *)(local_18 + 0x138) + local_20);
        piVar18 = (int *)(*(int *)(param_1 + 0x3c8) + (int)local_10);
        if (*(uint *)(param_1 + 0x8c) < *(uint *)((int)local_c + 0xcc)) {
          iVar12 = (uint)*(ushort *)((int)local_c + 4) * 0x118;
          iVar11 = iVar12 + *(int *)(param_1 + 0x90);
          Anim_KeyframeSearch(*(undefined4 *)(iVar12 + 0x98 + *(int *)(param_1 + 0x90)),
                       *(undefined4 *)(iVar11 + 0x9c),(int)local_c + 0xc0,piVar18 + 0x2c);
          fVar4 = DAT_007ffd74;
          if (*(short *)((int)local_c + 0xc0) == 0) {
            *(undefined1 *)(piVar18 + 0x2f) =
                 *(undefined1 *)(*(int *)((int)local_c + 0xd8) + piVar18[0x2c]);
          }
          else {
            *(undefined1 *)(piVar18 + 0x2f) =
                 *(undefined1 *)(piVar18[0x2c] + *(int *)((int)local_c + 0xd8));
            if ((fVar4 != *(float *)(iVar11 + 0x10c)) && (*(short *)((int)local_c + 0xc2) == -1)) {
              local_14 = piVar18 + 0x30;
              Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),
                           (int)local_c + 0xc0,local_14);
              *(undefined1 *)(piVar18 + 0x33) =
                   *(undefined1 *)(*local_14 + *(int *)((int)local_c + 0xd8));
            }
          }
        }
        if (*(uint *)(param_1 + 0x8c) < *(uint *)((int)local_c + 0x30)) {
          iVar12 = (uint)*(ushort *)((int)local_c + 4) * 0x118;
          iVar11 = iVar12 + *(int *)(param_1 + 0x90);
          Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0x98),
                       *(undefined4 *)(iVar12 + 0x9c + *(int *)(param_1 + 0x90)),(int)local_c + 0x24
                       ,piVar18);
          if (*(short *)((int)local_c + 0x24) == 0) {
            piVar20 = (int *)(*(int *)((int)local_c + 0x3c) + *piVar18 * 0xc);
            piVar18[3] = *piVar20;
            piVar18[4] = piVar20[1];
            piVar18[5] = piVar20[2];
          }
          else {
            fVar4 = (float)piVar18[2];
            iVar21 = *(int *)((int)local_c + 0x3c);
            iVar12 = iVar21 + piVar18[1] * 0xc;
            pfVar19 = (float *)(iVar21 + *piVar18 * 0xc);
            piVar18[3] = (int)((*(float *)(iVar21 + piVar18[1] * 0xc) -
                               *(float *)(iVar21 + *piVar18 * 0xc)) * fVar4 + *pfVar19);
            piVar18[4] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
            piVar18[5] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
            if ((DAT_007ffd74 != *(float *)(iVar11 + 0x10c)) &&
               (*(short *)((int)local_c + 0x26) == -1)) {
              Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),
                           (int)local_c + 0x24,piVar18 + 6);
              fVar4 = (float)piVar18[8];
              iVar21 = *(int *)((int)local_c + 0x3c);
              iVar12 = iVar21 + piVar18[7] * 0xc;
              pfVar19 = (float *)(iVar21 + piVar18[6] * 0xc);
              piVar18[9] = (int)((*(float *)(iVar21 + piVar18[7] * 0xc) -
                                 *(float *)(iVar21 + piVar18[6] * 0xc)) * fVar4 + *pfVar19);
              piVar18[10] = (int)((*(float *)(iVar12 + 4) - pfVar19[1]) * fVar4 + pfVar19[1]);
              piVar18[0xb] = (int)((*(float *)(iVar12 + 8) - pfVar19[2]) * fVar4 + pfVar19[2]);
              fVar4 = *(float *)(iVar11 + 0x10c);
              piVar18[3] = (int)(((float)piVar18[9] - (float)piVar18[3]) * fVar4 + (float)piVar18[3]
                                );
              piVar18[4] = (int)(((float)piVar18[10] - (float)piVar18[4]) * fVar4 +
                                (float)piVar18[4]);
              piVar18[5] = (int)(((float)piVar18[0xb] - (float)piVar18[5]) * fVar4 +
                                (float)piVar18[5]);
            }
          }
        }
        if (*(uint *)(param_1 + 0x8c) < *(uint *)((int)local_c + 0x4c)) {
          local_8 = (int *)((int)local_c + 0x40);
          iVar12 = (uint)*(ushort *)((int)local_c + 4) * 0x118 + *(int *)(param_1 + 0x90);
          Anim_KeyframeSearch(*(undefined4 *)(iVar12 + 0x98),*(undefined4 *)(iVar12 + 0x9c),local_8,
                       piVar18 + 0xc);
          if ((short)*local_8 == 0) {
            local_14 = (int *)(int)*(short *)(local_8[6] + piVar18[0xc] * 2);
            piVar18[0xf] = (int)((float)(int)local_14 * _DAT_00811610);
          }
          else {
            local_78 = (float)piVar18[0xe];
            local_24 = local_8 + 5;
            uVar15 = U16Base_IndexTimesTwo(piVar18[0xd]);
            StoreCopiedU16(uVar15);
            uVar15 = U16Base_IndexTimesTwo(piVar18[0xc]);
            StoreCopiedU16(uVar15);
            local_14 = (int *)(int)param_4._2_2_;
            piVar18[0xf] = (int)(((float)(int)local_14 * _DAT_00811610 -
                                 (float)(int)param_3._2_2_ * _DAT_00811610) * local_78 +
                                (float)(int)param_3._2_2_ * _DAT_00811610);
            if ((DAT_007ffd74 != *(float *)(iVar12 + 0x10c)) && (*(short *)((int)local_8 + 2) == -1)
               ) {
              local_14 = piVar18 + 0x10;
              Anim_KeyframeSearch(*(undefined4 *)(iVar12 + 0xc4),*(undefined4 *)(iVar12 + 200),local_8,
                           local_14);
              local_28 = (int *)piVar18[0x12];
              uVar15 = U16Base_IndexTimesTwo(piVar18[0x11]);
              StoreCopiedU16(uVar15);
              uVar15 = U16Base_IndexTimesTwo(*local_14);
              StoreCopiedU16(uVar15);
              local_14 = (int *)(int)param_2._2_2_;
              fVar4 = ((float)(int)local_14 * _DAT_00811610 -
                      (float)(int)param_5._2_2_ * _DAT_00811610) * (float)local_28 +
                      (float)(int)param_5._2_2_ * _DAT_00811610;
              piVar18[0x13] = (int)fVar4;
              piVar18[0xf] = (int)((fVar4 - (float)piVar18[0xf]) * *(float *)(iVar12 + 0x10c) +
                                  (float)piVar18[0xf]);
            }
          }
        }
        if (*(uint *)(param_1 + 0x8c) < *(uint *)((int)local_c + 0x68)) {
          iVar12 = (uint)*(ushort *)((int)local_c + 4) * 0x118;
          iVar11 = iVar12 + *(int *)(param_1 + 0x90);
          Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0x98),
                       *(undefined4 *)(iVar12 + 0x9c + *(int *)(param_1 + 0x90)),(int)local_c + 0x5c
                       ,piVar18 + 0x14);
          if (*(short *)((int)local_c + 0x5c) == 0) {
            piVar18[0x17] = *(int *)(*(int *)((int)local_c + 0x74) + piVar18[0x14] * 4);
          }
          else {
            fVar4 = *(float *)(*(int *)((int)local_c + 0x74) + piVar18[0x14] * 4);
            piVar18[0x17] =
                 (int)((*(float *)(*(int *)((int)local_c + 0x74) + piVar18[0x15] * 4) - fVar4) *
                       (float)piVar18[0x16] + fVar4);
            if ((DAT_007ffd74 != *(float *)(iVar11 + 0x10c)) &&
               (*(short *)((int)local_c + 0x5e) == -1)) {
              local_14 = piVar18 + 0x18;
              Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),
                           (int)local_c + 0x5c,local_14);
              fVar4 = *(float *)(*(int *)((int)local_c + 0x74) + *local_14 * 4);
              fVar4 = (*(float *)(*(int *)((int)local_c + 0x74) + piVar18[0x19] * 4) - fVar4) *
                      (float)piVar18[0x1a] + fVar4;
              piVar18[0x1b] = (int)fVar4;
              piVar18[0x17] =
                   (int)((fVar4 - (float)piVar18[0x17]) * *(float *)(iVar11 + 0x10c) +
                        (float)piVar18[0x17]);
            }
          }
        }
        if (*(uint *)(param_1 + 0x8c) < *(uint *)((int)local_c + 0x84)) {
          iVar12 = (uint)*(ushort *)((int)local_c + 4) * 0x118;
          iVar11 = iVar12 + *(int *)(param_1 + 0x90);
          Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0x98),
                       *(undefined4 *)(iVar12 + 0x9c + *(int *)(param_1 + 0x90)),(int)local_c + 0x78
                       ,piVar18 + 0x1c);
          if (*(short *)((int)local_c + 0x78) == 0) {
            piVar18[0x1f] = *(int *)(*(int *)((int)local_c + 0x90) + piVar18[0x1c] * 4);
          }
          else {
            fVar4 = *(float *)(*(int *)((int)local_c + 0x90) + piVar18[0x1c] * 4);
            piVar18[0x1f] =
                 (int)((*(float *)(*(int *)((int)local_c + 0x90) + piVar18[0x1d] * 4) - fVar4) *
                       (float)piVar18[0x1e] + fVar4);
            if ((DAT_007ffd74 != *(float *)(iVar11 + 0x10c)) &&
               (*(short *)((int)local_c + 0x7a) == -1)) {
              local_14 = piVar18 + 0x20;
              Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),
                           (int)local_c + 0x78,local_14);
              fVar4 = *(float *)(*(int *)((int)local_c + 0x90) + *local_14 * 4);
              fVar4 = (*(float *)(*(int *)((int)local_c + 0x90) + piVar18[0x21] * 4) - fVar4) *
                      (float)piVar18[0x22] + fVar4;
              piVar18[0x23] = (int)fVar4;
              piVar18[0x1f] =
                   (int)((fVar4 - (float)piVar18[0x1f]) * *(float *)(iVar11 + 0x10c) +
                        (float)piVar18[0x1f]);
            }
          }
        }
        psVar22 = local_c;
        if (*(uint *)(param_1 + 0x8c) < *(uint *)((int)local_c + 0xb0)) {
          iVar12 = (uint)*(ushort *)((int)local_c + 4) * 0x118;
          local_8 = piVar18 + 0x24;
          psVar1 = (short *)((int)local_c + 0xa4);
          iVar11 = iVar12 + *(int *)(param_1 + 0x90);
          Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0x98),
                       *(undefined4 *)(iVar12 + 0x9c + *(int *)(param_1 + 0x90)),psVar1,local_8);
          fVar4 = DAT_007ffd74;
          if (*psVar1 == 0) {
            *(short *)(local_8 + 3) = *(short *)(*(int *)((int)psVar22 + 0xbc) + *local_8 * 2);
          }
          else {
            *(short *)(local_8 + 3) = *(short *)(*(int *)((int)psVar22 + 0xbc) + *local_8 * 2);
            if ((fVar4 != *(float *)(iVar11 + 0x10c)) && (*(short *)((int)psVar22 + 0xa6) == -1)) {
              Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),psVar1,
                           local_8 + 4);
              *(short *)(local_8 + 7) = *(short *)(*(int *)((int)psVar22 + 0xbc) + local_8[4] * 2);
            }
          }
        }
        local_1c = (float)((int)local_1c + 1);
        local_20 = local_20 + 0xdc;
        local_10 = (short *)((int)local_10 + 0xd0);
      } while ((uint)local_1c < *(uint *)(local_18 + 0x134));
    }
    *(undefined4 *)(param_1 + 0x3d8) = 0;
    param_4 = (float *)0x0;
    if (*(int *)(local_18 + 0x13c) != 0) {
      param_2 = (float *)0x0;
      param_5 = (int *)0x0;
      do {
        iVar12 = *(int *)(local_18 + 0x140) + (int)param_5;
        piVar18 = (int *)(*(int *)(param_1 + 0x3d0) + (int)param_2);
        local_14 = *(int **)(*(int *)(param_1 + 0x3d4) + (int)param_4 * 4);
        if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar12 + 0x1e8)) {
          iVar11 = (uint)*(ushort *)(iVar12 + 0x14) * 0x118 + *(int *)(param_1 + 0x90);
          Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0x98),*(undefined4 *)(iVar11 + 0x9c),iVar12 + 0x1dc,
                       piVar18 + 0x50);
          fVar4 = DAT_007ffd74;
          if (*(short *)(iVar12 + 0x1dc) == 0) {
            *(undefined1 *)(piVar18 + 0x53) =
                 *(undefined1 *)(*(int *)(iVar12 + 500) + piVar18[0x50]);
          }
          else {
            *(undefined1 *)(piVar18 + 0x53) =
                 *(undefined1 *)(piVar18[0x50] + *(int *)(iVar12 + 500));
            if ((fVar4 != *(float *)(iVar11 + 0x10c)) && (*(short *)(iVar12 + 0x1de) == -1)) {
              local_28 = piVar18 + 0x54;
              Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),
                           iVar12 + 0x1dc,local_28);
              *(undefined1 *)(piVar18 + 0x57) = *(undefined1 *)(*(int *)(iVar12 + 500) + *local_28);
            }
          }
        }
        if (((char)piVar18[0x53] == '\0') || (*(int *)(param_1 + 0x50) == 0)) {
          iVar11 = 0;
        }
        else {
          iVar11 = 1;
        }
        piVar18[0x58] = iVar11;
        if (iVar11 == 0) {
          iVar11 = ParticleNode_AnySlot100Set();
          uVar16 = 0;
          if (iVar11 != 0) goto LAB_00717ec4;
        }
        else {
LAB_00717ec4:
          uVar16 = 1;
        }
        piVar18[0x59] = uVar16;
        *(uint *)(param_1 + 0x3d8) = *(uint *)(param_1 + 0x3d8) | uVar16;
        if (((char)piVar18[0x53] != '\0') || (*(int *)(param_1 + 0x8c) == 0)) {
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar12 + 0x40)) {
            iVar11 = (uint)*(ushort *)(iVar12 + 0x14) * 0x118 + *(int *)(param_1 + 0x90);
            Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0x98),*(undefined4 *)(iVar11 + 0x9c),iVar12 + 0x34
                         ,piVar18);
            if (*(short *)(iVar12 + 0x34) == 0) {
              piVar18[3] = *(int *)(*(int *)(iVar12 + 0x4c) + *piVar18 * 4);
            }
            else {
              fVar4 = *(float *)(*(int *)(iVar12 + 0x4c) + *piVar18 * 4);
              piVar18[3] = (int)((*(float *)(*(int *)(iVar12 + 0x4c) + piVar18[1] * 4) - fVar4) *
                                 (float)piVar18[2] + fVar4);
              if ((DAT_007ffd74 != *(float *)(iVar11 + 0x10c)) && (*(short *)(iVar12 + 0x36) == -1))
              {
                Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),
                             iVar12 + 0x34,piVar18 + 4);
                fVar4 = *(float *)(*(int *)(iVar12 + 0x4c) + piVar18[4] * 4);
                fVar4 = (*(float *)(*(int *)(iVar12 + 0x4c) + piVar18[5] * 4) - fVar4) *
                        (float)piVar18[6] + fVar4;
                piVar18[7] = (int)fVar4;
                piVar18[3] = (int)((fVar4 - (float)piVar18[3]) * *(float *)(iVar11 + 0x10c) +
                                  (float)piVar18[3]);
              }
            }
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar12 + 0x5c)) {
            iVar11 = (uint)*(ushort *)(iVar12 + 0x14) * 0x118 + *(int *)(param_1 + 0x90);
            Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0x98),*(undefined4 *)(iVar11 + 0x9c),iVar12 + 0x50
                         ,piVar18 + 8);
            if (*(short *)(iVar12 + 0x50) == 0) {
              piVar18[0xb] = *(int *)(*(int *)(iVar12 + 0x68) + piVar18[8] * 4);
            }
            else {
              fVar4 = *(float *)(*(int *)(iVar12 + 0x68) + piVar18[8] * 4);
              piVar18[0xb] = (int)((*(float *)(*(int *)(iVar12 + 0x68) + piVar18[9] * 4) - fVar4) *
                                   (float)piVar18[10] + fVar4);
              if ((DAT_007ffd74 != *(float *)(iVar11 + 0x10c)) && (*(short *)(iVar12 + 0x52) == -1))
              {
                local_28 = piVar18 + 0xc;
                Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),
                             iVar12 + 0x50,local_28);
                fVar4 = *(float *)(*(int *)(iVar12 + 0x68) + *local_28 * 4);
                fVar4 = (*(float *)(*(int *)(iVar12 + 0x68) + piVar18[0xd] * 4) - fVar4) *
                        (float)piVar18[0xe] + fVar4;
                piVar18[0xf] = (int)fVar4;
                piVar18[0xb] = (int)((fVar4 - (float)piVar18[0xb]) * *(float *)(iVar11 + 0x10c) +
                                    (float)piVar18[0xb]);
              }
            }
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar12 + 0x78)) {
            iVar11 = (uint)*(ushort *)(iVar12 + 0x14) * 0x118 + *(int *)(param_1 + 0x90);
            Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0x98),*(undefined4 *)(iVar11 + 0x9c),iVar12 + 0x6c
                         ,piVar18 + 0x10);
            if (*(short *)(iVar12 + 0x6c) == 0) {
              piVar18[0x13] = *(int *)(*(int *)(iVar12 + 0x84) + piVar18[0x10] * 4);
            }
            else {
              fVar4 = *(float *)(*(int *)(iVar12 + 0x84) + piVar18[0x10] * 4);
              piVar18[0x13] =
                   (int)((*(float *)(*(int *)(iVar12 + 0x84) + piVar18[0x11] * 4) - fVar4) *
                         (float)piVar18[0x12] + fVar4);
              if ((DAT_007ffd74 != *(float *)(iVar11 + 0x10c)) && (*(short *)(iVar12 + 0x6e) == -1))
              {
                local_28 = piVar18 + 0x14;
                Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),
                             iVar12 + 0x6c,local_28);
                fVar4 = *(float *)(*(int *)(iVar12 + 0x84) + *local_28 * 4);
                fVar4 = (*(float *)(*(int *)(iVar12 + 0x84) + piVar18[0x15] * 4) - fVar4) *
                        (float)piVar18[0x16] + fVar4;
                piVar18[0x17] = (int)fVar4;
                piVar18[0x13] =
                     (int)((fVar4 - (float)piVar18[0x13]) * *(float *)(iVar11 + 0x10c) +
                          (float)piVar18[0x13]);
              }
            }
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar12 + 0x94)) {
            iVar11 = (uint)*(ushort *)(iVar12 + 0x14) * 0x118 + *(int *)(param_1 + 0x90);
            Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0x98),*(undefined4 *)(iVar11 + 0x9c),iVar12 + 0x88
                         ,piVar18 + 0x18);
            if (*(short *)(iVar12 + 0x88) == 0) {
              piVar18[0x1b] = *(int *)(*(int *)(iVar12 + 0xa0) + piVar18[0x18] * 4);
            }
            else {
              fVar4 = *(float *)(*(int *)(iVar12 + 0xa0) + piVar18[0x18] * 4);
              piVar18[0x1b] =
                   (int)((*(float *)(*(int *)(iVar12 + 0xa0) + piVar18[0x19] * 4) - fVar4) *
                         (float)piVar18[0x1a] + fVar4);
              if ((DAT_007ffd74 != *(float *)(iVar11 + 0x10c)) && (*(short *)(iVar12 + 0x8a) == -1))
              {
                local_28 = piVar18 + 0x1c;
                Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),
                             iVar12 + 0x88,local_28);
                fVar4 = *(float *)(*(int *)(iVar12 + 0xa0) + *local_28 * 4);
                fVar4 = (*(float *)(*(int *)(iVar12 + 0xa0) + piVar18[0x1d] * 4) - fVar4) *
                        (float)piVar18[0x1e] + fVar4;
                piVar18[0x1f] = (int)fVar4;
                piVar18[0x1b] =
                     (int)((fVar4 - (float)piVar18[0x1b]) * *(float *)(iVar11 + 0x10c) +
                          (float)piVar18[0x1b]);
              }
            }
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar12 + 0xb0)) {
            iVar11 = (uint)*(ushort *)(iVar12 + 0x14) * 0x118 + *(int *)(param_1 + 0x90);
            Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0x98),*(undefined4 *)(iVar11 + 0x9c),iVar12 + 0xa4
                         ,piVar18 + 0x20);
            if (*(short *)(iVar12 + 0xa4) == 0) {
              piVar18[0x23] = *(int *)(*(int *)(iVar12 + 0xbc) + piVar18[0x20] * 4);
            }
            else {
              fVar4 = *(float *)(*(int *)(iVar12 + 0xbc) + piVar18[0x20] * 4);
              piVar18[0x23] =
                   (int)((*(float *)(*(int *)(iVar12 + 0xbc) + piVar18[0x21] * 4) - fVar4) *
                         (float)piVar18[0x22] + fVar4);
              if ((DAT_007ffd74 != *(float *)(iVar11 + 0x10c)) && (*(short *)(iVar12 + 0xa6) == -1))
              {
                local_28 = piVar18 + 0x24;
                Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),
                             iVar12 + 0xa4,local_28);
                fVar4 = *(float *)(*(int *)(iVar12 + 0xbc) + *local_28 * 4);
                fVar4 = (*(float *)(*(int *)(iVar12 + 0xbc) + piVar18[0x25] * 4) - fVar4) *
                        (float)piVar18[0x26] + fVar4;
                piVar18[0x27] = (int)fVar4;
                piVar18[0x23] =
                     (int)((fVar4 - (float)piVar18[0x23]) * *(float *)(iVar11 + 0x10c) +
                          (float)piVar18[0x23]);
              }
            }
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar12 + 0xcc)) {
            iVar11 = (uint)*(ushort *)(iVar12 + 0x14) * 0x118 + *(int *)(param_1 + 0x90);
            Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0x98),*(undefined4 *)(iVar11 + 0x9c),iVar12 + 0xc0
                         ,piVar18 + 0x28);
            if (*(short *)(iVar12 + 0xc0) == 0) {
              piVar18[0x2b] = *(int *)(*(int *)(iVar12 + 0xd8) + piVar18[0x28] * 4);
            }
            else {
              fVar4 = *(float *)(*(int *)(iVar12 + 0xd8) + piVar18[0x28] * 4);
              piVar18[0x2b] =
                   (int)((*(float *)(*(int *)(iVar12 + 0xd8) + piVar18[0x29] * 4) - fVar4) *
                         (float)piVar18[0x2a] + fVar4);
              if ((DAT_007ffd74 != *(float *)(iVar11 + 0x10c)) && (*(short *)(iVar12 + 0xc2) == -1))
              {
                local_28 = piVar18 + 0x2c;
                Anim_KeyframeSearch(*(undefined4 *)(iVar11 + 0xc4),*(undefined4 *)(iVar11 + 200),
                             iVar12 + 0xc0,local_28);
                fVar4 = *(float *)(*(int *)(iVar12 + 0xd8) + *local_28 * 4);
                fVar4 = (*(float *)(*(int *)(iVar12 + 0xd8) + piVar18[0x2d] * 4) - fVar4) *
                        (float)piVar18[0x2e] + fVar4;
                piVar18[0x2f] = (int)fVar4;
                piVar18[0x2b] =
                     (int)((fVar4 - (float)piVar18[0x2b]) * *(float *)(iVar11 + 0x10c) +
                          (float)piVar18[0x2b]);
              }
            }
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar12 + 0xe8)) {
            Anim_LerpFloatAt98(iVar12 + 0xdc,piVar18 + 0x30);
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar12 + 0x104)) {
            Anim_LerpFloatAt98(iVar12 + 0xf8,piVar18 + 0x38);
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar12 + 0x120)) {
            Anim_LerpFloatAt98(iVar12 + 0x114,piVar18 + 0x40);
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar12 + 0x13c)) {
            Anim_LerpFloatAt98(iVar12 + 0x130,piVar18 + 0x48);
          }
        }
        param_2 = (float *)((int)param_2 + 0x16c);
        param_4 = (float *)((int)param_4 + 1);
        param_5 = (int *)((int)param_5 + 0x1f8);
      } while (param_4 < *(uint *)(local_18 + 0x13c));
    }
    iVar12 = 0;
    if (*(int *)(param_1 + 0x1c8) != 0) {
      uVar16 = 0;
      if (*(int *)(local_18 + 0x104) != 0) {
        param_3 = (float *)0x0;
        iVar11 = local_18;
        do {
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(*(int *)(iVar11 + 0x108) + 0x20 + iVar12)) {
            Anim_SampleU8At98(*(int *)(iVar11 + 0x108) + iVar12 + 0x14,
                         *(int *)(param_1 + 0x1c8) + (int)param_3);
            iVar11 = local_18;
          }
          uVar16 = uVar16 + 1;
          param_3 = (float *)((int)param_3 + 0x20);
          iVar12 = iVar12 + 0x30;
        } while (uVar16 < *(uint *)(iVar11 + 0x104));
      }
      for (iVar12 = *(int *)(param_1 + 0x1dc); iVar12 != 0; iVar12 = *(int *)(iVar12 + 0x1e4)) {
        iVar11 = *(int *)(iVar12 + 0x1d4);
        if ((iVar11 != 0xffff) &&
           (*(char *)(iVar11 * 0x20 + 0xc + *(int *)(param_1 + 0x1c8)) != '\0')) {
          iVar11 = iVar11 * 0x30 + *(int *)(local_18 + 0x108);
          pfVar19 = (float *)((uint)*(ushort *)(iVar11 + 4) * 0x40 + *(int *)(param_1 + 0x94));
          pfVar14 = local_1a0;
          for (iVar21 = 0x10; iVar21 != 0; iVar21 = iVar21 + -1) {
            *pfVar14 = *pfVar19;
            pfVar19 = pfVar19 + 1;
            pfVar14 = pfVar14 + 1;
          }
          local_170 = local_1a0[0] * *(float *)(iVar11 + 8) +
                      local_190 * *(float *)(iVar11 + 0xc) + local_180 * *(float *)(iVar11 + 0x10) +
                      local_170;
          local_16c = local_1a0[1] * *(float *)(iVar11 + 8) +
                      local_18c * *(float *)(iVar11 + 0xc) + local_17c * *(float *)(iVar11 + 0x10) +
                      local_16c;
          local_168 = local_1a0[2] * *(float *)(iVar11 + 8) +
                      local_188 * *(float *)(iVar11 + 0xc) + local_178 * *(float *)(iVar11 + 0x10) +
                      local_168;
          M2Model_AnimKernel(local_1a0,param_1 + 0x1a0,param_1 + 0x1ac,*(undefined4 *)(param_1 + 0x19c));
        }
      }
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x10);
  }
  return;
}

