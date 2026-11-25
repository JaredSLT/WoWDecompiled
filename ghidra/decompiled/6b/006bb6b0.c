
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall
Collide_EmitOverlapTris_Flag1000(int param_1,undefined4 param_2,undefined4 *param_3,int param_4,uint param_5)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  ushort uVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  short *psVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 local_1a0 [24];
  undefined4 local_140 [24];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_ac [2];
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  short local_8c [2];
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74 [6];
  uint local_5c [5];
  float local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined *local_10;
  byte *local_c;
  undefined1 *local_8;
  
  if ((*(uint *)(param_1 + 0x10) & 0x1000) != 0) {
    fVar1 = *(float *)(param_1 + 0x108);
    puVar14 = param_3;
    puVar16 = local_1a0;
    local_3c = param_1;
    for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar16 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar16 = puVar16 + 1;
    }
    puVar14 = param_3 + 0x18;
    puVar16 = local_140;
    for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar16 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar16 = puVar16 + 1;
    }
    local_e0 = param_3[0x30];
    local_dc = param_3[0x31];
    local_d8 = param_3[0x32];
    local_d4 = param_3[0x33];
    local_d0 = param_3[0x34];
    local_cc = param_3[0x35];
    local_c8 = param_3[0x36];
    local_c4 = param_3[0x37];
    local_c0 = param_3[0x38];
    local_b8 = param_3[0x3a];
    local_bc = param_3[0x39];
    local_18 = -*(float *)(param_1 + 0x10c);
    local_b4 = param_3[0x3b];
    local_b0 = param_3[0x3c];
    local_14 = -*(float *)(param_1 + 0x110);
    local_ac[0] = 0;
    local_ac[1] = 0;
    local_1c = -fVar1;
    Collide_TranslateFacetVolume();
    Aabb6_MinMaxOfVec3Span();
    local_48 = _DAT_00ce26dc * local_94;
    local_18 = _DAT_00ce26dc * local_a4;
    local_14 = _DAT_00ce26dc * local_a0;
    Crt_RoundDoubleViaFrnd((double)(_DAT_00ce26dc * local_98));
    iVar8 = TheTruncateItCalls();
    Crt_RoundDoubleViaFrnd((double)local_48);
    local_40 = TheTruncateItCalls();
    Crt_RoundDoubleViaFrnd((double)local_18);
    local_5c[4] = TheTruncateItCalls();
    Crt_RoundDoubleViaFrnd((double)local_14);
    local_38 = TheTruncateItCalls();
    local_34 = local_5c[4];
    local_30 = local_40;
    local_2c = iVar8;
    if ((((-1 < iVar8) && (-1 < local_40)) && ((int)local_5c[4] < *(int *)(param_1 + 0x100))) &&
       (local_38 < *(int *)(param_1 + 0x104))) {
      local_14 = (float)(*(int *)(param_1 + 0x100) + -1);
      local_18 = (float)(*(int *)(param_1 + 0x104) + -1);
      local_20 = 0;
      local_1c = 0.0;
      piVar5 = (int *)IRect_StoreOverlap();
      iVar8 = *piVar5;
      local_34 = piVar5[1];
      local_30 = piVar5[2];
      iVar11 = piVar5[3];
      local_40 = (local_34 - iVar11) + -2 + *(int *)(param_1 + 0xf8);
      iVar12 = *(int *)(param_1 + 0xf8) * iVar8 + local_34;
      local_38 = iVar8;
      local_2c = iVar11;
      Crt_chkstk_Probe();
      puVar6 = (undefined *)(iVar12 * 0xc);
      iVar12 = *(int *)(*(int *)(local_3c + 0xc) + 0x10) + (int)puVar6;
      local_c = &stack0xfffffe54;
      if (iVar8 <= local_30 + 1) {
        local_40 = local_40 * 0xc;
        iVar9 = iVar11 + 1;
        local_14 = (float)iVar8;
        local_10 = puVar6;
        local_c = &stack0xfffffe54;
        local_8 = &stack0xfffffe54;
        do {
          local_18 = (float)local_34;
          if (local_34 <= iVar9) {
            do {
              Collide_PointSixPlaneBits(iVar12,local_8);
              local_8 = local_8 + 4;
              local_18 = (float)((int)local_18 + 1);
              iVar9 = local_2c + 1;
              iVar12 = iVar12 + 0xc;
              puVar6 = local_10;
              iVar11 = local_2c;
              iVar8 = local_38;
            } while ((int)local_18 <= iVar9);
          }
          local_14 = (float)((int)local_14 + 1);
          iVar12 = iVar12 + local_40;
        } while ((int)local_14 <= local_30 + 1);
      }
      local_8 = local_c;
      local_28 = *(int *)(*(int *)(local_3c + 0xc) + 0x10) + (int)puVar6;
      local_40 = (local_34 - iVar11) + -1 + *(int *)(local_3c + 0x100);
      local_c = (byte *)(*(int *)(local_3c + 0x100) * iVar8 + *(int *)(local_3c + 0x11c) + local_34)
      ;
      local_74[1] = (iVar11 - local_34) + 3;
      local_74[2] = (iVar11 - local_34) + 2;
      local_74[5] = local_74[1];
      local_88 = *(int *)(local_3c + 0xf8) + 1;
      local_84 = *(int *)(local_3c + 0xf8);
      local_78 = local_88;
      piVar5 = (int *)0x0;
      local_74[0] = 0;
      local_74[3] = 0;
      local_74[4] = 1;
      local_8c[0] = 0;
      local_8c[1] = 0;
      local_80 = 0;
      local_7c = 1;
      local_5c[0] = 0x10000;
      local_5c[1] = 0x20000;
      local_5c[2] = 0x40000;
      local_5c[3] = 0x80000;
      bVar2 = false;
      local_10 = (undefined *)0x0;
      local_14 = (float)iVar8;
      if (iVar8 <= local_30) {
        local_48 = (float)((local_40 * 3 + 3) * 4);
        uVar13 = DAT_00c7b378;
        do {
          local_18 = (float)local_34;
          if (local_34 <= iVar11) {
            do {
              if (((*local_c & 0xf) != 0xf) && ((local_5c[*local_c & 3] & param_5) != 0)) {
                local_24 = 0;
                do {
                  uVar3 = DAT_00c5a474;
                  if ((*(uint *)(local_8 + *(int *)((int)local_74 + local_24 + 4) * 4) &
                      *(uint *)(local_8 + *(int *)((int)local_74 + local_24) * 4) &
                      *(uint *)(local_8 + *(int *)((int)local_74 + local_24 + 8) * 4)) == 0) {
                    if (!bVar2) {
                      if (DAT_00c5a474 + 1 < 0x20) {
                        iVar12 = DAT_00c5a474 * 0x20;
                        piVar5 = &DAT_00c62550 + DAT_00c5a474 * 8;
                        piVar17 = piVar5;
                        DAT_00c5a474 = DAT_00c5a474 + 1;
                        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
                          *piVar17 = 0;
                          piVar17 = piVar17 + 1;
                        }
                        *(undefined2 *)(&DAT_00c62568 + iVar12) = 0xffff;
                        *(int *)(&DAT_00c6256c + iVar12) = param_4;
                        *piVar5 = param_4 + 0x94;
                        (&DAT_00c62554)[uVar3 * 8] =
                             *(undefined4 *)(*(int *)(local_3c + 0xc) + 0x10);
                        uVar7 = ((iVar11 * 3 + 3) * 2 + local_34 * -6) * ((local_30 - local_38) + 1)
                                + uVar13;
                        if (uVar7 < 0xc000) {
                          local_10 = &DAT_00c63298 + uVar13 * 2;
                          uVar13 = uVar7;
                          DAT_00c7b378 = uVar7;
                        }
                        else {
                          DAT_00c63258 = DAT_00c63258 | 1;
                          local_10 = (undefined *)0x0;
                        }
                        (&DAT_00c6255c)[uVar3 * 8] = local_10;
                      }
                      else {
                        DAT_00c63258 = DAT_00c63258 | 1;
                        piVar5 = (int *)0x0;
                      }
                    }
                    bVar2 = true;
                    if ((piVar5 != (int *)0x0) && (piVar5[3] != 0)) {
                      psVar15 = (short *)((int)local_8c + local_24);
                      iVar8 = 3;
                      do {
                        iVar11 = local_28 - *(int *)(*(int *)(local_3c + 0xc) + 0x10);
                        uVar10 = (((short)(iVar11 / 0xc) + (short)(iVar11 >> 0x1f)) -
                                 (short)((longlong)iVar11 * 0x2aaaaaab >> 0x3f)) + *psVar15;
                        *(ushort *)(local_10 + (uint)*(ushort *)(piVar5 + 5) * 2) = uVar10;
                        *(short *)(piVar5 + 5) = (short)piVar5[5] + 1;
                        uVar4 = *(ushort *)(piVar5 + 6);
                        if (uVar10 <= *(ushort *)(piVar5 + 6)) {
                          uVar4 = uVar10;
                        }
                        *(ushort *)(piVar5 + 6) = uVar4;
                        if (uVar10 < *(ushort *)((int)piVar5 + 0x1a)) {
                          uVar10 = *(ushort *)((int)piVar5 + 0x1a);
                        }
                        psVar15 = psVar15 + 2;
                        iVar8 = iVar8 + -1;
                        *(ushort *)((int)piVar5 + 0x1a) = uVar10;
                      } while (iVar8 != 0);
                      *(short *)((int)piVar5 + 0x16) = *(short *)((int)piVar5 + 0x16) + 1;
                      uVar13 = DAT_00c7b378;
                      iVar11 = local_2c;
                    }
                  }
                  local_24 = local_24 + 0xc;
                } while (local_24 < 0x18);
              }
              local_28 = local_28 + 0xc;
              local_18 = (float)((int)local_18 + 1);
              local_8 = local_8 + 4;
              local_c = local_c + 1;
            } while ((int)local_18 <= iVar11);
          }
          local_8 = local_8 + 4;
          local_28 = local_28 + (int)local_48;
          local_c = local_c + local_40;
          local_14 = (float)((int)local_14 + 1);
        } while ((int)local_14 <= local_30);
      }
      if (local_ac[0] != 0) {
        if (((local_ac[1] & 1U) == 0) && (local_ac[1] != 0)) {
          piVar5 = (int *)((int)local_ac + (local_ac[1] - *(int *)(local_ac[0] + 4)));
        }
        else {
          piVar5 = (int *)(local_ac[1] & 0xfffffffe);
        }
        *piVar5 = local_ac[0];
        *(int *)(local_ac[0] + 4) = local_ac[1];
      }
      return bVar2;
    }
    CameraClip_UnlinkCollideNode();
    ArrayRelease_CallFnN(local_1a0,0x10,6,RetOnly_113);
  }
  return false;
}

