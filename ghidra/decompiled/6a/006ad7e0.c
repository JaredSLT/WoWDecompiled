
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CMapChunk_EmitGridTris(int param_1,int *param_2,float *param_3)

{
  uint uVar1;
  float *pfVar2;
  uint *puVar3;
  float fVar4;
  ushort uVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint auStack_88 [19];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  undefined4 *local_20;
  int local_1c;
  ushort *local_18;
  int local_14;
  int local_10;
  int *local_c;
  char local_5;
  
  local_28 = *param_2;
  local_14 = param_1;
  iVar9 = param_2[3];
  local_10 = param_1 + 0x83c + (local_28 * 0x11 + param_2[1]) * 0xc;
  local_24 = param_2;
  local_5 = '\0';
  local_20 = (undefined4 *)0x0;
  local_18 = (ushort *)0x0;
  if (local_28 <= param_2[2]) {
    iVar11 = (0x11 - ((iVar9 - param_2[1]) + 1)) * 0xc;
    local_3c = iVar11;
    puVar14 = (undefined4 *)0x0;
    do {
      local_34 = param_2[1];
      if (local_34 <= iVar9) {
        local_2c = (local_28 >> 1) << 2;
        local_1c = (local_10 - local_14) + -0x83c;
        do {
          if (((&DAT_008103f8)[(local_34 >> 1) + local_2c] &
              (uint)*(ushort *)(*(int *)(local_14 + 0xf08) + 0x3c)) == 0) {
            uVar12 = 0;
            do {
              iVar9 = *(int *)((int)&DAT_00810468 + uVar12);
              puVar3 = auStack_88 + iVar9;
              pfVar2 = (float *)(local_10 + iVar9 * 0xc);
              uVar12 = uVar12 + 4;
              fVar4 = pfVar2[1];
              *puVar3 = (uint)((*(float *)(local_10 + iVar9 * 0xc) - *param_3) + _DAT_008101b8) >>
                        0x1f;
              local_c = (int *)((fVar4 - param_3[1]) + _DAT_008101b8);
              fVar4 = pfVar2[2];
              *puVar3 = *puVar3 | (uint)local_c >> 0x1e & 2;
              local_c = (int *)((fVar4 - param_3[2]) + _DAT_008101b8);
              *puVar3 = *puVar3 | (uint)local_c >> 0x1d & 4;
              local_c = (int *)((param_3[3] - *pfVar2) + _DAT_008101b8);
              *puVar3 = *puVar3 | (uint)local_c >> 0x1c & 8;
              local_c = (int *)((param_3[4] - pfVar2[1]) + _DAT_008101b8);
              *puVar3 = *puVar3 | (uint)local_c >> 0x1b & 0x10;
              *puVar3 = *puVar3 | (uint)((param_3[5] - pfVar2[2]) + _DAT_008101b8) >> 0x1a & 0x20;
            } while (uVar12 < 0x14);
            local_38 = local_1c / 0xc;
            local_c = &DAT_00810438;
            do {
              uVar12 = DAT_00c5a474;
              if ((auStack_88[*local_c] & auStack_88[local_c[2]] & auStack_88[local_c[1]]) == 0) {
                if (local_5 == '\0') {
                  if (DAT_00c5a474 + 1 < 0x20) {
                    iVar11 = DAT_00c5a474 * 0x20;
                    puVar14 = &DAT_00c62550 + DAT_00c5a474 * 8;
                    puVar6 = puVar14;
                    DAT_00c5a474 = DAT_00c5a474 + 1;
                    for (iVar9 = 8; uVar7 = DAT_00c63190, iVar9 != 0; iVar9 = iVar9 + -1) {
                      *puVar6 = 0;
                      puVar6 = puVar6 + 1;
                    }
                    uVar1 = DAT_00c63190 + 1;
                    *(undefined2 *)(&DAT_00c62568 + iVar11) = 0xffff;
                    local_20 = puVar14;
                    *(int *)(&DAT_00c6256c + iVar11) = local_14;
                    if (uVar1 < 0x20) {
                      puVar6 = &DAT_00c62980 + uVar7 * 0x10;
                      DAT_00c63190 = uVar1;
                    }
                    else {
                      DAT_00c63258 = DAT_00c63258 | 1;
                      puVar6 = (undefined4 *)0x0;
                    }
                    puVar6[0xe] = 0;
                    puVar6[0xd] = 0;
                    puVar6[0xc] = 0;
                    puVar6[0xb] = 0;
                    puVar6[9] = 0;
                    puVar6[8] = 0;
                    puVar6[7] = 0;
                    puVar6[6] = 0;
                    puVar6[4] = 0;
                    puVar6[3] = 0;
                    puVar6[2] = 0;
                    puVar6[1] = 0;
                    puVar6[0xf] = 0x3f800000;
                    puVar6[10] = 0x3f800000;
                    puVar6[5] = 0x3f800000;
                    *puVar6 = 0x3f800000;
                    puVar6[0xc] = *(undefined4 *)(local_14 + 0x6c);
                    puVar6[0xd] = *(undefined4 *)(local_14 + 0x70);
                    puVar6[0xe] = *(undefined4 *)(local_14 + 0x74);
                    *puVar14 = puVar6;
                    *(int *)(&DAT_00c62558 + iVar11) = local_14 + 0x170;
                    (&DAT_00c62554)[uVar12 * 8] = local_14 + 0x83c;
                    uVar7 = ((local_24[3] + 1) * 0xc + local_24[1] * -0xc) *
                            ((local_24[2] - *local_24) + 1) + DAT_00c7b378;
                    if (uVar7 < 0xc000) {
                      local_18 = (ushort *)(&DAT_00c63298 + DAT_00c7b378 * 2);
                      DAT_00c7b378 = uVar7;
                    }
                    else {
                      DAT_00c63258 = DAT_00c63258 | 1;
                      local_18 = (ushort *)0x0;
                    }
                    (&DAT_00c6255c)[uVar12 * 8] = local_18;
                  }
                  else {
                    DAT_00c63258 = DAT_00c63258 | 1;
                    puVar14 = (undefined4 *)0x0;
                    local_20 = (undefined4 *)0x0;
                  }
                }
                local_5 = '\x01';
                if ((puVar14 != (undefined4 *)0x0) && (puVar14[3] != 0)) {
                  uVar8 = *(ushort *)(puVar14 + 6);
                  local_30 = 3;
                  piVar13 = local_c;
                  uVar10 = *(ushort *)((int)puVar14 + 0x1a);
                  do {
                    local_38._0_2_ = (short)(local_1c / 0xc);
                    uVar5 = (short)*piVar13 + (short)local_38;
                    *local_18 = uVar5;
                    local_18 = local_18 + 1;
                    if (uVar5 <= uVar8) {
                      uVar8 = uVar5;
                    }
                    if (uVar5 < uVar10) {
                      uVar5 = uVar10;
                    }
                    piVar13 = piVar13 + 1;
                    local_30 = local_30 + -1;
                    uVar10 = uVar5;
                  } while (local_30 != 0);
                  *(short *)(local_20 + 5) = *(short *)(local_20 + 5) + 3;
                  *(short *)((int)local_20 + 0x16) = *(short *)((int)local_20 + 0x16) + 1;
                  *(ushort *)(local_20 + 6) = uVar8;
                  *(ushort *)((int)local_20 + 0x1a) = uVar5;
                  puVar14 = local_20;
                }
              }
              local_c = local_c + 3;
              param_2 = local_24;
            } while ((int)local_c < 0x810468);
          }
          local_10 = local_10 + 0xc;
          local_34 = local_34 + 1;
          local_1c = local_1c + 0xc;
          iVar9 = param_2[3];
          iVar11 = local_3c;
        } while (local_34 <= iVar9);
      }
      local_10 = local_10 + iVar11;
      local_28 = local_28 + 1;
    } while (local_28 <= param_2[2]);
  }
  return CONCAT31((int3)((uint)iVar9 >> 8),local_5);
}

