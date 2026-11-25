
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall EmitCellTris_ReturnFlag_OrSetOverflowBit(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint auStack_16c [81];
  int local_28;
  int local_24;
  int local_20;
  uint *local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  undefined *local_c;
  char local_5;
  
  piVar2 = param_4;
  iVar13 = *param_4;
  iVar8 = iVar13 + param_4[1] + iVar13 * 8;
  local_14 = (param_4[1] - param_4[3]) + 7;
  local_28 = param_1;
  iVar10 = param_1 + 0x34 + iVar8 * 0xc;
  local_1c = auStack_16c + iVar8;
  local_5 = '\0';
  if (iVar13 <= param_4[2] + 1) {
    local_20 = local_14 * 4;
    iVar14 = param_4[3] + 1;
    local_24 = local_14 * 0xc;
    puVar4 = local_1c;
    param_4 = (int *)iVar13;
    do {
      iVar13 = piVar2[1];
      puVar3 = puVar4;
      iVar9 = iVar10;
      if (iVar13 <= iVar14) {
        do {
          iVar10 = iVar9 + 0xc;
          puVar4 = puVar3 + 1;
          *puVar3 = (uint)((*(float *)(iVar9 + 8) - *(float *)((int)param_3 + 8)) + _DAT_008101b8)
                    >> 0x1d & 4;
          local_c = (undefined *)
                    ((*(float *)((int)param_3 + 0x14) - *(float *)(iVar9 + 8)) + _DAT_008101b8);
          *puVar3 = *puVar3 | (uint)local_c >> 0x1a & 0x20;
          iVar13 = iVar13 + 1;
          iVar14 = piVar2[3] + 1;
          puVar3 = puVar4;
          iVar9 = iVar10;
        } while (iVar13 <= iVar14);
      }
      param_4 = (int *)((int)param_4 + 1);
      puVar4 = (uint *)((int)puVar4 + local_20);
      iVar10 = iVar10 + local_24;
    } while ((int)param_4 <= piVar2[2] + 1);
  }
  param_4 = (int *)*piVar2;
  iVar10 = piVar2[3];
  iVar13 = (piVar2[1] - iVar10) + 8;
  puVar11 = (undefined4 *)0x0;
  local_c = (undefined *)0x0;
  local_18 = iVar8;
  local_10 = local_1c;
  if ((int)param_4 <= piVar2[2]) {
    do {
      iVar8 = piVar2[1];
      if (iVar8 <= iVar10) {
        do {
          if ((*(byte *)(*(int *)(local_28 + 0x10) + (int)param_4 * 8 + iVar8) & 0xf) != 0xf) {
            param_3 = (int *)&DAT_00810304;
            local_24 = 2;
            do {
              uVar1 = DAT_00c5a474;
              if ((local_10[*param_3] & local_10[param_3[2]] & local_10[param_3[1]]) == 0) {
                if (local_5 == '\0') {
                  if (DAT_00c5a474 + 1 < 0x20) {
                    iVar14 = DAT_00c5a474 * 0x20;
                    puVar11 = &DAT_00c62550 + DAT_00c5a474 * 8;
                    puVar5 = puVar11;
                    DAT_00c5a474 = DAT_00c5a474 + 1;
                    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
                      *puVar5 = 0;
                      puVar5 = puVar5 + 1;
                    }
                    *(undefined2 *)(&DAT_00c62568 + iVar14) = 0xffff;
                    *(undefined4 *)(&DAT_00c6256c + iVar14) = *(undefined4 *)(local_28 + 0x1c);
                    if (DAT_00c63190 + 1 < 0x20) {
                      puVar5 = &DAT_00c62980 + DAT_00c63190 * 0x10;
                      DAT_00c63190 = DAT_00c63190 + 1;
                    }
                    else {
                      DAT_00c63258 = DAT_00c63258 | 1;
                      puVar5 = (undefined4 *)0x0;
                    }
                    puVar5[0xe] = 0;
                    puVar5[0xd] = 0;
                    puVar5[0xc] = 0;
                    puVar5[0xb] = 0;
                    puVar5[9] = 0;
                    puVar5[8] = 0;
                    puVar5[7] = 0;
                    puVar5[6] = 0;
                    puVar5[4] = 0;
                    puVar5[3] = 0;
                    puVar5[2] = 0;
                    puVar5[1] = 0;
                    puVar5[0xf] = 0x3f800000;
                    puVar5[10] = 0x3f800000;
                    puVar5[5] = 0x3f800000;
                    *puVar5 = 0x3f800000;
                    iVar10 = *(int *)(local_28 + 0x1c);
                    puVar5[0xc] = *(undefined4 *)(iVar10 + 0x6c);
                    puVar5[0xd] = *(undefined4 *)(iVar10 + 0x70);
                    puVar5[0xe] = *(undefined4 *)(iVar10 + 0x74);
                    *puVar11 = puVar5;
                    (&DAT_00c62554)[uVar1 * 8] = local_28 + 0x34;
                    uVar6 = ((piVar2[3] + 1) * 6 + piVar2[1] * -6) * ((piVar2[2] - *piVar2) + 1) +
                            DAT_00c7b378;
                    if (uVar6 < 0xc000) {
                      local_c = &DAT_00c63298 + DAT_00c7b378 * 2;
                      DAT_00c7b378 = uVar6;
                    }
                    else {
                      DAT_00c63258 = DAT_00c63258 | 1;
                      local_c = (undefined *)0x0;
                    }
                    (&DAT_00c6255c)[uVar1 * 8] = local_c;
                  }
                  else {
                    DAT_00c63258 = DAT_00c63258 | 1;
                    puVar11 = (undefined4 *)0x0;
                  }
                }
                local_5 = '\x01';
                if ((puVar11 != (undefined4 *)0x0) && (puVar11[3] != 0)) {
                  local_1c = (uint *)0x3;
                  piVar15 = param_3;
                  do {
                    uVar7 = (short)*piVar15 + (short)local_18;
                    *(ushort *)(local_c + (uint)*(ushort *)(puVar11 + 5) * 2) = uVar7;
                    *(short *)(puVar11 + 5) = *(short *)(puVar11 + 5) + 1;
                    uVar12 = *(ushort *)(puVar11 + 6);
                    if (uVar7 <= *(ushort *)(puVar11 + 6)) {
                      uVar12 = uVar7;
                    }
                    *(ushort *)(puVar11 + 6) = uVar12;
                    if (uVar7 < *(ushort *)((int)puVar11 + 0x1a)) {
                      uVar7 = *(ushort *)((int)puVar11 + 0x1a);
                    }
                    piVar15 = piVar15 + 1;
                    local_1c = (uint *)((int)local_1c + -1);
                    *(ushort *)((int)puVar11 + 0x1a) = uVar7;
                  } while (local_1c != (uint *)0x0);
                  *(short *)((int)puVar11 + 0x16) = *(short *)((int)puVar11 + 0x16) + 1;
                }
              }
              param_3 = param_3 + 3;
              local_24 = local_24 + -1;
            } while (local_24 != 0);
          }
          iVar8 = iVar8 + 1;
          local_10 = local_10 + 1;
          local_18 = local_18 + 1;
          iVar10 = piVar2[3];
        } while (iVar8 <= iVar10);
      }
      param_4 = (int *)((int)param_4 + 1);
      local_10 = local_10 + iVar13;
      local_18 = local_18 + iVar13;
    } while ((int)param_4 <= piVar2[2]);
  }
  return CONCAT31((int3)((uint)iVar10 >> 8),local_5);
}

