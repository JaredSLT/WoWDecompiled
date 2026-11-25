
undefined4 __thiscall Terrain_EmitGridTris(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  ushort uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort uVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 auStack_170 [324];
  int local_2c;
  int local_28;
  undefined *local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  undefined1 *local_10;
  int local_c;
  char local_5;
  
  piVar2 = param_4;
  iVar9 = *param_4;
  param_3 = iVar9 + param_4[1] + iVar9 * 8;
  local_14 = (param_4[1] - param_4[3]) + 7;
  local_2c = param_1;
  iVar11 = param_1 + 0x34 + param_3 * 0xc;
  local_10 = auStack_170 + param_3 * 4;
  local_5 = '\0';
  if (iVar9 <= param_4[2] + 1) {
    local_20 = local_14 * 4;
    iVar6 = param_4[3] + 1;
    local_18 = (int *)(local_14 * 0xc);
    puVar10 = local_10;
    param_4 = (int *)iVar9;
    local_28 = param_3;
    do {
      local_c = piVar2[1];
      if (local_c <= iVar6) {
        do {
          Collide_PointSixPlaneBits(iVar11,puVar10);
          local_c = local_c + 1;
          iVar6 = piVar2[3] + 1;
          iVar11 = iVar11 + 0xc;
          puVar10 = puVar10 + 4;
          param_3 = local_28;
        } while (local_c <= iVar6);
      }
      param_4 = (int *)((int)param_4 + 1);
      puVar10 = puVar10 + local_20;
      iVar11 = iVar11 + (int)local_18;
    } while ((int)param_4 <= piVar2[2] + 1);
  }
  iVar11 = piVar2[3];
  local_14 = (piVar2[1] - iVar11) + 8;
  param_4 = (int *)*piVar2;
  puVar7 = (undefined4 *)0x0;
  local_24 = (undefined *)0x0;
  if ((int)param_4 <= piVar2[2]) {
    do {
      local_c = piVar2[1];
      if (piVar2[1] <= iVar11) {
        do {
          if ((*(byte *)(*(int *)(local_2c + 0x10) + (int)param_4 * 8 + local_c) & 0xf) != 0xf) {
            local_1c = (int *)&DAT_0081031c;
            local_28 = 2;
            do {
              uVar1 = DAT_00c5a474;
              if ((*(uint *)(local_10 + *local_1c * 4) &
                  *(uint *)(local_10 + local_1c[2] * 4) & *(uint *)(local_10 + local_1c[1] * 4)) ==
                  0) {
                if (local_5 == '\0') {
                  if (DAT_00c5a474 + 1 < 0x20) {
                    iVar9 = DAT_00c5a474 * 0x20;
                    puVar7 = &DAT_00c62550 + DAT_00c5a474 * 8;
                    puVar4 = puVar7;
                    DAT_00c5a474 = DAT_00c5a474 + 1;
                    for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
                      *puVar4 = 0;
                      puVar4 = puVar4 + 1;
                    }
                    *(undefined2 *)(&DAT_00c62568 + iVar9) = 0xffff;
                    *(undefined4 *)(&DAT_00c6256c + iVar9) = *(undefined4 *)(local_2c + 0x1c);
                    if (DAT_00c63190 + 1 < 0x20) {
                      puVar4 = &DAT_00c62980 + DAT_00c63190 * 0x10;
                      DAT_00c63190 = DAT_00c63190 + 1;
                    }
                    else {
                      DAT_00c63258 = DAT_00c63258 | 1;
                      puVar4 = (undefined4 *)0x0;
                    }
                    puVar4[0xe] = 0;
                    puVar4[0xd] = 0;
                    puVar4[0xc] = 0;
                    puVar4[0xb] = 0;
                    puVar4[9] = 0;
                    puVar4[8] = 0;
                    puVar4[7] = 0;
                    puVar4[6] = 0;
                    puVar4[4] = 0;
                    puVar4[3] = 0;
                    puVar4[2] = 0;
                    puVar4[1] = 0;
                    puVar4[0xf] = 0x3f800000;
                    puVar4[10] = 0x3f800000;
                    puVar4[5] = 0x3f800000;
                    *puVar4 = 0x3f800000;
                    iVar11 = *(int *)(local_2c + 0x1c);
                    puVar4[0xc] = *(undefined4 *)(iVar11 + 0x6c);
                    puVar4[0xd] = *(undefined4 *)(iVar11 + 0x70);
                    puVar4[0xe] = *(undefined4 *)(iVar11 + 0x74);
                    *puVar7 = puVar4;
                    (&DAT_00c62554)[uVar1 * 8] = local_2c + 0x34;
                    uVar5 = ((piVar2[3] + 1) * 6 + piVar2[1] * -6) * ((piVar2[2] - *piVar2) + 1) +
                            DAT_00c7b378;
                    if (uVar5 < 0xc000) {
                      iVar11 = DAT_00c7b378 * 2;
                      local_24 = &DAT_00c63298 + iVar11;
                      DAT_00c7b378 = uVar5;
                      (&DAT_00c6255c)[uVar1 * 8] = &DAT_00c63298 + iVar11;
                    }
                    else {
                      DAT_00c63258 = DAT_00c63258 | 1;
                      local_24 = (undefined *)0x0;
                      (&DAT_00c6255c)[uVar1 * 8] = 0;
                    }
                  }
                  else {
                    DAT_00c63258 = DAT_00c63258 | 1;
                    puVar7 = (undefined4 *)0x0;
                  }
                }
                local_5 = '\x01';
                if ((puVar7 != (undefined4 *)0x0) && (puVar7[3] != 0)) {
                  local_18 = local_1c;
                  local_20 = 3;
                  do {
                    uVar3 = (short)*local_18 + (short)param_3;
                    *(ushort *)(local_24 + (uint)*(ushort *)(puVar7 + 5) * 2) = uVar3;
                    *(short *)(puVar7 + 5) = *(short *)(puVar7 + 5) + 1;
                    uVar8 = *(ushort *)(puVar7 + 6);
                    if (uVar3 <= *(ushort *)(puVar7 + 6)) {
                      uVar8 = uVar3;
                    }
                    *(ushort *)(puVar7 + 6) = uVar8;
                    if (uVar3 < *(ushort *)((int)puVar7 + 0x1a)) {
                      uVar3 = *(ushort *)((int)puVar7 + 0x1a);
                    }
                    *(ushort *)((int)puVar7 + 0x1a) = uVar3;
                    local_20 = local_20 + -1;
                    local_18 = local_18 + 1;
                  } while (local_20 != 0);
                  *(short *)((int)puVar7 + 0x16) = *(short *)((int)puVar7 + 0x16) + 1;
                }
              }
              local_28 = local_28 + -1;
              local_1c = local_1c + 3;
            } while (local_28 != 0);
          }
          local_c = local_c + 1;
          local_10 = local_10 + 4;
          param_3 = param_3 + 1;
          iVar11 = piVar2[3];
        } while (local_c <= iVar11);
      }
      param_4 = (int *)((int)param_4 + 1);
      local_10 = local_10 + local_14 * 4;
      param_3 = param_3 + local_14;
    } while ((int)param_4 <= piVar2[2]);
  }
  return CONCAT31((int3)((uint)iVar11 >> 8),local_5);
}

