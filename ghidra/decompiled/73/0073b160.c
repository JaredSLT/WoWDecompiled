
undefined4 __fastcall BZ2_decompress(int *param_1)

{
  ushort *puVar1;
  uint *puVar2;
  byte *pbVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint local_74;
  int local_70;
  uint local_6c;
  int local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint *local_1c;
  int local_c [2];
  int local_4;
  
  uVar15 = 0;
  iVar8 = *param_1;
  if (param_1[1] == 10) {
    param_1[0x3e85] = 0;
    param_1[0x3e86] = 0;
    param_1[0x3e87] = 0;
    param_1[0x3e88] = 0;
    param_1[0x3e89] = 0;
    param_1[0x3e8a] = 0;
    param_1[0x3e8b] = 0;
    param_1[0x3e8c] = 0;
    param_1[0x3e8d] = 0;
    param_1[0x3e8e] = 0;
    param_1[0x3e8f] = 0;
    param_1[0x3e90] = 0;
    param_1[0x3e91] = 0;
    param_1[0x3e92] = 0;
    param_1[0x3e93] = 0;
    param_1[0x3e94] = 0;
    param_1[0x3e95] = 0;
    param_1[0x3e96] = 0;
    param_1[0x3e97] = 0;
    param_1[0x3e98] = 0;
    param_1[0x3e99] = 0;
    param_1[0x3e9a] = 0;
    param_1[0x3e9b] = 0;
    param_1[0x3e9c] = 0;
  }
  local_74 = param_1[0x3e85];
  local_6c = param_1[0x3e86];
  local_5c = param_1[0x3e87];
  local_38 = param_1[0x3e88];
  local_54 = param_1[0x3e89];
  local_50 = param_1[0x3e8a];
  local_1c = (uint *)param_1[0x3e8b];
  local_34 = param_1[0x3e8c];
  local_4c = param_1[0x3e8d];
  local_48 = param_1[0x3e8e];
  local_28 = param_1[0x3e8f];
  local_68 = param_1[0x3e90];
  local_64 = param_1[0x3e91];
  local_30 = param_1[0x3e92];
  local_58 = param_1[0x3e93];
  local_70 = param_1[0x3e95];
  local_4 = param_1[0x3e94];
  local_60 = param_1[0x3e96];
  local_24 = param_1[0x3e97];
  local_20 = param_1[0x3e98];
  local_2c = param_1[0x3e99];
  local_44 = (int *)param_1[0x3e9a];
  local_40 = (int *)param_1[0x3e9b];
  local_3c = (int *)param_1[0x3e9c];
  iVar9 = local_34;
  switch(param_1[1]) {
  case 10:
    goto switchD_0073b30e_caseD_a;
  case 0xb:
    goto switchD_0073b30e_caseD_b;
  case 0xc:
    goto switchD_0073b30e_caseD_c;
  case 0xd:
    goto switchD_0073b30e_caseD_d;
  case 0xe:
    goto switchD_0073b30e_caseD_e;
  case 0xf:
    goto switchD_0073b30e_caseD_f;
  case 0x10:
    goto switchD_0073b30e_caseD_10;
  case 0x11:
    goto switchD_0073b30e_caseD_11;
  case 0x12:
    goto switchD_0073b30e_caseD_12;
  case 0x13:
    goto switchD_0073b30e_caseD_13;
  case 0x14:
    goto switchD_0073b30e_caseD_14;
  case 0x15:
    goto switchD_0073b30e_caseD_15;
  case 0x16:
    goto switchD_0073b30e_caseD_16;
  case 0x17:
    goto switchD_0073b30e_caseD_17;
  case 0x18:
    goto switchD_0073b30e_caseD_18;
  case 0x19:
    goto switchD_0073b30e_caseD_19;
  case 0x1a:
    goto switchD_0073b30e_caseD_1a;
  case 0x1b:
    goto switchD_0073b30e_caseD_1b;
  case 0x1c:
    goto switchD_0073b30e_caseD_1c;
  case 0x1d:
    goto switchD_0073b30e_caseD_1d;
  case 0x1e:
    goto switchD_0073b30e_caseD_1e;
  case 0x1f:
    goto switchD_0073b30e_caseD_1f;
  case 0x20:
    goto switchD_0073b30e_caseD_20;
  case 0x21:
    goto switchD_0073b30e_caseD_21;
  case 0x22:
    goto switchD_0073b30e_caseD_22;
  case 0x23:
    goto switchD_0073b30e_caseD_23;
  case 0x24:
    goto switchD_0073b30e_caseD_24;
  case 0x25:
    goto switchD_0073b30e_caseD_25;
  case 0x26:
    goto switchD_0073b30e_caseD_26;
  case 0x27:
    goto switchD_0073b30e_caseD_27;
  case 0x28:
    goto switchD_0073b30e_caseD_28;
  case 0x29:
    goto switchD_0073b30e_caseD_29;
  case 0x2a:
    goto switchD_0073b30e_caseD_2a;
  case 0x2b:
    goto switchD_0073b30e_caseD_2b;
  case 0x2c:
    goto switchD_0073b30e_caseD_2c;
  case 0x2d:
    goto switchD_0073b30e_caseD_2d;
  case 0x2e:
    goto switchD_0073b30e_caseD_2e;
  case 0x2f:
    goto switchD_0073b30e_caseD_2f;
  case 0x30:
    goto switchD_0073b30e_caseD_30;
  case 0x31:
    goto switchD_0073b30e_caseD_31;
  case 0x32:
    goto switchD_0073b30e_caseD_32;
  default:
    BZ2_bz__AssertH__fail();
    BZ2_bz__AssertH__fail();
    goto LAB_0073d266;
  }
LAB_0073c4fe:
  local_48 = local_3c[iVar8];
LAB_0073c509:
  iVar9 = local_34;
  if ((uint *)local_48 == local_1c) {
    if ((-1 < param_1[0xd]) && (param_1[0xd] < local_68)) {
      param_1[3] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[0x318] = -1;
      param_1[1] = 2;
      if (1 < param_1[0xc]) {
        Crt_fprintf(&DAT_00875f78,s_rt_rld_008754e8);
      }
      param_1[0x111] = 0;
      piVar11 = param_1 + 0x112;
      piVar14 = param_1 + 0x10;
      piVar18 = piVar11;
      for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar18 = *piVar14;
        piVar14 = piVar14 + 1;
        piVar18 = piVar18 + 1;
      }
      iVar8 = 0x100;
      do {
        *piVar11 = *piVar11 + piVar11[-1];
        piVar11 = piVar11 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      if ((char)param_1[10] != '\0') {
        uVar12 = 0;
        piVar11 = param_1 + 0x111;
        piVar14 = param_1 + 0x212;
        for (iVar8 = 0x101; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar14 = *piVar11;
          piVar11 = piVar11 + 1;
          piVar14 = piVar14 + 1;
        }
        if (0 < local_68) {
          do {
            piVar11 = param_1 + *(byte *)(param_1[0x314] + uVar12 * 2) + 0x212;
            *(short *)(param_1[0x314] + uVar12 * 2) = (short)*piVar11;
            pbVar3 = (byte *)(((int)uVar12 >> 1) + param_1[0x315]);
            if ((uVar12 & 1) == 0) {
              *pbVar3 = *(byte *)((int)piVar11 + 2) | *pbVar3 & 0xf0;
            }
            else {
              *pbVar3 = *(char *)((int)piVar11 + 2) << 4 | *pbVar3 & 0xf;
            }
            uVar12 = uVar12 + 1;
            *piVar11 = *piVar11 + 1;
          } while ((int)uVar12 < local_68);
        }
        local_74 = param_1[0xd];
        local_6c = (*(byte *)(((int)local_74 >> 1) + param_1[0x315]) >> (((byte)local_74 & 1) << 2)
                   & 0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + local_74 * 2);
        do {
          uVar12 = local_6c;
          puVar1 = (ushort *)(param_1[0x314] + uVar12 * 2);
          iVar8 = (int)uVar12 >> 1;
          local_6c = (*(byte *)(iVar8 + param_1[0x315]) >> ((char)(uVar12 & 1) << 2) & 0xf) << 0x10
                     | (uint)*puVar1;
          *puVar1 = (ushort)local_74;
          if ((uVar12 & 1) == 0) {
            *(byte *)(iVar8 + param_1[0x315]) =
                 (byte)(local_74 >> 0x10) | *(byte *)(iVar8 + param_1[0x315]) & 0xf0;
          }
          else {
            bVar6 = (byte)((int)local_74 >> 0xc);
            *(byte *)(iVar8 + param_1[0x315]) =
                 (*(byte *)(iVar8 + param_1[0x315]) ^ bVar6) & 0xf ^ bVar6;
          }
          local_74 = uVar12;
        } while (uVar12 != param_1[0xd]);
        param_1[0xe] = param_1[0xd];
        param_1[0x110] = 0;
        if ((char)param_1[4] == '\0') {
          iVar8 = BZ2_decompress_BisectCftab();
          param_1[0xf] = iVar8;
          uVar12 = param_1[0xe];
          param_1[0xe] = (*(byte *)((uVar12 >> 1) + param_1[0x315]) >> (((byte)uVar12 & 1) << 2) &
                         0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar12 * 2);
          param_1[0x110] = param_1[0x110] + 1;
          uVar15 = 0;
        }
        else {
          param_1[5] = 0;
          param_1[6] = 0;
          uVar13 = BZ2_decompress_BisectCftab();
          uVar12 = param_1[0xe];
          param_1[0xf] = uVar13;
          param_1[0xe] = (*(byte *)((uVar12 >> 1) + param_1[0x315]) >> (((byte)uVar12 & 1) << 2) &
                         0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar12 * 2);
          param_1[0x110] = param_1[0x110] + 1;
          if (param_1[5] == 0) {
            iVar8 = param_1[6] + 1;
            param_1[5] = (&DAT_00875508)[param_1[6]];
            param_1[6] = iVar8;
            if (iVar8 == 0x200) {
              param_1[6] = 0;
            }
          }
          iVar8 = param_1[5];
          param_1[5] = iVar8 + -1;
          param_1[0xf] = iVar8 + -1 == 1 ^ uVar13;
          uVar15 = 0;
        }
        goto LAB_0073d266;
      }
      uVar12 = 0;
      local_74 = 0;
      if (0 < local_68) {
        do {
          uVar13 = (uint)*(byte *)(param_1[0x313] + uVar12 * 4);
          puVar2 = (uint *)(param_1[0x313] + param_1[uVar13 + 0x111] * 4);
          *puVar2 = *puVar2 | uVar12 << 8;
          uVar12 = uVar12 + 1;
          param_1[uVar13 + 0x111] = param_1[uVar13 + 0x111] + 1;
          local_74 = uVar12;
        } while ((int)uVar12 < local_68);
      }
      iVar8 = param_1[0x313];
      uVar12 = *(uint *)(iVar8 + param_1[0xd] * 4) >> 8;
      param_1[0xe] = uVar12;
      param_1[0x110] = 0;
      if ((char)param_1[4] != '\0') {
        param_1[5] = 0;
        param_1[6] = 0;
        uVar12 = *(uint *)(iVar8 + uVar12 * 4);
        param_1[0xe] = uVar12;
        param_1[0xf] = uVar12 & 0xff;
        param_1[0xe] = uVar12 >> 8;
        param_1[0x110] = 1;
        iVar8 = DAT_00875508 + -1;
        param_1[5] = DAT_00875508;
        param_1[6] = 1;
        param_1[5] = iVar8;
        param_1[0xf] = param_1[0xf] ^ (uint)(iVar8 == 1);
        uVar15 = 0;
        goto LAB_0073d266;
      }
      uVar12 = *(uint *)(iVar8 + uVar12 * 4);
      param_1[0xf] = uVar12 & 0xff;
      param_1[0xe] = uVar12;
      param_1[0xe] = uVar12 >> 8;
      param_1[0x110] = 1;
      goto LAB_0073cdee;
    }
    goto LAB_0073d033;
  }
  if ((local_48 == 0) || (local_48 == 1)) goto LAB_0073c524;
  if ((int)local_28 <= local_68) goto LAB_0073d033;
  uVar12 = local_48 - 1;
  if (uVar12 < 0x10) {
    local_c[0] = param_1[0x79f];
    bVar6 = *(byte *)(local_c[0] + uVar12 + 0xe7c + (int)param_1);
    if (3 < uVar12) {
      iVar8 = (int)param_1 + 0xe7b;
      iVar9 = (int)param_1 + (0xe7a - iVar8);
      iVar16 = (int)param_1 + (0xe79 - iVar8);
      puVar10 = (undefined1 *)(local_c[0] + uVar12 + iVar8);
      iVar17 = (local_48 - 5U >> 2) + 1;
      do {
        puVar10[(int)param_1 + (0xe7c - iVar8)] = *puVar10;
        *puVar10 = puVar10[iVar9];
        puVar10[iVar9] = puVar10[iVar16];
        puVar10[iVar16] = puVar10[(int)param_1 + (0xe78 - iVar8)];
        uVar12 = uVar12 - 4;
        puVar10 = puVar10 + -4;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    if (uVar12 != 0) {
      do {
        uVar13 = uVar12 - 1;
        *(undefined1 *)((int)param_1 + uVar12 + local_c[0] + 0xe7c) =
             *(undefined1 *)((int)param_1 + uVar13 + local_c[0] + 0xe7c);
        uVar12 = uVar13;
      } while (uVar13 != 0);
    }
    *(byte *)(local_c[0] + 0xe7c + (int)param_1) = bVar6;
  }
  else {
    uVar13 = uVar12 >> 4;
    piVar11 = param_1 + uVar13 + 0x79f;
    iVar8 = (uVar12 & 0xf) + param_1[uVar13 + 0x79f];
    bVar6 = *(byte *)(iVar8 + 0xe7c + (int)param_1);
    if (param_1[uVar13 + 0x79f] < iVar8) {
      do {
        *(undefined1 *)(iVar8 + 0xe7c + (int)param_1) =
             *(undefined1 *)(iVar8 + 0xe7b + (int)param_1);
        iVar8 = iVar8 + -1;
      } while (*piVar11 < iVar8);
    }
    *piVar11 = *piVar11 + 1;
    for (; uVar13 != 0; uVar13 = uVar13 - 1) {
      iVar8 = *piVar11;
      *piVar11 = iVar8 + -1;
      piVar14 = piVar11 + -1;
      piVar11 = piVar11 + -1;
      *(undefined1 *)(iVar8 + 0xe7b + (int)param_1) =
           *(undefined1 *)(*piVar14 + 0xe8b + (int)param_1);
    }
    iVar8 = param_1[0x79f];
    param_1[0x79f] = iVar8 + -1;
    *(byte *)(iVar8 + 0xe7b + (int)param_1) = bVar6;
    if (param_1[0x79f] == 0) {
      iVar8 = 0xfff;
      piVar11 = param_1 + 0x7ae;
      iVar9 = 0x10;
      do {
        iVar16 = 0xf;
        do {
          iVar17 = iVar8;
          *(undefined1 *)(iVar17 + 0xe7c + (int)param_1) =
               *(undefined1 *)(*piVar11 + iVar16 + 0xe7c + (int)param_1);
          iVar8 = iVar17 + -1;
          iVar16 = iVar16 + -1;
        } while (-1 < iVar16);
        *piVar11 = iVar17;
        piVar11 = piVar11 + -1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  uVar12 = (uint)*(byte *)(bVar6 + 0xd7c + (int)param_1);
  pbVar3 = (byte *)(bVar6 + 0xd7c + (int)param_1);
  param_1[uVar12 + 0x10] = param_1[uVar12 + 0x10] + 1;
  if ((char)param_1[10] == '\0') {
    *(uint *)(param_1[0x313] + local_68 * 4) = (uint)*pbVar3;
  }
  else {
    *(ushort *)(param_1[0x314] + local_68 * 2) = (ushort)*pbVar3;
  }
  local_68 = local_68 + 1;
  if (local_4c == 0) {
    iVar9 = local_34 + 1;
    if ((int)local_50 <= iVar9) goto LAB_0073d033;
    local_20 = (uint)*(byte *)(local_34 + 0x1ebd + (int)param_1);
    local_2c = param_1[local_20 + 15999];
    local_44 = param_1 + local_20 * 0x102 + 0x2c5b;
    local_3c = param_1 + local_20 * 0x102 + 0x3873;
    local_40 = param_1 + local_20 * 0x102 + 0x3267;
    local_4c = 0x32;
    local_34 = iVar9;
  }
  local_4c = local_4c + -1;
  local_70 = local_2c;
switchD_0073b30e_caseD_28:
  param_1[1] = 0x28;
  while (param_1[8] < local_70) {
    piVar11 = (int *)*param_1;
    if (piVar11[1] == 0) goto LAB_0073cdee;
    param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
    param_1[8] = param_1[8] + 8;
    *piVar11 = *piVar11 + 1;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    if (*(int *)(*param_1 + 8) == 0) {
      piVar11 = (int *)(*param_1 + 0xc);
      *piVar11 = *piVar11 + 1;
    }
  }
  iVar8 = param_1[8];
  param_1[8] = iVar8 - local_70;
  local_60 = (uint)param_1[7] >> ((byte)(iVar8 - local_70) & 0x1f) &
             (1 << ((byte)local_70 & 0x1f)) - 1U;
  while( true ) {
    iVar9 = local_34;
    if (0x14 < local_70) goto LAB_0073d033;
    if ((int)local_60 <= local_44[local_70]) break;
    local_70 = local_70 + 1;
switchD_0073b30e_caseD_29:
    param_1[1] = 0x29;
    while (param_1[8] < 1) {
      piVar11 = (int *)*param_1;
      if (piVar11[1] == 0) goto LAB_0073cdee;
      param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
      param_1[8] = param_1[8] + 8;
      *piVar11 = *piVar11 + 1;
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
      if (*(int *)(*param_1 + 8) == 0) {
        piVar11 = (int *)(*param_1 + 0xc);
        *piVar11 = *piVar11 + 1;
      }
    }
    local_24 = (uint)param_1[7] >> ((char)param_1[8] - 1U & 0x1f) & 1;
    param_1[8] = param_1[8] + -1;
    local_60 = local_24 | local_60 * 2;
  }
  iVar8 = local_60 - local_40[local_70];
  if ((iVar8 < 0) || (0x101 < iVar8)) goto LAB_0073d033;
  goto LAB_0073c4fe;
LAB_0073c524:
  local_64 = -1;
  local_30 = 1;
  do {
    if (local_48 == 0) {
      local_64 = local_64 + local_30;
    }
    else if (local_48 == 1) {
      local_64 = local_64 + local_30 * 2;
    }
    local_30 = local_30 * 2;
    if (local_4c == 0) {
      iVar9 = local_34 + 1;
      if ((int)local_50 <= iVar9) goto LAB_0073d033;
      local_20 = (uint)*(byte *)(local_34 + 0x1ebd + (int)param_1);
      local_2c = param_1[local_20 + 15999];
      local_44 = param_1 + local_20 * 0x102 + 0x2c5b;
      local_3c = param_1 + local_20 * 0x102 + 0x3873;
      local_40 = param_1 + local_20 * 0x102 + 0x3267;
      local_4c = 0x32;
      local_34 = iVar9;
    }
    local_4c = local_4c + -1;
    local_70 = local_2c;
switchD_0073b30e_caseD_26:
    param_1[1] = 0x26;
    while (param_1[8] < local_70) {
      piVar11 = (int *)*param_1;
      if (piVar11[1] == 0) goto LAB_0073cdee;
      param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
      param_1[8] = param_1[8] + 8;
      *piVar11 = *piVar11 + 1;
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
      if (*(int *)(*param_1 + 8) == 0) {
        piVar11 = (int *)(*param_1 + 0xc);
        *piVar11 = *piVar11 + 1;
      }
    }
    iVar8 = param_1[8];
    param_1[8] = iVar8 - local_70;
    local_60 = (uint)param_1[7] >> ((byte)(iVar8 - local_70) & 0x1f) &
               (1 << ((byte)local_70 & 0x1f)) - 1U;
    while( true ) {
      iVar9 = local_34;
      if (0x14 < local_70) goto LAB_0073d033;
      if ((int)local_60 <= local_44[local_70]) break;
      local_70 = local_70 + 1;
switchD_0073b30e_caseD_27:
      param_1[1] = 0x27;
      while (param_1[8] < 1) {
        piVar11 = (int *)*param_1;
        if (piVar11[1] == 0) goto LAB_0073cdee;
        param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
        param_1[8] = param_1[8] + 8;
        *piVar11 = *piVar11 + 1;
        *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
        if (*(int *)(*param_1 + 8) == 0) {
          piVar11 = (int *)(*param_1 + 0xc);
          *piVar11 = *piVar11 + 1;
        }
      }
      local_24 = (uint)param_1[7] >> ((char)param_1[8] - 1U & 0x1f) & 1;
      param_1[8] = param_1[8] + -1;
      local_60 = local_24 | local_60 * 2;
    }
    iVar8 = local_60 - local_40[local_70];
    if ((iVar8 < 0) || (0x101 < iVar8)) goto LAB_0073d033;
    local_48 = local_3c[iVar8];
  } while ((local_48 == 0) || (local_48 == 1));
  bVar6 = *(byte *)(*(byte *)(param_1[0x79f] + 0xe7c + (int)param_1) + 0xd7c + (int)param_1);
  local_64 = local_64 + 1;
  param_1[bVar6 + 0x10] = param_1[bVar6 + 0x10] + local_64;
  if ((char)param_1[10] == '\0') {
    for (; 0 < local_64; local_64 = local_64 + -1) {
      if ((int)local_28 <= local_68) goto LAB_0073d033;
      local_68 = local_68 + 1;
      *(uint *)(param_1[0x313] + -4 + local_68 * 4) = (uint)bVar6;
    }
  }
  else {
    for (; 0 < local_64; local_64 = local_64 + -1) {
      if ((int)local_28 <= local_68) goto LAB_0073d033;
      local_68 = local_68 + 1;
      *(ushort *)(param_1[0x314] + -2 + local_68 * 2) = (ushort)bVar6;
    }
  }
  goto LAB_0073c509;
LAB_0073cdee:
  uVar15 = 0;
  goto LAB_0073d266;
switchD_0073b30e_caseD_a:
  param_1[1] = 10;
  while (param_1[8] < 8) {
    piVar11 = (int *)*param_1;
    if (piVar11[1] == 0) goto LAB_0073cdee;
    param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
    param_1[8] = param_1[8] + 8;
    *piVar11 = *piVar11 + 1;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    if (*(int *)(*param_1 + 8) == 0) {
      piVar11 = (int *)(*param_1 + 0xc);
      *piVar11 = *piVar11 + 1;
    }
  }
  iVar16 = param_1[8];
  param_1[8] = iVar16 + -8;
  if ((char)((uint)param_1[7] >> ((char)iVar16 - 8U & 0x1f)) != 'B') {
    uVar15 = 0xfffffffb;
    goto LAB_0073d266;
  }
switchD_0073b30e_caseD_b:
  param_1[1] = 0xb;
  while (param_1[8] < 8) {
    piVar11 = (int *)*param_1;
    if (piVar11[1] == 0) goto LAB_0073cdee;
    param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
    param_1[8] = param_1[8] + 8;
    *piVar11 = *piVar11 + 1;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    if (*(int *)(*param_1 + 8) == 0) {
      piVar11 = (int *)(*param_1 + 0xc);
      *piVar11 = *piVar11 + 1;
    }
  }
  iVar16 = param_1[8];
  param_1[8] = iVar16 + -8;
  if ((char)((uint)param_1[7] >> ((char)iVar16 - 8U & 0x1f)) != 'Z') {
    uVar15 = 0xfffffffb;
    goto LAB_0073d266;
  }
switchD_0073b30e_caseD_c:
  param_1[1] = 0xc;
  while (param_1[8] < 8) {
    piVar11 = (int *)*param_1;
    if (piVar11[1] == 0) goto LAB_0073cdee;
    param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
    param_1[8] = param_1[8] + 8;
    *piVar11 = *piVar11 + 1;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    if (*(int *)(*param_1 + 8) == 0) {
      piVar11 = (int *)(*param_1 + 0xc);
      *piVar11 = *piVar11 + 1;
    }
  }
  iVar16 = param_1[8];
  param_1[8] = iVar16 + -8;
  if ((char)((uint)param_1[7] >> ((char)iVar16 - 8U & 0x1f)) == 'h') {
switchD_0073b30e_caseD_d:
    param_1[1] = 0xd;
    while (param_1[8] < 8) {
      piVar11 = (int *)*param_1;
      if (piVar11[1] == 0) goto LAB_0073cdee;
      param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
      param_1[8] = param_1[8] + 8;
      *piVar11 = *piVar11 + 1;
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
      if (*(int *)(*param_1 + 8) == 0) {
        piVar11 = (int *)(*param_1 + 0xc);
        *piVar11 = *piVar11 + 1;
      }
    }
    iVar16 = param_1[8];
    param_1[8] = iVar16 + -8;
    uVar12 = (uint)param_1[7] >> ((char)iVar16 - 8U & 0x1f) & 0xff;
    param_1[9] = uVar12;
    if ((0x30 < uVar12) && (uVar12 < 0x3a)) {
      param_1[9] = uVar12 - 0x30;
      if ((char)param_1[10] == '\0') {
        iVar8 = (**(code **)(iVar8 + 0x24))(1);
        param_1[0x313] = iVar8;
        if (iVar8 == 0) {
          uVar15 = 0xfffffffd;
          goto LAB_0073d266;
        }
      }
      else {
        iVar16 = (**(code **)(iVar8 + 0x24))();
        param_1[0x314] = iVar16;
        iVar8 = (**(code **)(iVar8 + 0x24))(1);
        param_1[0x315] = iVar8;
        if ((param_1[0x314] == 0) || (iVar8 == 0)) {
          uVar15 = 0xfffffffd;
          goto LAB_0073d266;
        }
      }
switchD_0073b30e_caseD_e:
      param_1[1] = 0xe;
      while (param_1[8] < 8) {
        piVar11 = (int *)*param_1;
        if (piVar11[1] == 0) goto LAB_0073cdee;
        param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
        param_1[8] = param_1[8] + 8;
        *piVar11 = *piVar11 + 1;
        *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
        if (*(int *)(*param_1 + 8) == 0) {
          piVar11 = (int *)(*param_1 + 0xc);
          *piVar11 = *piVar11 + 1;
        }
      }
      iVar8 = param_1[8];
      param_1[8] = iVar8 + -8;
      cVar5 = (char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f));
      if (cVar5 == '\x17') {
switchD_0073b30e_caseD_2a:
        param_1[1] = 0x2a;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) != 'r') {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
switchD_0073b30e_caseD_2b:
        param_1[1] = 0x2b;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) != 'E') {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
switchD_0073b30e_caseD_2c:
        param_1[1] = 0x2c;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) != '8') {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
switchD_0073b30e_caseD_2d:
        param_1[1] = 0x2d;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) != 'P') {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
switchD_0073b30e_caseD_2e:
        param_1[1] = 0x2e;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) == -0x70) {
          param_1[0x317] = 0;
switchD_0073b30e_caseD_2f:
          param_1[1] = 0x2f;
          while (param_1[8] < 8) {
            piVar11 = (int *)*param_1;
            if (piVar11[1] == 0) goto LAB_0073cdee;
            param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
            param_1[8] = param_1[8] + 8;
            *piVar11 = *piVar11 + 1;
            *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
            if (*(int *)(*param_1 + 8) == 0) {
              piVar11 = (int *)(*param_1 + 0xc);
              *piVar11 = *piVar11 + 1;
            }
          }
          iVar8 = param_1[8];
          param_1[8] = iVar8 + -8;
          param_1[0x317] =
               param_1[0x317] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_0073b30e_caseD_30:
          param_1[1] = 0x30;
          while (param_1[8] < 8) {
            piVar11 = (int *)*param_1;
            if (piVar11[1] == 0) goto LAB_0073cdee;
            param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
            param_1[8] = param_1[8] + 8;
            *piVar11 = *piVar11 + 1;
            *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
            if (*(int *)(*param_1 + 8) == 0) {
              piVar11 = (int *)(*param_1 + 0xc);
              *piVar11 = *piVar11 + 1;
            }
          }
          iVar8 = param_1[8];
          param_1[8] = iVar8 + -8;
          param_1[0x317] =
               param_1[0x317] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_0073b30e_caseD_31:
          param_1[1] = 0x31;
          while (param_1[8] < 8) {
            piVar11 = (int *)*param_1;
            if (piVar11[1] == 0) goto LAB_0073cdee;
            param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
            param_1[8] = param_1[8] + 8;
            *piVar11 = *piVar11 + 1;
            *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
            if (*(int *)(*param_1 + 8) == 0) {
              piVar11 = (int *)(*param_1 + 0xc);
              *piVar11 = *piVar11 + 1;
            }
          }
          iVar8 = param_1[8];
          param_1[8] = iVar8 + -8;
          param_1[0x317] =
               param_1[0x317] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_0073b30e_caseD_32:
          param_1[1] = 0x32;
          while (param_1[8] < 8) {
            piVar11 = (int *)*param_1;
            if (piVar11[1] == 0) goto LAB_0073cdee;
            param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
            param_1[8] = param_1[8] + 8;
            *piVar11 = *piVar11 + 1;
            *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
            if (*(int *)(*param_1 + 8) == 0) {
              piVar11 = (int *)(*param_1 + 0xc);
              *piVar11 = *piVar11 + 1;
            }
          }
          iVar8 = param_1[8];
          param_1[8] = iVar8 + -8;
          param_1[1] = 1;
          uVar15 = 4;
          param_1[0x317] =
               param_1[0x317] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
          goto LAB_0073d266;
        }
      }
      else {
        if (cVar5 != '1') {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
switchD_0073b30e_caseD_f:
        param_1[1] = 0xf;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) != 'A') {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
switchD_0073b30e_caseD_10:
        param_1[1] = 0x10;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) != 'Y') {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
switchD_0073b30e_caseD_11:
        param_1[1] = 0x11;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) != '&') {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
switchD_0073b30e_caseD_12:
        param_1[1] = 0x12;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) != 'S') {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
switchD_0073b30e_caseD_13:
        param_1[1] = 0x13;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) != 'Y') {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
        iVar8 = param_1[0xb];
        param_1[0xb] = iVar8 + 1;
        if (1 < param_1[0xc]) {
          Crt_fprintf(&DAT_00875f78,s___d__huff_mtf_008754f0,iVar8 + 1);
        }
        param_1[0x316] = 0;
switchD_0073b30e_caseD_14:
        param_1[1] = 0x14;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        param_1[0x316] = param_1[0x316] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_0073b30e_caseD_15:
        param_1[1] = 0x15;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        param_1[0x316] = param_1[0x316] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_0073b30e_caseD_16:
        param_1[1] = 0x16;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        param_1[0x316] = param_1[0x316] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_0073b30e_caseD_17:
        param_1[1] = 0x17;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        param_1[0x316] = param_1[0x316] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_0073b30e_caseD_18:
        param_1[1] = 0x18;
        while (param_1[8] < 1) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[0xd] = 0;
        param_1[8] = iVar8 + -1;
        *(byte *)(param_1 + 4) = (byte)((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f)) & 1;
switchD_0073b30e_caseD_19:
        param_1[1] = 0x19;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        param_1[0xd] = param_1[0xd] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_0073b30e_caseD_1a:
        param_1[1] = 0x1a;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        param_1[0xd] = param_1[0xd] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_0073b30e_caseD_1b:
        param_1[1] = 0x1b;
        while (param_1[8] < 8) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        uVar12 = param_1[0xd] << 8 | (uint)param_1[7] >> ((char)param_1[8] - 8U & 0x1f) & 0xff;
        param_1[8] = param_1[8] + -8;
        param_1[0xd] = uVar12;
        if ((int)uVar12 < 0) {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
        if (param_1[9] * 100000 + 10 < (int)uVar12) {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
        for (local_74 = 0; (int)local_74 < 0x10; local_74 = local_74 + 1) {
switchD_0073b30e_caseD_1c:
          param_1[1] = 0x1c;
          while (param_1[8] < 1) {
            piVar11 = (int *)*param_1;
            if (piVar11[1] == 0) goto LAB_0073cdee;
            param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
            param_1[8] = param_1[8] + 8;
            *piVar11 = *piVar11 + 1;
            *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
            if (*(int *)(*param_1 + 8) == 0) {
              piVar11 = (int *)(*param_1 + 0xc);
              *piVar11 = *piVar11 + 1;
            }
          }
          iVar8 = param_1[8];
          param_1[8] = iVar8 + -1;
          if (((byte)((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f)) & 1) == 1) {
            *(undefined1 *)(local_74 + 0xd6c + (int)param_1) = 1;
          }
          else {
            *(undefined1 *)(local_74 + 0xd6c + (int)param_1) = 0;
          }
        }
        piVar11 = param_1 + 0x31b;
        for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar11 = 0;
          piVar11 = piVar11 + 1;
        }
        for (local_74 = 0; (int)local_74 < 0x10; local_74 = local_74 + 1) {
          if (*(char *)(local_74 + 0xd6c + (int)param_1) != '\0') {
            for (local_6c = 0; (int)local_6c < 0x10; local_6c = local_6c + 1) {
switchD_0073b30e_caseD_1d:
              param_1[1] = 0x1d;
              while (param_1[8] < 1) {
                piVar11 = (int *)*param_1;
                if (piVar11[1] == 0) goto LAB_0073cdee;
                param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
                param_1[8] = param_1[8] + 8;
                *piVar11 = *piVar11 + 1;
                *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                if (*(int *)(*param_1 + 8) == 0) {
                  piVar11 = (int *)(*param_1 + 0xc);
                  *piVar11 = *piVar11 + 1;
                }
              }
              iVar8 = param_1[8];
              param_1[8] = iVar8 + -1;
              if (((byte)((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f)) & 1) == 1) {
                *(undefined1 *)(local_74 * 0x10 + local_6c + 0xc6c + (int)param_1) = 1;
              }
            }
          }
        }
        BZ2_decompress_BuildSeqToUnseq();
        if (param_1[0x31a] == 0) {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
        local_38 = param_1[0x31a] + 2;
switchD_0073b30e_caseD_1e:
        param_1[1] = 0x1e;
        while (param_1[8] < 3) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -3;
        local_54 = (uint)param_1[7] >> ((char)iVar8 - 3U & 0x1f) & 7;
        if ((local_54 < 2) || (6 < local_54)) {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
switchD_0073b30e_caseD_1f:
        param_1[1] = 0x1f;
        while (param_1[8] < 0xf) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -0xf;
        local_50 = (uint)param_1[7] >> ((char)iVar8 - 0xfU & 0x1f) & 0x7fff;
        if (local_50 == 0) {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
        for (local_74 = 0; (int)local_74 < (int)local_50; local_74 = local_74 + 1) {
          local_6c = 0;
switchD_0073b30e_caseD_20:
          while( true ) {
            param_1[1] = 0x20;
            while (param_1[8] < 1) {
              piVar11 = (int *)*param_1;
              if (piVar11[1] == 0) goto LAB_0073cdee;
              param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
              param_1[8] = param_1[8] + 8;
              *piVar11 = *piVar11 + 1;
              *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
              *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
              if (*(int *)(*param_1 + 8) == 0) {
                piVar11 = (int *)(*param_1 + 0xc);
                *piVar11 = *piVar11 + 1;
              }
            }
            iVar8 = param_1[8];
            param_1[8] = iVar8 + -1;
            if (((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f) & 1) == 0) break;
            local_6c = local_6c + 1;
            if ((int)local_54 <= (int)local_6c) {
              uVar15 = 0xfffffffc;
              goto LAB_0073d266;
            }
          }
          *(undefined1 *)(local_74 + 0x650e + (int)param_1) = (undefined1)local_6c;
        }
        bVar6 = 0;
        if (0 < (int)local_54) {
          uVar12 = 0;
          do {
            *(byte *)((int)local_c + uVar12) = bVar6;
            bVar6 = bVar6 + 1;
            uVar12 = (uint)bVar6;
          } while ((int)uVar12 < (int)local_54);
        }
        uVar12 = 0;
        local_74 = 0;
        if (0 < (int)local_50) {
          do {
            bVar6 = *(byte *)(uVar12 + 0x650e + (int)param_1);
            uVar13 = (uint)bVar6;
            uVar4 = *(undefined1 *)((int)local_c + uVar13);
            puVar10 = (undefined1 *)((int)local_c + uVar13);
            if (bVar6 != 0) {
              do {
                *puVar10 = puVar10[-1];
                puVar10 = puVar10 + -1;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            *(undefined1 *)(uVar12 + 0x1ebc + (int)param_1) = uVar4;
            uVar12 = uVar12 + 1;
            local_c[0] = CONCAT31(local_c[0]._1_3_,uVar4);
            local_74 = uVar12;
          } while ((int)uVar12 < (int)local_50);
        }
        for (local_5c = 0; (int)local_5c < (int)local_54; local_5c = local_5c + 1) {
switchD_0073b30e_caseD_21:
          param_1[1] = 0x21;
          while (param_1[8] < 5) {
            piVar11 = (int *)*param_1;
            if (piVar11[1] == 0) goto LAB_0073cdee;
            param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
            param_1[8] = param_1[8] + 8;
            *piVar11 = *piVar11 + 1;
            *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
            if (*(int *)(*param_1 + 8) == 0) {
              piVar11 = (int *)(*param_1 + 0xc);
              *piVar11 = *piVar11 + 1;
            }
          }
          local_74 = 0;
          local_58 = (uint)param_1[7] >> ((char)param_1[8] - 5U & 0x1f) & 0x1f;
          param_1[8] = param_1[8] + -5;
          while ((int)local_74 < local_38) {
            while( true ) {
              if (((int)local_58 < 1) || (0x14 < (int)local_58)) goto LAB_0073d033;
switchD_0073b30e_caseD_22:
              param_1[1] = 0x22;
              while (param_1[8] < 1) {
                piVar11 = (int *)*param_1;
                if (piVar11[1] == 0) goto LAB_0073cdee;
                param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
                param_1[8] = param_1[8] + 8;
                *piVar11 = *piVar11 + 1;
                *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                if (*(int *)(*param_1 + 8) == 0) {
                  piVar11 = (int *)(*param_1 + 0xc);
                  *piVar11 = *piVar11 + 1;
                }
              }
              iVar8 = param_1[8];
              param_1[8] = iVar8 + -1;
              if (((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f) & 1) == 0) break;
switchD_0073b30e_caseD_23:
              param_1[1] = 0x23;
              while (param_1[8] < 1) {
                piVar11 = (int *)*param_1;
                if (piVar11[1] == 0) goto LAB_0073cdee;
                param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
                param_1[8] = param_1[8] + 8;
                *piVar11 = *piVar11 + 1;
                *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                if (*(int *)(*param_1 + 8) == 0) {
                  piVar11 = (int *)(*param_1 + 0xc);
                  *piVar11 = *piVar11 + 1;
                }
              }
              iVar8 = param_1[8];
              param_1[8] = iVar8 + -1;
              if (((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f) & 1) == 0) {
                local_58 = local_58 + 1;
              }
              else {
                local_58 = local_58 - 1;
              }
            }
            iVar8 = local_5c * 0x102 + local_74;
            local_74 = local_74 + 1;
            *(undefined1 *)(iVar8 + 0xab60 + (int)param_1) = (undefined1)local_58;
          }
        }
        local_5c = 0;
        if (0 < (int)local_54) {
          local_1c = (uint *)(param_1 + 15999);
          piVar11 = param_1 + 0x3267;
          piVar14 = param_1 + 0x2ad8;
          local_28 = local_54;
          local_5c = local_54;
          do {
            uVar12 = 0;
            iVar8 = 0;
            uVar13 = 0x20;
            if (0 < local_38) {
              do {
                uVar7 = (uint)*(byte *)((int)piVar14 + iVar8);
                if (uVar12 < uVar7) {
                  uVar12 = uVar7;
                }
                if (uVar7 < uVar13) {
                  uVar13 = uVar7;
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < local_38);
            }
            BZ2_decompress_FillDecodeTables(piVar11 + 0x60c,piVar14,uVar13,uVar12,local_38);
            *local_1c = uVar13;
            local_1c = local_1c + 1;
            piVar14 = (int *)((int)piVar14 + 0x102);
            piVar11 = piVar11 + 0x102;
            local_28 = local_28 - 1;
          } while (local_28 != 0);
        }
        local_1c = (uint *)(param_1[0x31a] + 1);
        local_28 = param_1[9] * 100000;
        piVar11 = param_1 + 0x10;
        for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar11 = 0;
          piVar11 = piVar11 + 1;
        }
        local_4c = 0;
        local_74 = 0x100;
        iVar8 = 0xfff;
        local_34 = 0xf;
        piVar11 = param_1 + 0x7ae;
        do {
          iVar9 = 0xf;
          do {
            iVar16 = iVar8;
            *(char *)(iVar16 + 0xe7c + (int)param_1) = (char)iVar9 + (char)local_34 * '\x10';
            iVar8 = iVar16 + -1;
            iVar9 = iVar9 + -1;
          } while (-1 < iVar9);
          local_34 = local_34 + -1;
          *piVar11 = iVar16;
          piVar11 = piVar11 + -1;
        } while (-1 < local_34);
        local_68 = 0;
        local_34 = 0;
        if ((int)local_50 < 1) {
          uVar15 = 0xfffffffc;
          goto LAB_0073d266;
        }
        local_20 = (uint)*(byte *)(param_1 + 0x7af);
        local_70 = param_1[local_20 + 15999];
        local_44 = param_1 + local_20 * 0x102 + 0x2c5b;
        local_3c = param_1 + local_20 * 0x102 + 0x3873;
        local_40 = param_1 + local_20 * 0x102 + 0x3267;
        local_4c = 0x31;
        local_2c = local_70;
switchD_0073b30e_caseD_24:
        param_1[1] = 0x24;
        while (param_1[8] < local_70) {
          piVar11 = (int *)*param_1;
          if (piVar11[1] == 0) goto LAB_0073cdee;
          param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
          param_1[8] = param_1[8] + 8;
          *piVar11 = *piVar11 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar11 = (int *)(*param_1 + 0xc);
            *piVar11 = *piVar11 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 - local_70;
        local_60 = (uint)param_1[7] >> ((byte)(iVar8 - local_70) & 0x1f) &
                   (1 << ((byte)local_70 & 0x1f)) - 1U;
        while (iVar9 = local_34, local_70 < 0x15) {
          if ((int)local_60 <= local_44[local_70]) {
            iVar8 = local_60 - local_40[local_70];
            if ((-1 < iVar8) && (iVar8 < 0x102)) goto LAB_0073c4fe;
            uVar15 = 0xfffffffc;
            goto LAB_0073d266;
          }
          local_70 = local_70 + 1;
switchD_0073b30e_caseD_25:
          param_1[1] = 0x25;
          while (param_1[8] < 1) {
            piVar11 = (int *)*param_1;
            if (piVar11[1] == 0) goto LAB_0073cdee;
            param_1[7] = param_1[7] << 8 | (uint)*(byte *)*piVar11;
            param_1[8] = param_1[8] + 8;
            *piVar11 = *piVar11 + 1;
            *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
            if (*(int *)(*param_1 + 8) == 0) {
              piVar11 = (int *)(*param_1 + 0xc);
              *piVar11 = *piVar11 + 1;
            }
          }
          local_24 = (uint)param_1[7] >> ((char)param_1[8] - 1U & 0x1f) & 1;
          param_1[8] = param_1[8] + -1;
          local_60 = local_60 * 2 | local_24;
        }
      }
LAB_0073d033:
      local_34 = iVar9;
      uVar15 = 0xfffffffc;
      goto LAB_0073d266;
    }
  }
  uVar15 = 0xfffffffb;
LAB_0073d266:
  param_1[0x3e85] = local_74;
  param_1[0x3e86] = local_6c;
  param_1[0x3e87] = local_5c;
  param_1[0x3e88] = local_38;
  param_1[0x3e89] = local_54;
  param_1[0x3e8a] = local_50;
  param_1[0x3e8b] = (int)local_1c;
  param_1[0x3e8c] = local_34;
  param_1[0x3e8d] = local_4c;
  param_1[0x3e8e] = local_48;
  param_1[0x3e8f] = local_28;
  param_1[0x3e90] = local_68;
  param_1[0x3e91] = local_64;
  param_1[0x3e92] = local_30;
  param_1[0x3e93] = local_58;
  param_1[0x3e94] = local_4;
  param_1[0x3e95] = local_70;
  param_1[0x3e96] = local_60;
  param_1[0x3e97] = local_24;
  param_1[0x3e98] = local_20;
  param_1[0x3e99] = local_2c;
  param_1[0x3e9a] = (int)local_44;
  param_1[0x3e9b] = (int)local_40;
  param_1[0x3e9c] = (int)local_3c;
  return uVar15;
}

