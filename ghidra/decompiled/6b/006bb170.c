
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall Liquid_AabbQueueGridTris(int param_1,undefined4 param_2,float *param_3,int param_4,uint param_5)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  uint uVar14;
  int *piVar15;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  short local_a4 [2];
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_74 [6];
  uint local_5c [5];
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  undefined *local_10;
  undefined1 *local_c;
  byte *local_8;
  
  if ((*(uint *)(param_1 + 0x10) & 0x1000) != 0) {
    local_8c = *param_3 - *(float *)(param_1 + 0x108);
    local_88 = param_3[1] - *(float *)(param_1 + 0x10c);
    local_84 = param_3[2];
    local_80 = param_3[3] - *(float *)(param_1 + 0x108);
    local_7c = param_3[4] - *(float *)(param_1 + 0x10c);
    local_78 = param_3[5];
    local_1c = param_1;
    Aabb6_MinMaxOfVec3Span();
    local_48 = _DAT_00ce26dc * local_ac;
    local_3c = _DAT_00ce26dc * local_bc;
    local_38 = _DAT_00ce26dc * local_b8;
    Crt_RoundDoubleViaFrnd((double)(_DAT_00ce26dc * local_b0));
    iVar3 = TheTruncateItCalls();
    Crt_RoundDoubleViaFrnd((double)local_48);
    iVar4 = TheTruncateItCalls();
    local_30 = iVar4;
    Crt_RoundDoubleViaFrnd((double)local_3c);
    local_5c[4] = TheTruncateItCalls();
    Crt_RoundDoubleViaFrnd((double)local_38);
    puVar9 = (uint *)&stack0xffffff38;
    local_2c = TheTruncateItCalls();
    local_28 = local_5c[4];
    if ((((-1 < iVar3) && (-1 < local_30)) && ((int)local_5c[4] < *(int *)(param_1 + 0x100))) &&
       (local_2c < *(int *)(param_1 + 0x104))) {
      local_38 = (float)(*(int *)(param_1 + 0x100) + -1);
      local_3c = (float)(*(int *)(param_1 + 0x104) + -1);
      local_44 = 0;
      local_40 = 0;
      local_24 = iVar4;
      local_20 = iVar3;
      piVar5 = (int *)IRect_StoreOverlap();
      iVar3 = *piVar5;
      local_28 = piVar5[1];
      local_24 = piVar5[2];
      iVar4 = piVar5[3];
      local_30 = (*(int *)(param_1 + 0xf8) - iVar4) + -2 + local_28;
      iVar12 = *(int *)(param_1 + 0xf8) * iVar3 + local_28;
      local_2c = iVar3;
      local_20 = iVar4;
      Crt_chkstk_Probe();
      local_8 = (byte *)(iVar12 * 0xc);
      iVar12 = *(int *)(*(int *)(local_1c + 0xc) + 0x10) + (int)local_8;
      local_c = &stack0xffffff38;
      if (iVar3 <= local_24 + 1) {
        local_10 = (undefined *)(local_30 * 0xc);
        local_38 = (float)iVar3;
        local_c = &stack0xffffff38;
        do {
          iVar6 = iVar12;
          puVar8 = puVar9;
          iVar11 = local_28;
          if (local_28 <= iVar4 + 1) {
            do {
              iVar12 = iVar6 + 0xc;
              puVar9 = puVar8 + 1;
              uVar14 = (uint)((*(float *)(iVar6 + 8) - param_3[2]) + _DAT_008101b8) >> 0x1d & 4;
              *puVar8 = uVar14;
              *puVar8 = uVar14 | (uint)((param_3[5] - *(float *)(iVar6 + 8)) + _DAT_008101b8) >>
                                 0x1a & 0x20;
              iVar11 = iVar11 + 1;
              iVar6 = iVar12;
              puVar8 = puVar9;
              iVar4 = local_20;
              iVar3 = local_2c;
            } while (iVar11 <= local_20 + 1);
          }
          iVar12 = iVar12 + (int)local_10;
          local_38 = (float)((int)local_38 + 1);
        } while ((int)local_38 <= local_24 + 1);
      }
      local_14 = *(int *)(*(int *)(local_1c + 0xc) + 0x10) + (int)local_8;
      local_30 = (*(int *)(local_1c + 0x100) - iVar4) + -1 + local_28;
      local_8 = (byte *)(*(int *)(local_1c + 0x100) * iVar3 + *(int *)(local_1c + 0x11c) + local_28)
      ;
      local_74[1] = (iVar4 - local_28) + 3;
      local_74[2] = (iVar4 - local_28) + 2;
      local_74[5] = local_74[1];
      local_a0 = *(int *)(local_1c + 0xf8) + 1;
      local_9c = *(int *)(local_1c + 0xf8);
      local_98 = 0;
      bVar1 = false;
      local_10 = (undefined *)0x0;
      local_74[0] = 0;
      local_74[3] = 0;
      local_90 = local_a0;
      piVar5 = (int *)0x0;
      local_74[4] = 1;
      local_a4[0] = 0;
      local_a4[1] = 0;
      local_94 = 1;
      local_5c[0] = 0x10000;
      local_5c[1] = 0x20000;
      local_5c[2] = 0x40000;
      local_5c[3] = 0x80000;
      local_38 = (float)iVar3;
      if (iVar3 <= local_24) {
        local_48 = (float)((local_30 * 3 + 3) * 4);
        bVar1 = false;
        do {
          local_3c = (float)local_28;
          if (local_28 <= iVar4) {
            do {
              if (((*local_8 & 0xf) != 0xf) && ((local_5c[*local_8 & 3] & param_5) != 0)) {
                local_18 = 0;
                do {
                  uVar14 = DAT_00c5a474;
                  if ((*(uint *)(local_c + *(int *)((int)local_74 + local_18 + 4) * 4) &
                      *(uint *)(local_c + *(int *)((int)local_74 + local_18) * 4) &
                      *(uint *)(local_c + *(int *)((int)local_74 + local_18 + 8) * 4)) == 0) {
                    if (!bVar1) {
                      if (DAT_00c5a474 + 1 < 0x20) {
                        iVar12 = DAT_00c5a474 * 0x20;
                        piVar5 = &DAT_00c62550 + DAT_00c5a474 * 8;
                        piVar15 = piVar5;
                        DAT_00c5a474 = DAT_00c5a474 + 1;
                        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
                          *piVar15 = 0;
                          piVar15 = piVar15 + 1;
                        }
                        *(undefined2 *)(&DAT_00c62568 + iVar12) = 0xffff;
                        *(int *)(&DAT_00c6256c + iVar12) = param_4;
                        *piVar5 = param_4 + 0x94;
                        (&DAT_00c62554)[uVar14 * 8] =
                             *(undefined4 *)(*(int *)(local_1c + 0xc) + 0x10);
                        uVar7 = ((iVar4 * 3 + 3) * 2 + local_28 * -6) * ((local_24 - local_2c) + 1)
                                + DAT_00c7b378;
                        if (uVar7 < 0xc000) {
                          local_10 = &DAT_00c63298 + DAT_00c7b378 * 2;
                          DAT_00c7b378 = uVar7;
                        }
                        else {
                          DAT_00c63258 = DAT_00c63258 | 1;
                          local_10 = (undefined *)0x0;
                        }
                        (&DAT_00c6255c)[uVar14 * 8] = local_10;
                      }
                      else {
                        DAT_00c63258 = DAT_00c63258 | 1;
                        piVar5 = (int *)0x0;
                      }
                    }
                    bVar1 = true;
                    if ((piVar5 != (int *)0x0) && (piVar5[3] != 0)) {
                      psVar13 = (short *)((int)local_a4 + local_18);
                      iVar3 = 3;
                      do {
                        iVar4 = local_14 - *(int *)(*(int *)(local_1c + 0xc) + 0x10);
                        uVar10 = (((short)(iVar4 / 0xc) + (short)(iVar4 >> 0x1f)) -
                                 (short)((longlong)iVar4 * 0x2aaaaaab >> 0x3f)) + *psVar13;
                        *(ushort *)(local_10 + (uint)*(ushort *)(piVar5 + 5) * 2) = uVar10;
                        *(short *)(piVar5 + 5) = (short)piVar5[5] + 1;
                        uVar2 = *(ushort *)(piVar5 + 6);
                        if (uVar10 <= *(ushort *)(piVar5 + 6)) {
                          uVar2 = uVar10;
                        }
                        *(ushort *)(piVar5 + 6) = uVar2;
                        if (uVar10 < *(ushort *)((int)piVar5 + 0x1a)) {
                          uVar10 = *(ushort *)((int)piVar5 + 0x1a);
                        }
                        psVar13 = psVar13 + 2;
                        iVar3 = iVar3 + -1;
                        *(ushort *)((int)piVar5 + 0x1a) = uVar10;
                      } while (iVar3 != 0);
                      *(short *)((int)piVar5 + 0x16) = *(short *)((int)piVar5 + 0x16) + 1;
                      iVar4 = local_20;
                    }
                  }
                  local_18 = local_18 + 0xc;
                } while (local_18 < 0x18);
              }
              local_14 = local_14 + 0xc;
              local_3c = (float)((int)local_3c + 1);
              local_c = local_c + 4;
              local_8 = local_8 + 1;
            } while ((int)local_3c <= iVar4);
          }
          local_14 = local_14 + (int)local_48;
          local_c = local_c + 4;
          local_8 = local_8 + local_30;
          local_38 = (float)((int)local_38 + 1);
        } while ((int)local_38 <= local_24);
      }
      return bVar1;
    }
  }
  return false;
}

