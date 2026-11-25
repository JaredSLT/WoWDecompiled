
/* WARNING: Type propagation algorithm not settling */

int __fastcall
pcre_match(undefined4 ******param_1,byte *param_2,uint param_3,uint *param_4,byte *param_5,
            undefined4 *******param_6,byte *param_7)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 ******ppppppuVar12;
  undefined4 ******ppppppuVar13;
  undefined4 *puVar14;
  undefined4 ******ppppppuVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  undefined4 ******ppppppuVar18;
  bool bVar19;
  undefined4 local_f4 [30];
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 *******local_4c;
  undefined4 ******local_48;
  uint local_44;
  uint local_40;
  byte *local_3c;
  uint local_38;
  undefined4 *local_34;
  uint local_30;
  undefined4 ******local_2c;
  undefined4 ******local_28;
  byte *local_24;
  undefined4 ******local_20;
  byte *local_1c;
  byte *local_18;
  undefined4 ******local_14;
  byte *local_10;
  byte *local_c;
  byte *local_8;
  
  uVar10 = *param_4;
  *param_4 = uVar10 + 1;
  if (param_4[1] <= uVar10) {
    return -8;
  }
  local_24 = param_5;
  local_c = param_2;
  if (((uint)param_7 & 2) != 0) {
    local_4c = param_6;
    param_6 = &local_4c;
    local_48 = param_1;
    local_c = param_2;
  }
LAB_007249c0:
  local_18 = (byte *)(uint)*param_2;
  iVar5 = 0;
  local_2c = (undefined4 ******)0x0;
  if (((param_4[0xd] != 0) && ((undefined4 ******)param_4[0x11] <= param_1)) &&
     ((undefined4 ******)param_4[0x12] < param_1)) {
    param_4[0xe] = 1;
  }
  if (0x50 < local_18) {
    local_14 = (undefined4 ******)((int)local_18 - 0x50);
    if (100 < (int)local_14) {
      local_14 = (undefined4 ******)(uint)CONCAT11(param_2[4],param_2[5]);
    }
    if ((int)local_14 * 2 < (int)param_4[4]) {
      uVar10 = param_4[2];
      uVar4 = *(undefined4 *)(uVar10 + (int)local_14 * 8);
      local_20 = *(undefined4 *******)(uVar10 + 4 + (int)local_14 * 8);
      local_24 = *(byte **)(uVar10 + (param_4[3] - (int)local_14) * 4);
      uVar9 = param_4[0x15];
      *(uint *)(uVar10 + (param_4[3] - (int)local_14) * 4) = (int)param_1 - param_4[0x10];
      do {
        iVar5 = pcre_match(param_3,param_4,param_5,param_6,2);
        if (iVar5 != 0) {
          return iVar5;
        }
        param_4[0x15] = uVar9;
        param_2 = param_2 + CONCAT11(param_2[1],param_2[2]);
      } while (*param_2 == 0x41);
      *(undefined4 *)(param_4[2] + (int)local_14 * 8) = uVar4;
      *(undefined4 *******)(param_4[2] + 4 + (int)local_14 * 8) = local_20;
      *(byte **)(param_4[2] + (param_4[3] - (int)local_14) * 4) = local_24;
      return 0;
    }
    local_18 = (byte *)0x50;
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_0072814c)[(int)local_18]) {
  case 0:
    puVar3 = (uint *)param_4[0x17];
    if ((puVar3 == (uint *)0x0) || (puVar3[1] != 0)) {
      if ((param_4[0xc] != 0) && (param_1 == (undefined4 ******)param_4[0x12])) {
        return 0;
      }
      param_4[0x13] = (uint)param_1;
      param_4[0x14] = param_3;
      return 1;
    }
    param_4[0x17] = *puVar3;
    Crt_Memmove_Alt(param_4[2],puVar3[4],puVar3[5] << 2);
    param_4[0x12] = puVar3[3];
    param_2 = (byte *)puVar3[2];
    param_5 = local_24;
    local_c = param_2;
    goto LAB_007249c0;
  case 1:
    goto switchD_00724a1c_caseD_1;
  case 2:
    if (param_1 != (undefined4 ******)(param_4[0x16] + param_4[0x10])) {
      return 0;
    }
    param_2 = param_2 + 1;
    local_c = param_2;
    goto LAB_007249c0;
  case 3:
    if (param_4[10] == 0) {
      if ((param_1 == (undefined4 ******)param_4[0x10]) ||
         ((*(byte *)((uint)*(byte *)((int)param_1 + -1) + param_4[6]) & 0x10) == 0)) {
        ppppppuVar12 = (undefined4 ******)0x0;
      }
      else {
        ppppppuVar12 = (undefined4 ******)0x1;
      }
      if ((undefined4 ******)param_4[0x11] <= param_1) goto LAB_00725098;
      bVar2 = *(byte *)((uint)*(byte *)param_1 + param_4[6]);
LAB_0072508f:
      if ((bVar2 & 0x10) == 0) goto LAB_00725098;
      ppppppuVar13 = (undefined4 ******)0x1;
    }
    else {
      if (param_1 == (undefined4 ******)param_4[0x10]) {
LAB_00724fdb:
        ppppppuVar12 = (undefined4 ******)0x0;
      }
      else {
        bVar2 = *(byte *)((int)param_1 + -1);
        ppppppuVar12 = param_1;
        while (ppppppuVar13 = (undefined4 ******)((int)ppppppuVar12 + -1), (bVar2 & 0xc0) == 0x80) {
          bVar2 = *(byte *)((int)ppppppuVar12 + -2);
          ppppppuVar12 = ppppppuVar13;
        }
        local_18 = (byte *)(uint)*(byte *)ppppppuVar13;
        if ((*(byte *)ppppppuVar13 & 0xc0) == 0xc0) {
          local_1c = (byte *)(uint)(byte)(&DAT_00812600)[(uint)local_18 & 0x3f];
          iVar8 = (int)local_1c * 6;
          local_18 = (byte *)((*(uint *)(&DAT_008125e8 + (int)local_1c * 4) & (uint)local_18) <<
                             ((byte)iVar8 & 0x1f));
          iVar5 = 1;
          if (local_1c != (byte *)0x0) {
            do {
              iVar8 = iVar8 + -6;
              local_18 = (byte *)((uint)local_18 |
                                 (*(byte *)((int)ppppppuVar13 + iVar5) & 0x3f) <<
                                 ((byte)iVar8 & 0x1f));
              iVar5 = iVar5 + 1;
            } while (iVar5 <= (int)local_1c);
          }
        }
        if ((0xff < (int)local_18) || ((*(byte *)((int)local_18 + param_4[6]) & 0x10) == 0))
        goto LAB_00724fdb;
        ppppppuVar12 = (undefined4 ******)0x1;
      }
      local_14 = ppppppuVar12;
      if (param_1 < (undefined4 ******)param_4[0x11]) {
        local_18 = (byte *)(uint)*(byte *)param_1;
        if ((*(byte *)param_1 & 0xc0) == 0xc0) {
          local_1c = (byte *)(uint)(byte)(&DAT_00812600)[(uint)local_18 & 0x3f];
          iVar8 = (int)local_1c * 6;
          local_18 = (byte *)((*(uint *)(&DAT_008125e8 + (int)local_1c * 4) & (uint)local_18) <<
                             ((byte)iVar8 & 0x1f));
          iVar5 = 1;
          if (local_1c != (byte *)0x0) {
            do {
              iVar8 = iVar8 + -6;
              local_18 = (byte *)((uint)local_18 |
                                 (*(byte *)((int)param_1 + iVar5) & 0x3f) << ((byte)iVar8 & 0x1f));
              iVar5 = iVar5 + 1;
            } while (iVar5 <= (int)local_1c);
          }
        }
        if ((int)local_18 < 0x100) {
          bVar2 = *(byte *)((int)local_18 + param_4[6]);
          goto LAB_0072508f;
        }
      }
LAB_00725098:
      ppppppuVar13 = (undefined4 ******)0x0;
    }
    bVar2 = *param_2;
    param_2 = param_2 + 1;
    if (bVar2 == 4) {
      bVar19 = ppppppuVar13 == ppppppuVar12;
    }
    else {
      bVar19 = ppppppuVar13 != ppppppuVar12;
    }
    local_c = param_2;
    if (bVar19) {
      return 0;
    }
    goto LAB_007249c0;
  case 4:
    if ((undefined4 ******)param_4[0x11] <= param_1) {
      return 0;
    }
    bVar2 = *(byte *)param_1;
    uVar10 = (uint)bVar2;
    param_1 = (undefined4 ******)((int)param_1 + 1);
    if ((param_4[10] != 0) && ((bVar2 & 0xc0) == 0xc0)) {
      local_14 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      iVar5 = (int)local_14 * 6;
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_14 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
      for (; local_14 != (undefined4 ******)0x0; local_14 = (undefined4 ******)((int)local_14 + -1))
      {
        iVar5 = iVar5 + -6;
        uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
        param_1 = (undefined4 ******)((int)param_1 + 1);
      }
    }
    if (((int)uVar10 < 0x100) && ((*(byte *)(uVar10 + param_4[6]) & 4) != 0)) {
      return 0;
    }
    param_2 = param_2 + 1;
    local_c = param_2;
    goto LAB_007249c0;
  case 5:
    if ((undefined4 ******)param_4[0x11] <= param_1) {
      return 0;
    }
    bVar2 = *(byte *)param_1;
    uVar10 = (uint)bVar2;
    param_1 = (undefined4 ******)((int)param_1 + 1);
    if ((param_4[10] != 0) && ((bVar2 & 0xc0) == 0xc0)) {
      local_14 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      iVar5 = (int)local_14 * 6;
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_14 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
      for (; local_14 != (undefined4 ******)0x0; local_14 = (undefined4 ******)((int)local_14 + -1))
      {
        iVar5 = iVar5 + -6;
        uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
        param_1 = (undefined4 ******)((int)param_1 + 1);
      }
    }
    if (0xff < (int)uVar10) {
      return 0;
    }
    if ((*(byte *)(uVar10 + param_4[6]) & 4) == 0) {
      return 0;
    }
    param_2 = param_2 + 1;
    local_c = param_2;
    goto LAB_007249c0;
  case 6:
    if ((undefined4 ******)param_4[0x11] <= param_1) {
      return 0;
    }
    bVar2 = *(byte *)param_1;
    uVar10 = (uint)bVar2;
    param_1 = (undefined4 ******)((int)param_1 + 1);
    if ((param_4[10] != 0) && ((bVar2 & 0xc0) == 0xc0)) {
      local_14 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      iVar5 = (int)local_14 * 6;
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_14 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
      for (; local_14 != (undefined4 ******)0x0; local_14 = (undefined4 ******)((int)local_14 + -1))
      {
        iVar5 = iVar5 + -6;
        uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
        param_1 = (undefined4 ******)((int)param_1 + 1);
      }
    }
    if (((int)uVar10 < 0x100) && ((*(byte *)(uVar10 + param_4[6]) & 1) != 0)) {
      return 0;
    }
    param_2 = param_2 + 1;
    local_c = param_2;
    goto LAB_007249c0;
  case 7:
    if ((undefined4 ******)param_4[0x11] <= param_1) {
      return 0;
    }
    bVar2 = *(byte *)param_1;
    uVar10 = (uint)bVar2;
    param_1 = (undefined4 ******)((int)param_1 + 1);
    if ((param_4[10] != 0) && ((bVar2 & 0xc0) == 0xc0)) {
      local_14 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      iVar5 = (int)local_14 * 6;
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_14 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
      for (; local_14 != (undefined4 ******)0x0; local_14 = (undefined4 ******)((int)local_14 + -1))
      {
        iVar5 = iVar5 + -6;
        uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
        param_1 = (undefined4 ******)((int)param_1 + 1);
      }
    }
    if (0xff < (int)uVar10) {
      return 0;
    }
    if ((*(byte *)(uVar10 + param_4[6]) & 1) == 0) {
      return 0;
    }
    param_2 = param_2 + 1;
    local_c = param_2;
    goto LAB_007249c0;
  case 8:
    if ((undefined4 ******)param_4[0x11] <= param_1) {
      return 0;
    }
    bVar2 = *(byte *)param_1;
    uVar10 = (uint)bVar2;
    param_1 = (undefined4 ******)((int)param_1 + 1);
    if ((param_4[10] != 0) && ((bVar2 & 0xc0) == 0xc0)) {
      local_14 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      iVar5 = (int)local_14 * 6;
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_14 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
      for (; local_14 != (undefined4 ******)0x0; local_14 = (undefined4 ******)((int)local_14 + -1))
      {
        iVar5 = iVar5 + -6;
        uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
        param_1 = (undefined4 ******)((int)param_1 + 1);
      }
    }
    if (((int)uVar10 < 0x100) && ((*(byte *)(uVar10 + param_4[6]) & 0x10) != 0)) {
      return 0;
    }
    param_2 = param_2 + 1;
    local_c = param_2;
    goto LAB_007249c0;
  case 9:
    if ((undefined4 ******)param_4[0x11] <= param_1) {
      return 0;
    }
    bVar2 = *(byte *)param_1;
    uVar10 = (uint)bVar2;
    param_1 = (undefined4 ******)((int)param_1 + 1);
    if ((param_4[10] != 0) && ((bVar2 & 0xc0) == 0xc0)) {
      local_14 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      iVar5 = (int)local_14 * 6;
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_14 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
      for (; local_14 != (undefined4 ******)0x0; local_14 = (undefined4 ******)((int)local_14 + -1))
      {
        iVar5 = iVar5 + -6;
        uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
        param_1 = (undefined4 ******)((int)param_1 + 1);
      }
    }
    if (0xff < (int)uVar10) {
      return 0;
    }
    if ((*(byte *)(uVar10 + param_4[6]) & 0x10) == 0) {
      return 0;
    }
    param_2 = param_2 + 1;
    local_c = param_2;
    goto LAB_007249c0;
  case 10:
    if (((((uint)param_5 & 4) == 0) && (param_1 < (undefined4 ******)param_4[0x11])) &&
       (*(byte *)param_1 == 10)) {
      return 0;
    }
    ppppppuVar12 = (undefined4 ******)((int)param_1 + 1);
    if ((undefined4 ******)param_4[0x11] <= param_1) {
      return 0;
    }
    param_1 = ppppppuVar12;
    if (param_4[10] != 0) {
      for (; (param_1 < (undefined4 ******)param_4[0x11] && (((uint)*param_1 & 0xc0) == 0x80));
          param_1 = (undefined4 ******)((int)param_1 + 1)) {
      }
    }
    param_2 = param_2 + 1;
    local_c = param_2;
    goto LAB_007249c0;
  case 0xb:
    if ((undefined4 ******)param_4[0x11] <= param_1) {
      return 0;
    }
    param_2 = param_2 + 1;
    param_1 = (undefined4 ******)((int)param_1 + 1);
    local_c = param_2;
    goto LAB_007249c0;
  case 0xc:
    goto switchD_00724a1c_caseD_c;
  case 0xd:
switchD_00724a1c_caseD_d:
    if (param_1 < (undefined4 ******)param_4[0x11]) {
      return 0;
    }
    param_2 = param_2 + 1;
    local_c = param_2;
    goto LAB_007249c0;
  case 0xe:
    param_5 = (byte *)(uint)param_2[1];
    param_2 = param_2 + 2;
    local_c = param_2;
    goto LAB_007249c0;
  case 0xf:
    if ((param_4[8] != 0) && (param_1 == (undefined4 ******)param_4[0x10])) {
      return 0;
    }
    if (((uint)param_5 & 2) == 0) {
switchD_00724a1c_caseD_1:
      if (param_1 != (undefined4 ******)param_4[0x10]) {
        return 0;
      }
      param_2 = param_2 + 1;
      local_c = param_2;
    }
    else {
      if ((param_1 != (undefined4 ******)param_4[0x10]) && (*(byte *)((int)param_1 + -1) != 10)) {
        return 0;
      }
      param_2 = param_2 + 1;
      local_c = param_2;
    }
    goto LAB_007249c0;
  case 0x10:
    if (((uint)param_5 & 2) == 0) {
      if (param_4[9] != 0) {
        return 0;
      }
      if (param_4[0xb] != 0) goto switchD_00724a1c_caseD_d;
switchD_00724a1c_caseD_c:
      if (param_1 < (undefined4 ******)(param_4[0x11] - 1)) {
        return 0;
      }
      if ((param_1 == (undefined4 ******)(param_4[0x11] - 1)) && (*(byte *)param_1 != 10)) {
        return 0;
      }
      param_2 = param_2 + 1;
      local_c = param_2;
    }
    else {
      if (param_1 < (undefined4 ******)param_4[0x11]) {
        bVar19 = *(byte *)param_1 == 10;
      }
      else {
        bVar19 = param_4[9] == 0;
      }
      if (!bVar19) {
        return 0;
      }
      param_2 = param_2 + 1;
      local_c = param_2;
    }
    goto LAB_007249c0;
  case 0x11:
    if (param_4[10] == 0) {
      if ((int)(param_4[0x11] - (int)param_1) < 1) {
        return 0;
      }
      if (param_2[1] != *(byte *)param_1) {
        return 0;
      }
      param_2 = param_2 + 2;
      param_1 = (undefined4 ******)((int)param_1 + 1);
      local_c = param_2;
    }
    else {
      pbVar6 = param_2 + 1;
      param_2 = param_2 + 1;
      iVar5 = 1;
      if ((*pbVar6 & 0xc0) == 0xc0) {
        iVar5 = (byte)(&DAT_00812600)[*pbVar6 & 0x3f] + 1;
      }
      if ((int)(param_4[0x11] - (int)param_1) < iVar5) {
        return 0;
      }
      local_c = param_2;
      if (iVar5 != 0) {
        do {
          bVar2 = *(byte *)param_1;
          bVar1 = *param_2;
          iVar5 = iVar5 + -1;
          param_1 = (undefined4 ******)((int)param_1 + 1);
          param_2 = param_2 + 1;
          if (bVar1 != bVar2) {
            return 0;
          }
          local_c = param_2;
        } while (0 < iVar5);
      }
    }
    goto LAB_007249c0;
  case 0x12:
    if (param_4[10] == 0) {
      if ((int)(param_4[0x11] - (int)param_1) < 1) {
        return 0;
      }
      if (*(char *)((uint)param_2[1] + param_4[5]) != *(char *)((uint)*(byte *)param_1 + param_4[5])
         ) {
        return 0;
      }
      param_2 = param_2 + 2;
      param_1 = (undefined4 ******)((int)param_1 + 1);
      local_c = param_2;
    }
    else {
      uVar10 = (uint)param_2[1];
      local_1c = (byte *)0x1;
      local_18 = (byte *)uVar10;
      if ((param_2[1] & 0xc0) == 0xc0) {
        local_14 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
        iVar8 = (int)local_14 * 6;
        local_18 = (byte *)((*(uint *)(&DAT_008125e8 + (int)local_14 * 4) & uVar10) <<
                           ((byte)iVar8 & 0x1f));
        iVar5 = 1;
        if (local_14 != (undefined4 ******)0x0) {
          do {
            iVar8 = iVar8 + -6;
            local_18 = (byte *)((uint)local_18 |
                               ((param_2 + 1)[iVar5] & 0x3f) << ((byte)iVar8 & 0x1f));
            iVar5 = iVar5 + 1;
          } while (iVar5 <= (int)local_14);
        }
        local_1c = (byte *)((int)local_14 + 1);
      }
      if ((int)(param_4[0x11] - (int)param_1) < (int)local_1c) {
        return 0;
      }
      if ((int)local_18 < 0x80) {
        bVar2 = *(byte *)param_1;
        param_2 = param_2 + 2;
        param_1 = (undefined4 ******)((int)param_1 + 1);
        local_c = param_2;
        if (*(char *)(param_4[5] + uVar10) != *(char *)((uint)bVar2 + param_4[5])) {
          return 0;
        }
      }
      else {
        uVar10 = (uint)*(byte *)param_1;
        ppppppuVar12 = (undefined4 ******)((int)param_1 + 1);
        if ((*(byte *)param_1 & 0xc0) == 0xc0) {
          ppppppuVar13 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
          iVar5 = (int)ppppppuVar13 * 6;
          uVar10 = (*(uint *)(&DAT_008125e8 + (int)ppppppuVar13 * 4) & uVar10) <<
                   ((byte)iVar5 & 0x1f);
          while (ppppppuVar13 != (undefined4 ******)0x0) {
            iVar5 = iVar5 + -6;
            uVar10 = uVar10 | (*(byte *)ppppppuVar12 & 0x3f) << ((byte)iVar5 & 0x1f);
            ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
            ppppppuVar13 = (undefined4 ******)((int)ppppppuVar13 + -1);
            local_14 = ppppppuVar13;
          }
        }
        param_2 = param_2 + 1 + (int)local_1c;
        param_1 = ppppppuVar12;
        local_c = param_2;
        if (local_18 != (byte *)uVar10) {
          return 0;
        }
      }
    }
    goto LAB_007249c0;
  case 0x13:
    if ((undefined4 ******)param_4[0x11] <= param_1) {
      return 0;
    }
    uVar10 = (uint)*(byte *)param_1;
    pbVar6 = param_2 + 1;
    ppppppuVar12 = (undefined4 ******)((int)param_1 + 1);
    if ((param_4[10] != 0) && ((*(byte *)param_1 & 0xc0) == 0xc0)) {
      local_20 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_20 * 4) & uVar10) <<
               ((byte)(undefined4 ******)((int)local_20 * 6) & 0x1f);
      ppppppuVar13 = local_20;
      ppppppuVar15 = (undefined4 ******)((int)local_20 * 6);
      while (ppppppuVar13 != (undefined4 ******)0x0) {
        local_20 = (undefined4 ******)((int)ppppppuVar15 + -6);
        uVar10 = uVar10 | (*(byte *)ppppppuVar12 & 0x3f) << ((byte)local_20 & 0x1f);
        ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
        ppppppuVar13 = (undefined4 ******)((int)ppppppuVar13 + -1);
        ppppppuVar15 = local_20;
        local_14 = ppppppuVar13;
      }
    }
    param_1 = ppppppuVar12;
    if (((uint)param_5 & 1) == 0) {
      param_2 = param_2 + 2;
      local_c = param_2;
      if (*pbVar6 == uVar10) {
        return 0;
      }
    }
    else {
      if ((int)uVar10 < 0x100) {
        uVar10 = (uint)*(byte *)(param_4[5] + uVar10);
      }
      param_2 = param_2 + 2;
      local_c = param_2;
      if (*(byte *)(param_4[5] + (uint)*pbVar6) == uVar10) {
        return 0;
      }
    }
    goto LAB_007249c0;
  case 0x14:
    uVar10 = (uint)*param_2;
    local_2c = (undefined4 ******)(uVar10 - 0x18 & 1);
    pbVar6 = (byte *)(int)(char)(&DAT_00812304)[uVar10];
    local_10 = (byte *)(int)(char)(&DAT_0081230c)[uVar10];
    ppppppuVar12 = (undefined4 ******)(param_2 + 1);
    if (local_10 == (byte *)0x0) {
      local_10 = (byte *)0x7fffffff;
    }
    break;
  case 0x15:
    pbVar6 = (byte *)0x0;
    local_10 = (byte *)(uint)CONCAT11(param_2[1],param_2[2]);
    local_2c = (undefined4 ******)(uint)(*param_2 == 0x1f);
    ppppppuVar12 = (undefined4 ******)(param_2 + 3);
    break;
  case 0x16:
    ppppppuVar12 = (undefined4 ******)(param_2 + 3);
    pbVar6 = (byte *)(uint)CONCAT11(param_2[1],param_2[2]);
    local_10 = pbVar6;
    break;
  case 0x17:
    uVar10 = (uint)*param_2;
    local_1c = (byte *)(int)(char)(&DAT_008122fb)[uVar10];
    local_10 = (byte *)(int)(char)(&DAT_00812303)[uVar10];
    local_2c = (undefined4 ******)(uVar10 - 0x21 & 1);
    pbVar6 = param_2 + 1;
    if (local_10 == (byte *)0x0) {
      local_10 = (byte *)0x7fffffff;
    }
    goto LAB_00725e8a;
  case 0x18:
    local_1c = (byte *)0x0;
    local_2c = (undefined4 ******)(uint)(*param_2 == 0x28);
    pbVar6 = param_2 + 3;
    local_10 = (byte *)(uint)CONCAT11(param_2[1],param_2[2]);
    goto LAB_00725e8a;
  case 0x19:
    pbVar6 = param_2 + 3;
    local_10 = (byte *)(uint)CONCAT11(param_2[1],param_2[2]);
    local_1c = local_10;
LAB_00725e8a:
    if ((int)(param_4[0x11] - (int)param_1) < (int)local_1c) {
      return 0;
    }
    local_18 = (byte *)(uint)*pbVar6;
    param_2 = pbVar6 + 1;
    local_8 = (byte *)0x1;
    local_c = param_2;
    if (((uint)param_5 & 1) == 0) {
      if (param_4[10] == 0) {
        if (0 < (int)local_1c) {
          do {
            bVar2 = *(byte *)param_1;
            param_1 = (undefined4 ******)((int)param_1 + 1);
            if (local_18 == (byte *)(uint)bVar2) {
              return 0;
            }
            local_8 = local_8 + 1;
          } while ((int)local_8 <= (int)local_1c);
        }
      }
      else if (0 < (int)local_1c) {
        do {
          bVar2 = *(byte *)param_1;
          uVar10 = (uint)bVar2;
          param_1 = (undefined4 ******)((int)param_1 + 1);
          if ((bVar2 & 0xc0) == 0xc0) {
            uVar9 = (uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
            iVar5 = uVar9 * 6;
            uVar10 = (*(uint *)(&DAT_008125e8 + uVar9 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
            for (; uVar9 != 0; uVar9 = uVar9 - 1) {
              iVar5 = iVar5 + -6;
              uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
              param_1 = (undefined4 ******)((int)param_1 + 1);
            }
          }
          if (local_18 == (byte *)uVar10) {
            return 0;
          }
          local_8 = local_8 + 1;
        } while ((int)local_8 <= (int)local_1c);
      }
      if (local_1c != local_10) {
        if (local_2c != (undefined4 ******)0x0) {
          if (param_4[10] != 0) {
            local_8 = local_1c;
            iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
            if (iVar5 != 0) {
              return iVar5;
            }
            while( true ) {
              bVar2 = *(byte *)param_1;
              uVar10 = (uint)bVar2;
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((bVar2 & 0xc0) == 0xc0) {
                uVar9 = (uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
                iVar5 = uVar9 * 6;
                uVar10 = (*(uint *)(&DAT_008125e8 + uVar9 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
                for (; uVar9 != 0; uVar9 = uVar9 - 1) {
                  iVar5 = iVar5 + -6;
                  uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
                  param_1 = (undefined4 ******)((int)param_1 + 1);
                }
              }
              if ((int)local_10 <= (int)local_8) {
                return 0;
              }
              if ((undefined4 ******)param_4[0x11] <= param_1) {
                return 0;
              }
              if (local_18 == (byte *)uVar10) break;
              local_8 = local_8 + 1;
              iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
              if (iVar5 != 0) {
                return iVar5;
              }
            }
            return 0;
          }
          local_8 = local_1c;
          iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
          if (iVar5 != 0) {
            return iVar5;
          }
          do {
            if ((int)local_10 <= (int)local_8) {
              return 0;
            }
            if ((undefined4 ******)param_4[0x11] <= param_1) {
              return 0;
            }
            bVar2 = *(byte *)param_1;
            param_1 = (undefined4 ******)((int)param_1 + 1);
            if (local_18 == (byte *)(uint)bVar2) {
              return 0;
            }
            local_8 = local_8 + 1;
            iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
          } while (iVar5 == 0);
          return iVar5;
        }
        if (param_4[10] != 0) {
          ppppppuVar12 = param_1;
          local_8 = local_1c;
          if ((int)local_10 <= (int)local_1c) goto LAB_007276e0;
          local_28 = (undefined4 ******)param_4[0x11];
          goto LAB_00727650;
        }
        ppppppuVar12 = param_1;
        if ((int)local_10 <= (int)local_1c) goto LAB_00727770;
        pbVar6 = local_1c;
        goto LAB_00727750;
      }
    }
    else {
      local_14 = (undefined4 ******)param_4[5];
      local_18 = (byte *)(uint)*(byte *)((int)local_14 + (int)local_18);
      if (param_4[10] == 0) {
        if (0 < (int)local_1c) {
          do {
            bVar2 = *(byte *)param_1;
            param_1 = (undefined4 ******)((int)param_1 + 1);
            if (local_18 == (byte *)(uint)*(byte *)((int)local_14 + (uint)bVar2)) {
              return 0;
            }
            local_8 = local_8 + 1;
          } while ((int)local_8 <= (int)local_1c);
        }
      }
      else if (0 < (int)local_1c) {
        do {
          bVar2 = *(byte *)param_1;
          pbVar6 = (byte *)(uint)bVar2;
          param_1 = (undefined4 ******)((int)param_1 + 1);
          if ((bVar2 & 0xc0) == 0xc0) {
            uVar10 = (uint)(byte)(&DAT_00812600)[(uint)pbVar6 & 0x3f];
            iVar5 = uVar10 * 6;
            pbVar6 = (byte *)((*(uint *)(&DAT_008125e8 + uVar10 * 4) & (uint)pbVar6) <<
                             ((byte)iVar5 & 0x1f));
            for (; uVar10 != 0; uVar10 = uVar10 - 1) {
              iVar5 = iVar5 + -6;
              pbVar6 = (byte *)((uint)pbVar6 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f));
              param_1 = (undefined4 ******)((int)param_1 + 1);
            }
          }
          if ((int)pbVar6 < 0x100) {
            pbVar6 = (byte *)(uint)*(byte *)((int)local_14 + (int)pbVar6);
          }
          if (local_18 == pbVar6) {
            return 0;
          }
          local_8 = local_8 + 1;
        } while ((int)local_8 <= (int)local_1c);
      }
      if (local_1c != local_10) {
        if (local_2c != (undefined4 ******)0x0) {
          if (param_4[10] != 0) {
            local_8 = local_1c;
            iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
            if (iVar5 != 0) {
              return iVar5;
            }
            while( true ) {
              bVar2 = *(byte *)param_1;
              pbVar6 = (byte *)(uint)bVar2;
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((bVar2 & 0xc0) == 0xc0) {
                uVar10 = (uint)(byte)(&DAT_00812600)[(uint)pbVar6 & 0x3f];
                iVar5 = uVar10 * 6;
                pbVar6 = (byte *)((*(uint *)(&DAT_008125e8 + uVar10 * 4) & (uint)pbVar6) <<
                                 ((byte)iVar5 & 0x1f));
                for (; uVar10 != 0; uVar10 = uVar10 - 1) {
                  iVar5 = iVar5 + -6;
                  pbVar6 = (byte *)((uint)pbVar6 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f)
                                   );
                  param_1 = (undefined4 ******)((int)param_1 + 1);
                }
              }
              if ((int)pbVar6 < 0x100) {
                pbVar6 = (byte *)(uint)pbVar6[param_4[5]];
              }
              if ((int)local_10 <= (int)local_8) {
                return 0;
              }
              if ((undefined4 ******)param_4[0x11] <= param_1) {
                return 0;
              }
              if (local_18 == pbVar6) break;
              local_8 = local_8 + 1;
              iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
              if (iVar5 != 0) {
                return iVar5;
              }
            }
            return 0;
          }
          local_8 = local_1c;
          iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
          if (iVar5 != 0) {
            return iVar5;
          }
          do {
            if ((int)local_10 <= (int)local_8) {
              return 0;
            }
            if ((undefined4 ******)param_4[0x11] <= param_1) {
              return 0;
            }
            bVar2 = *(byte *)param_1;
            param_1 = (undefined4 ******)((int)param_1 + 1);
            if (local_18 == (byte *)(uint)*(byte *)((uint)bVar2 + param_4[5])) {
              return 0;
            }
            local_8 = local_8 + 1;
            iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
          } while (iVar5 == 0);
          return iVar5;
        }
        if (param_4[10] != 0) {
          ppppppuVar12 = param_1;
          local_8 = local_1c;
          if ((int)local_10 <= (int)local_1c) goto LAB_007274eb;
          local_28 = (undefined4 ******)param_4[0x11];
          local_14 = (undefined4 ******)param_4[5];
          goto LAB_00727450;
        }
        ppppppuVar12 = param_1;
        if ((int)local_10 <= (int)local_1c) goto LAB_00727588;
        pbVar6 = local_1c;
        goto LAB_00727561;
      }
    }
    goto LAB_007249c0;
  case 0x1a:
    uVar10 = (uint)*param_2;
    pbVar6 = (byte *)(int)(char)(&DAT_008122f2)[uVar10];
    local_10 = (byte *)(int)(char)(&DAT_008122fa)[uVar10];
    local_2c = (undefined4 ******)(uVar10 - 0x2a & 1);
    pbVar17 = param_2 + 1;
    if (local_10 == (byte *)0x0) {
      local_10 = (byte *)0x7fffffff;
    }
    goto LAB_0072625a;
  case 0x1b:
    pbVar6 = (byte *)0x0;
    local_10 = (byte *)(uint)CONCAT11(param_2[1],param_2[2]);
    local_2c = (undefined4 ******)(uint)(*param_2 == 0x31);
    pbVar17 = param_2 + 3;
    goto LAB_0072625a;
  case 0x1c:
    local_2c = (undefined4 ******)0x1;
    pbVar17 = param_2 + 3;
    pbVar6 = (byte *)(uint)CONCAT11(param_2[1],param_2[2]);
    local_10 = pbVar6;
LAB_0072625a:
    local_14 = (undefined4 ******)(uint)*pbVar17;
    local_28 = (undefined4 ******)param_4[0x11];
    param_2 = pbVar17 + 1;
    if ((int)local_28 - (int)param_1 < (int)pbVar6) {
      return 0;
    }
    if (0 < (int)pbVar6) {
      if (param_4[10] == 0) {
        switch(local_14) {
        case (undefined4 ******)0x5:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              bVar2 = *(byte *)param_1;
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((*(byte *)((uint)bVar2 + param_4[6]) & 4) != 0) {
                return 0;
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0x6:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              bVar2 = *(byte *)param_1;
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((*(byte *)((uint)bVar2 + param_4[6]) & 4) == 0) {
                return 0;
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0x7:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              bVar2 = *(byte *)param_1;
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((*(byte *)((uint)bVar2 + param_4[6]) & 1) != 0) {
                return 0;
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0x8:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              bVar2 = *(byte *)param_1;
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((*(byte *)((uint)bVar2 + param_4[6]) & 1) == 0) {
                return 0;
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0x9:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              bVar2 = *(byte *)param_1;
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((*(byte *)((uint)bVar2 + param_4[6]) & 0x10) != 0) {
                return 0;
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0xa:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              bVar2 = *(byte *)param_1;
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((*(byte *)((uint)bVar2 + param_4[6]) & 0x10) == 0) {
                return 0;
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0xb:
          if (((uint)param_5 & 4) != 0) goto switchD_00726298_caseD_c;
          iVar5 = 1;
          if (0 < (int)pbVar6) {
            do {
              bVar2 = *(byte *)param_1;
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if (bVar2 == 10) {
                return 0;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0xc:
switchD_00726298_caseD_c:
          param_1 = (undefined4 ******)((int)param_1 + (int)pbVar6);
          break;
        default:
          goto switchD_00726298_default;
        }
      }
      else {
        switch(local_14) {
        case (undefined4 ******)0x5:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              if (local_28 <= param_1) {
                return 0;
              }
              bVar2 = *(byte *)param_1;
              uVar10 = (uint)bVar2;
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((bVar2 & 0xc0) == 0xc0) {
                pbVar17 = (byte *)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
                iVar5 = (int)pbVar17 * 6;
                uVar10 = (*(uint *)(&DAT_008125e8 + (int)pbVar17 * 4) & uVar10) <<
                         ((byte)iVar5 & 0x1f);
                while (pbVar17 != (byte *)0x0) {
                  iVar5 = iVar5 + -6;
                  uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
                  param_1 = (undefined4 ******)((int)param_1 + 1);
                  pbVar17 = pbVar17 + -1;
                  local_1c = pbVar17;
                }
              }
              if (((int)uVar10 < 0x80) && ((*(byte *)(uVar10 + param_4[6]) & 4) != 0)) {
                return 0;
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0x6:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              if (local_28 <= param_1) {
                return 0;
              }
              bVar2 = *(byte *)param_1;
              if (0x7f < bVar2) {
                return 0;
              }
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((*(byte *)((uint)bVar2 + param_4[6]) & 4) == 0) {
                return 0;
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0x7:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              if (local_28 <= param_1) {
                return 0;
              }
              bVar2 = *(byte *)param_1;
              if ((bVar2 < 0x80) &&
                 (param_1 = (undefined4 ******)((int)param_1 + 1),
                 (*(byte *)((uint)bVar2 + param_4[6]) & 1) != 0)) {
                return 0;
              }
              for (; (param_1 < local_28 && (((uint)*param_1 & 0xc0) == 0x80));
                  param_1 = (undefined4 ******)((int)param_1 + 1)) {
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0x8:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              if (local_28 <= param_1) {
                return 0;
              }
              bVar2 = *(byte *)param_1;
              if (0x7f < bVar2) {
                return 0;
              }
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((*(byte *)((uint)bVar2 + param_4[6]) & 1) == 0) {
                return 0;
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0x9:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              if (local_28 <= param_1) {
                return 0;
              }
              bVar2 = *(byte *)param_1;
              if ((bVar2 < 0x80) &&
                 (param_1 = (undefined4 ******)((int)param_1 + 1),
                 (*(byte *)((uint)bVar2 + param_4[6]) & 0x10) != 0)) {
                return 0;
              }
              for (; (param_1 < local_28 && (((uint)*param_1 & 0xc0) == 0x80));
                  param_1 = (undefined4 ******)((int)param_1 + 1)) {
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0xa:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              if (local_28 <= param_1) {
                return 0;
              }
              bVar2 = *(byte *)param_1;
              if (0x7f < bVar2) {
                return 0;
              }
              param_1 = (undefined4 ******)((int)param_1 + 1);
              if ((*(byte *)((uint)bVar2 + param_4[6]) & 0x10) == 0) {
                return 0;
              }
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0xb:
          local_8 = (byte *)0x1;
          if (0 < (int)pbVar6) {
            do {
              if (local_28 <= param_1) {
                return 0;
              }
              if ((*(byte *)param_1 == 10) && (((uint)param_5 & 4) == 0)) {
                return 0;
              }
              do {
                param_1 = (undefined4 ******)((int)param_1 + 1);
                if (local_28 <= param_1) break;
              } while ((*(byte *)param_1 & 0xc0) == 0x80);
              local_8 = local_8 + 1;
            } while ((int)local_8 <= (int)pbVar6);
          }
          break;
        case (undefined4 ******)0xc:
          goto switchD_00726298_caseD_c;
        default:
          goto switchD_00726298_default;
        }
      }
    }
    local_c = param_2;
    if (pbVar6 != local_10) {
      if (local_2c != (undefined4 ******)0x0) {
        if (param_4[10] != 0) {
          local_8 = pbVar6;
          iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
          if (iVar5 != 0) {
            return iVar5;
          }
          goto LAB_007266e0;
        }
        local_8 = pbVar6;
        iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
        if (iVar5 != 0) {
          return iVar5;
        }
        goto LAB_007278b1;
      }
      if (param_4[10] == 0) {
        ppppppuVar12 = param_1;
        switch(local_14) {
        case (undefined4 ******)0x5:
          if ((int)local_10 <= (int)pbVar6) goto LAB_00728056;
          goto LAB_00727f68;
        case (undefined4 ******)0x6:
          if ((int)local_10 <= (int)pbVar6) goto LAB_00728056;
          goto LAB_00727f94;
        case (undefined4 ******)0x7:
          if ((int)local_10 <= (int)pbVar6) goto LAB_00728056;
          goto LAB_00727fc0;
        case (undefined4 ******)0x8:
          if ((int)local_10 <= (int)pbVar6) goto LAB_00728056;
          goto LAB_00727ff0;
        case (undefined4 ******)0x9:
          if ((int)local_10 <= (int)pbVar6) goto LAB_00728056;
          goto LAB_00728010;
        case (undefined4 ******)0xa:
          if ((int)local_10 <= (int)pbVar6) goto LAB_00728056;
          goto LAB_00728030;
        case (undefined4 ******)0xb:
          if (((uint)param_5 & 4) == 0) {
            if ((int)local_10 <= (int)pbVar6) goto LAB_00728056;
            goto LAB_00727f30;
          }
switchD_00727f15_caseD_c:
          iVar5 = (int)local_10 - (int)pbVar6;
          if ((int)(param_4[0x11] - (int)param_1) < (int)local_10 - (int)pbVar6) {
            iVar5 = param_4[0x11] - (int)param_1;
          }
          ppppppuVar12 = (undefined4 ******)((int)param_1 + iVar5);
          break;
        case (undefined4 ******)0xc:
          goto switchD_00727f15_caseD_c;
        default:
          goto switchD_00726298_default;
        }
        goto LAB_00728047;
      }
      ppppppuVar12 = param_1;
      switch(local_14) {
      case (undefined4 ******)0x5:
        local_8 = pbVar6;
        if ((int)local_10 <= (int)pbVar6) break;
        local_28 = (undefined4 ******)param_4[0x11];
        goto LAB_00727a61;
      case (undefined4 ******)0x6:
        local_8 = pbVar6;
        if ((int)local_10 <= (int)pbVar6) break;
        local_28 = (undefined4 ******)param_4[0x11];
        goto LAB_00727b16;
      case (undefined4 ******)0x7:
        local_8 = pbVar6;
        if ((int)local_10 <= (int)pbVar6) break;
        local_28 = (undefined4 ******)param_4[0x11];
        goto LAB_00727bd0;
      case (undefined4 ******)0x8:
        local_8 = pbVar6;
        if ((int)local_10 <= (int)pbVar6) break;
        local_28 = (undefined4 ******)param_4[0x11];
        goto LAB_00727c86;
      case (undefined4 ******)0x9:
        local_8 = pbVar6;
        if ((int)local_10 <= (int)pbVar6) break;
        local_28 = (undefined4 ******)param_4[0x11];
        goto LAB_00727d40;
      case (undefined4 ******)0xa:
        local_8 = pbVar6;
        if ((int)local_10 <= (int)pbVar6) break;
        local_28 = (undefined4 ******)param_4[0x11];
        goto LAB_00727e00;
      case (undefined4 ******)0xb:
        if ((int)local_10 < 0x7fffffff) {
          if (((uint)param_5 & 4) == 0) {
            local_8 = pbVar6;
            if ((int)local_10 <= (int)pbVar6) break;
            goto LAB_007279a8;
          }
          if ((int)local_10 <= (int)pbVar6) break;
          iVar5 = (int)local_10 - (int)pbVar6;
          goto joined_r0x007279f3;
        }
        if (((uint)param_5 & 4) == 0) {
          if ((int)local_10 <= (int)pbVar6) break;
          goto LAB_00727a20;
        }
switchD_00727984_caseD_c:
        iVar5 = (int)local_10 - (int)pbVar6;
        if ((int)(param_4[0x11] - (int)param_1) < (int)local_10 - (int)pbVar6) {
          iVar5 = param_4[0x11] - (int)param_1;
        }
        ppppppuVar12 = (undefined4 ******)((int)param_1 + iVar5);
        break;
      case (undefined4 ******)0xc:
        goto switchD_00727984_caseD_c;
      default:
        goto switchD_00726298_default;
      }
      goto LAB_00727e9c;
    }
    goto LAB_007249c0;
  case 0x1d:
    local_14 = (undefined4 ******)(param_2 + 1);
    local_c = param_2 + 0x21;
    uVar10 = (uint)param_2[0x21];
    switch(uVar10) {
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      local_2c = (undefined4 ******)(uVar10 - 0x33 & 1);
      local_1c = (byte *)(int)(char)(&DAT_008122e9)[uVar10];
      local_10 = (byte *)(int)(char)(&DAT_008122f1)[uVar10];
      local_c = param_2 + 0x22;
      if (local_10 == (byte *)0x0) {
        local_10 = (byte *)0x7fffffff;
      }
      break;
    case 0x39:
    case 0x3a:
      local_2c = (undefined4 ******)(uint)(param_2[0x21] == 0x3a);
      local_1c = (byte *)(uint)CONCAT11(param_2[0x22],param_2[0x23]);
      local_10 = (byte *)(uint)CONCAT11(param_2[0x24],param_2[0x25]);
      if (local_10 == (byte *)0x0) {
        local_10 = (byte *)0x7fffffff;
      }
      local_c = param_2 + 0x26;
      break;
    default:
      local_10 = (byte *)0x1;
      local_1c = (byte *)0x1;
    }
    pbVar6 = local_1c;
    local_8 = (byte *)0x1;
    if (param_4[10] == 0) {
      if (0 < (int)local_1c) {
        local_28 = (undefined4 ******)param_4[0x11];
        do {
          if (local_28 <= param_1) {
            return 0;
          }
          bVar2 = *(byte *)param_1;
          local_20 = (undefined4 ******)(1 << (bVar2 & 7));
          param_1 = (undefined4 ******)((int)param_1 + 1);
          if ((*(byte *)((int)local_14 + ((int)(uint)bVar2 >> 3)) & (byte)local_20) == 0) {
            return 0;
          }
          local_8 = local_8 + 1;
        } while ((int)local_8 <= (int)local_1c);
      }
    }
    else if (0 < (int)local_1c) {
      local_28 = (undefined4 ******)param_4[0x11];
      do {
        if (local_28 <= param_1) {
          return 0;
        }
        bVar2 = *(byte *)param_1;
        uVar10 = (uint)bVar2;
        param_1 = (undefined4 ******)((int)param_1 + 1);
        if ((bVar2 & 0xc0) == 0xc0) {
          uVar9 = (uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
          iVar5 = uVar9 * 6;
          uVar10 = (*(uint *)(&DAT_008125e8 + uVar9 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
          for (; uVar9 != 0; uVar9 = uVar9 - 1) {
            iVar5 = iVar5 + -6;
            uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
            param_1 = (undefined4 ******)((int)param_1 + 1);
          }
        }
        if ((int)uVar10 < 0x100) {
          local_20 = (undefined4 ******)(1 << ((byte)uVar10 & 7));
          bVar19 = (*(byte *)((int)local_14 + ((int)(uVar10 + ((int)uVar10 >> 0x1f & 7U)) >> 3)) &
                   (byte)local_20) == 0;
        }
        else {
          bVar19 = local_18 == (byte *)0x3b;
        }
        if (bVar19) {
          return 0;
        }
        local_8 = local_8 + 1;
      } while ((int)local_8 <= (int)local_1c);
    }
    param_2 = local_c;
    if (local_1c != local_10) {
      if (local_2c != (undefined4 ******)0x0) {
        if (param_4[10] != 0) {
          local_8 = local_1c;
          iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
          if (iVar5 != 0) {
            return iVar5;
          }
          while( true ) {
            if ((int)local_10 <= (int)local_8) {
              return 0;
            }
            if ((undefined4 ******)param_4[0x11] <= param_1) break;
            bVar2 = *(byte *)param_1;
            uVar10 = (uint)bVar2;
            param_1 = (undefined4 ******)((int)param_1 + 1);
            if ((bVar2 & 0xc0) == 0xc0) {
              uVar9 = (uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
              iVar5 = uVar9 * 6;
              uVar10 = (*(uint *)(&DAT_008125e8 + uVar9 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
              for (; uVar9 != 0; uVar9 = uVar9 - 1) {
                iVar5 = iVar5 + -6;
                uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
                param_1 = (undefined4 ******)((int)param_1 + 1);
              }
            }
            if ((int)uVar10 < 0x100) {
              bVar19 = (*(byte *)((int)local_14 + ((int)(uVar10 + ((int)uVar10 >> 0x1f & 7U)) >> 3))
                       & (byte)(1 << ((byte)uVar10 & 7))) == 0;
            }
            else {
              bVar19 = local_18 == (byte *)0x3b;
            }
            if (bVar19) {
              return 0;
            }
            local_8 = local_8 + 1;
            iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
            if (iVar5 != 0) {
              return iVar5;
            }
          }
          return 0;
        }
        iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
        if (iVar5 != 0) {
          return iVar5;
        }
        do {
          if ((int)local_10 <= (int)pbVar6) {
            return 0;
          }
          if ((undefined4 ******)param_4[0x11] <= param_1) {
            return 0;
          }
          bVar2 = *(byte *)param_1;
          param_1 = (undefined4 ******)((int)param_1 + 1);
          if ((*(byte *)((int)local_14 + ((int)(uint)bVar2 >> 3)) & (byte)(1 << (bVar2 & 7))) == 0)
          {
            return 0;
          }
          pbVar6 = pbVar6 + 1;
          iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
        } while (iVar5 == 0);
        return iVar5;
      }
      if (param_4[10] != 0) {
        local_8 = local_1c;
        ppppppuVar12 = param_1;
        if ((int)local_10 <= (int)local_1c) goto LAB_00726f05;
        local_28 = (undefined4 ******)param_4[0x11];
        goto LAB_00726e54;
      }
      ppppppuVar12 = param_1;
      if ((int)local_10 <= (int)local_1c) goto LAB_00726fd3;
      local_28 = (undefined4 ******)param_4[0x11];
      goto LAB_00726f90;
    }
    goto LAB_007249c0;
  case 0x1e:
    local_14 = (undefined4 ******)(param_2 + 3);
    local_c = param_2 + CONCAT11(param_2[1],param_2[2]);
    uVar10 = (uint)*local_c;
    switch(uVar10) {
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      local_10 = (byte *)(int)(char)(&DAT_008122f1)[uVar10];
      local_2c = (undefined4 ******)(uVar10 - 0x33 & 1);
      local_1c = (byte *)(int)(char)(&DAT_008122e9)[uVar10];
      local_c = local_c + 1;
      if (local_10 == (byte *)0x0) {
        local_10 = (byte *)0x7fffffff;
      }
      break;
    case 0x39:
    case 0x3a:
      local_2c = (undefined4 ******)(uint)(*local_c == 0x3a);
      local_10 = (byte *)(uint)CONCAT11(local_c[3],local_c[4]);
      local_1c = (byte *)(uint)CONCAT11(local_c[1],local_c[2]);
      if (local_10 == (byte *)0x0) {
        local_10 = (byte *)0x7fffffff;
      }
      local_c = local_c + 5;
      break;
    default:
      local_10 = (byte *)0x1;
      local_1c = (byte *)0x1;
    }
    local_8 = (byte *)0x1;
    if (0 < (int)local_1c) {
      do {
        if ((undefined4 ******)param_4[0x11] <= param_1) {
          return 0;
        }
        bVar2 = *(byte *)param_1;
        param_1 = (undefined4 ******)((int)param_1 + 1);
        if ((bVar2 & 0xc0) == 0xc0) {
          for (uVar10 = (uint)(byte)(&DAT_00812600)[bVar2 & 0x3f]; uVar10 != 0; uVar10 = uVar10 - 1)
          {
            param_1 = (undefined4 ******)((int)param_1 + 1);
          }
        }
        iVar5 = pcre_xclass_has_char();
        if (iVar5 == 0) {
          return 0;
        }
        local_8 = local_8 + 1;
      } while ((int)local_8 <= (int)local_1c);
    }
    pbVar6 = local_10;
    param_2 = local_c;
    if (local_1c != local_10) {
      local_8 = local_1c;
      if (local_2c != (undefined4 ******)0x0) {
        iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
        if (iVar5 != 0) {
          return iVar5;
        }
        while( true ) {
          if ((int)pbVar6 <= (int)local_8) {
            return 0;
          }
          if ((undefined4 ******)param_4[0x11] <= param_1) break;
          bVar2 = *(byte *)param_1;
          param_1 = (undefined4 ******)((int)param_1 + 1);
          if ((bVar2 & 0xc0) == 0xc0) {
            for (uVar10 = (uint)(byte)(&DAT_00812600)[bVar2 & 0x3f]; uVar10 != 0;
                uVar10 = uVar10 - 1) {
              param_1 = (undefined4 ******)((int)param_1 + 1);
            }
          }
          iVar5 = pcre_xclass_has_char();
          if (iVar5 == 0) {
            return 0;
          }
          local_8 = local_8 + 1;
          iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
          pbVar6 = local_10;
          if (iVar5 != 0) {
            return iVar5;
          }
        }
        return 0;
      }
      ppppppuVar12 = param_1;
      if ((int)local_1c < (int)local_10) goto LAB_007270f0;
      goto LAB_0072717f;
    }
    goto LAB_007249c0;
  case 0x1f:
    pbVar6 = param_2 + 3;
    uVar10 = (uint)CONCAT11(param_2[1],param_2[2]);
    local_14 = (undefined4 ******)(uVar10 * 2);
    if ((int)local_14 < (int)param_3) {
      iVar5 = *(int *)(param_4[2] + uVar10 * 8);
      if (iVar5 < 0) goto LAB_007254ae;
      iVar5 = *(int *)(param_4[2] + 4 + uVar10 * 8) - iVar5;
    }
    else {
LAB_007254ae:
      iVar5 = (param_4[0x11] - (int)param_1) + 1;
    }
    uVar10 = (uint)*pbVar6;
    switch(uVar10) {
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      local_2c = (undefined4 ******)(uVar10 - 0x33 & 1);
      local_1c = (byte *)(int)(char)(&DAT_008122e9)[uVar10];
      local_10 = (byte *)(int)(char)(&DAT_008122f1)[uVar10];
      local_c = param_2 + 4;
      if (local_10 == (byte *)0x0) {
        local_10 = (byte *)0x7fffffff;
      }
      break;
    case 0x39:
    case 0x3a:
      local_2c = (undefined4 ******)(uint)(*pbVar6 == 0x3a);
      local_1c = (byte *)(uint)CONCAT11(param_2[4],param_2[5]);
      local_10 = (byte *)(uint)CONCAT11(param_2[6],param_2[7]);
      if (local_10 == (byte *)0x0) {
        local_10 = (byte *)0x7fffffff;
      }
      local_c = param_2 + 8;
      break;
    default:
      local_c = pbVar6;
      iVar8 = pcre_equal_bytes(iVar5,param_4,param_5);
      if (iVar8 == 0) {
        return 0;
      }
      param_1 = (undefined4 ******)((int)param_1 + iVar5);
      param_2 = pbVar6;
      goto LAB_007249c0;
    }
    param_2 = local_c;
    if (iVar5 != 0) {
      iVar8 = 1;
      if (0 < (int)local_1c) {
        do {
          iVar7 = pcre_equal_bytes(iVar5,param_4,param_5);
          if (iVar7 == 0) {
            return 0;
          }
          param_1 = (undefined4 ******)((int)param_1 + iVar5);
          iVar8 = iVar8 + 1;
        } while (iVar8 <= (int)local_1c);
      }
      param_2 = local_c;
      if (local_1c != local_10) {
        if (local_2c != (undefined4 ******)0x0) {
          local_8 = local_1c;
          iVar8 = pcre_match(param_3,param_4,param_5,param_6,0);
          if (iVar8 != 0) {
            return iVar8;
          }
          while( true ) {
            if ((int)local_10 <= (int)local_8) {
              return 0;
            }
            iVar8 = pcre_equal_bytes(iVar5,param_4,param_5);
            if (iVar8 == 0) break;
            local_8 = local_8 + 1;
            iVar8 = pcre_match(param_3,param_4,param_5,param_6,0);
            if (iVar8 != 0) {
              return iVar8;
            }
          }
          return 0;
        }
        ppppppuVar12 = param_1;
        pbVar6 = local_1c;
        if ((int)local_1c < (int)local_10) goto LAB_00726c30;
        goto LAB_00726c60;
      }
    }
    goto LAB_007249c0;
  case 0x20:
    param_7 = (byte *)((uint)CONCAT11(param_2[1],param_2[2]) + param_4[0xf]);
    local_40 = *param_7 - 0x50;
    if (100 < (int)local_40) {
      local_40 = (uint)CONCAT11(param_7[4],param_7[5]);
    }
    local_44 = param_4[0x17];
    param_4[0x17] = (uint)&local_44;
    local_30 = param_4[3];
    local_3c = param_2 + 3;
    if ((int)local_30 < 0x1f) {
      local_34 = local_f4;
    }
    else {
      local_34 = (undefined4 *)(*(code *)PTR__malloc_00873b30)(local_30 * 4);
      if (local_34 == (undefined4 *)0x0) {
        return -6;
      }
    }
    puVar14 = (undefined4 *)param_4[2];
    puVar16 = local_34;
    for (uVar10 = local_30; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar16 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar16 = puVar16 + 1;
    }
    local_38 = param_4[0x12];
    param_4[0x12] = (uint)param_1;
    while( true ) {
      iVar5 = pcre_match(param_3,param_4,param_5,param_6,2);
      if (iVar5 == 1) {
        param_4[0x17] = local_44;
        if (local_34 != local_f4) {
          (*(code *)PTR_FUN_00873b34)(local_34);
        }
        return 1;
      }
      if (iVar5 != 0) break;
      param_4[0x17] = (uint)&local_44;
      puVar14 = local_34;
      puVar16 = (undefined4 *)param_4[2];
      for (uVar10 = local_30; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar16 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar16 = puVar16 + 1;
      }
      param_7 = param_7 + CONCAT11(param_7[1],param_7[2]);
      if (*param_7 != 0x41) {
        param_4[0x17] = local_44;
        if (local_34 != local_f4) {
          (*(code *)PTR_FUN_00873b34)(local_34);
        }
        return 0;
      }
    }
    return iVar5;
  case 0x21:
    if (DAT_00cf0508 != (code *)0x0) {
      local_78 = (uint)param_2[1];
      local_74 = param_4[2];
      local_70 = param_4[0x10];
      local_6c = param_4[0x11] - local_70;
      local_68 = param_4[0x12] - local_70;
      local_64 = (int)param_1 - local_70;
      local_7c = 1;
      local_54 = (uint)CONCAT11(param_2[2],param_2[3]);
      local_50 = (uint)CONCAT11(param_2[4],param_2[5]);
      local_58 = param_4[0x18];
      local_60 = (int)param_3 / 2;
      local_5c = param_4[0x15];
      iVar5 = (*DAT_00cf0508)(&local_7c);
      if (0 < iVar5) {
        return 0;
      }
      if (iVar5 < 0) {
        return iVar5;
      }
    }
    param_2 = param_2 + 6;
    local_c = param_2;
    goto LAB_007249c0;
  case 0x22:
    do {
      pbVar6 = param_2 + CONCAT11(param_2[1],param_2[2]);
      param_2 = param_2 + CONCAT11(param_2[1],param_2[2]);
      local_c = param_2;
    } while (*pbVar6 == 0x41);
    goto LAB_007249c0;
  case 0x23:
    local_1c = param_2 + -(uint)CONCAT11(param_2[1],param_2[2]);
    local_2c = param_6[1];
    param_6 = (undefined4 *******)*param_6;
    bVar2 = *local_1c;
    if ((((bVar2 == 0x45) || (bVar2 == 0x46)) || (bVar2 == 0x47)) ||
       ((bVar2 == 0x48 || (bVar2 == 0x4a)))) {
      param_4[0x13] = (uint)param_1;
      param_4[0x14] = param_3;
      return 1;
    }
    if (bVar2 != 0x4b) {
      local_14 = (undefined4 ******)(bVar2 - 0x50);
      if (100 < (int)local_14) {
        local_14 = (undefined4 ******)(uint)CONCAT11(local_1c[4],local_1c[5]);
      }
      iVar5 = (int)local_14 * 2;
      if (0 < (int)local_14) {
        param_4[0x15] = (uint)local_14;
        if (iVar5 < (int)param_4[4]) {
          *(undefined4 *)(param_4[2] + (int)local_14 * 8) =
               *(undefined4 *)(param_4[2] + (param_4[3] - (int)local_14) * 4);
          *(uint *)(param_4[2] + 4 + (int)local_14 * 8) = (int)param_1 - param_4[0x10];
          if ((int)param_3 <= iVar5) {
            param_3 = iVar5 + 2;
          }
        }
        else {
          param_4[7] = 1;
        }
        puVar3 = (uint *)param_4[0x17];
        if ((puVar3 != (uint *)0x0) && ((undefined4 ******)puVar3[1] == local_14)) {
          param_4[0x17] = *puVar3;
          param_4[0x12] = puVar3[3];
          puVar14 = (undefined4 *)puVar3[4];
          puVar16 = (undefined4 *)param_4[2];
          for (uVar10 = puVar3[5] & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
            *puVar16 = *puVar14;
            puVar14 = puVar14 + 1;
            puVar16 = puVar16 + 1;
          }
          for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
            *(undefined1 *)puVar16 = *(undefined1 *)puVar14;
            puVar14 = (undefined4 *)((int)puVar14 + 1);
            puVar16 = (undefined4 *)((int)puVar16 + 1);
          }
          param_5 = local_24;
          param_2 = (byte *)puVar3[2];
          local_c = (byte *)puVar3[2];
          goto LAB_007249c0;
        }
      }
    }
    param_5 = local_24;
    if ((*param_2 != 0x42) && (param_1 != local_2c)) {
      if (*param_2 != 0x44) {
        iVar5 = pcre_match(param_3,param_4,local_24,param_6,2);
        param_5 = local_24;
joined_r0x00726af6:
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
        if (iVar5 != 0) {
          return iVar5;
        }
        return 0;
      }
      iVar5 = pcre_match(param_3,param_4,local_24,param_6,0);
      param_5 = local_24;
      goto joined_r0x00726abb;
    }
    param_2 = param_2 + 3;
    local_c = param_2;
    goto LAB_007249c0;
  case 0x24:
    pbVar6 = local_c;
    do {
      iVar5 = pcre_match(param_3,param_4,param_5,0,2);
      if (iVar5 == 1) break;
      if (iVar5 != 0) {
        return iVar5;
      }
      pbVar17 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
      pbVar6 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
    } while (*pbVar17 == 0x41);
    if (*pbVar6 == 0x42) {
      return 0;
    }
    if (((uint)param_7 & 1) != 0) {
      return 1;
    }
    do {
      pbVar6 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
    } while (*pbVar6 == 0x41);
    param_3 = param_4[0x14];
    param_2 = pbVar6 + 3;
    local_c = pbVar6 + 3;
    goto LAB_007249c0;
  case 0x25:
    pbVar6 = local_c;
    do {
      iVar5 = pcre_match(param_3,param_4,param_5,0,2);
      if (iVar5 == 1) {
        return 0;
      }
      if (iVar5 != 0) {
        return iVar5;
      }
      pbVar17 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
      pbVar6 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
    } while (*pbVar17 == 0x41);
    if (((uint)param_7 & 1) != 0) {
      return 1;
    }
    param_2 = pbVar6 + 3;
    local_c = pbVar6 + 3;
    goto LAB_007249c0;
  case 0x26:
    if (param_4[10] == 0) {
      param_1 = (undefined4 ******)((int)param_1 - (uint)CONCAT11(param_2[1],param_2[2]));
      if (param_1 < (undefined4 ******)param_4[0x10]) {
        return 0;
      }
    }
    else if (CONCAT11(param_2[1],param_2[2]) != 0) {
      do {
        param_1 = (undefined4 ******)((int)param_1 + -1);
        if (param_1 < (undefined4 ******)param_4[0x10]) {
          return 0;
        }
        bVar2 = *(byte *)param_1;
        while ((bVar2 & 0xc0) == 0x80) {
          pbVar6 = (byte *)((int)param_1 + -1);
          param_1 = (undefined4 ******)((int)param_1 + -1);
          bVar2 = *pbVar6;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)CONCAT11(param_2[1],param_2[2]));
      param_2 = param_2 + 3;
      local_c = param_2;
      goto LAB_007249c0;
    }
    param_2 = param_2 + 3;
    local_c = param_2;
    goto LAB_007249c0;
  case 0x27:
    pbVar6 = local_c;
    local_2c = param_1;
    local_1c = param_2;
    do {
      iVar5 = pcre_match(param_3,param_4,param_5,param_6,2);
      if (iVar5 == 1) break;
      if (iVar5 != 0) {
        return iVar5;
      }
      pbVar17 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
      pbVar6 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
    } while (*pbVar17 == 0x41);
    if ((*pbVar6 != 0x4a) && (*pbVar6 != 0x41)) {
      return 0;
    }
    do {
      pbVar17 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
      pbVar6 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
    } while (*pbVar17 == 0x41);
    param_3 = param_4[0x14];
    if ((*pbVar6 != 0x42) && ((undefined4 ******)param_4[0x13] != local_2c)) {
      if (pbVar6[3] == 0x12) {
        param_5 = (byte *)((uint)pbVar6[4] | (uint)param_5 & 0xfffffff8);
      }
      if (*pbVar6 != 0x44) {
        iVar5 = pcre_match(param_3,param_4,param_5,param_6,2);
        goto joined_r0x00726af6;
      }
      iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
joined_r0x00726abb:
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar5 = pcre_match(param_3,param_4,param_5,param_6,2);
      if (iVar5 == 0) {
        return 0;
      }
      return iVar5;
    }
    param_1 = (undefined4 ******)param_4[0x13];
    param_2 = pbVar6 + 3;
    local_c = pbVar6 + 3;
    goto LAB_007249c0;
  case 0x28:
    if (param_2[3] == 0x4c) {
      iVar5 = pcre_match(param_3,param_4,param_5,param_6,2);
      return iVar5;
    }
    iVar5 = pcre_match(param_3,param_4,param_5,0,3);
    if (iVar5 == 1) {
      pbVar6 = param_2 + CONCAT11(param_2[4],param_2[5]) + 3;
      bVar2 = param_2[CONCAT11(param_2[4],param_2[5]) + 3];
      while (bVar2 == 0x41) {
        pbVar6 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
        bVar2 = *pbVar6;
      }
    }
    else if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,2);
    return iVar5;
  case 0x29:
    param_2 = param_2 + 3;
    local_c = param_2;
    goto LAB_007249c0;
  case 0x2a:
    pbVar6 = param_2 + 1;
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,2);
    if (iVar5 != 0) {
      return iVar5;
    }
    do {
      pbVar17 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
      pbVar6 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
    } while (*pbVar17 == 0x41);
    param_2 = pbVar6 + 3;
    local_c = pbVar6 + 3;
    goto LAB_007249c0;
  case 0x2b:
    goto switchD_00724a1c_caseD_2b;
  case 0x2c:
    goto switchD_00724a1c_caseD_2c;
  case 0x2d:
    return -5;
  }
  pbVar17 = local_10;
  if (param_4[10] == 0) {
    if ((int)(param_4[0x11] - (int)param_1) < (int)pbVar6) {
      return 0;
    }
    local_18 = (byte *)(uint)*(byte *)ppppppuVar12;
    param_2 = (byte *)((int)ppppppuVar12 + 1);
  }
  else {
    local_18 = (byte *)(uint)*(byte *)ppppppuVar12;
    local_1c = (byte *)0x1;
    if ((*(byte *)ppppppuVar12 & 0xc0) == 0xc0) {
      uVar10 = (uint)(byte)(&DAT_00812600)[(uint)local_18 & 0x3f];
      iVar5 = uVar10 * 6;
      local_18 = (byte *)((*(uint *)(&DAT_008125e8 + uVar10 * 4) & (uint)local_18) <<
                         ((byte)iVar5 & 0x1f));
      local_14 = (undefined4 ******)0x1;
      if (uVar10 != 0) {
        do {
          iVar5 = iVar5 + -6;
          local_18 = (byte *)((uint)local_18 |
                             (*(byte *)((int)local_14 + (int)ppppppuVar12) & 0x3f) <<
                             ((byte)iVar5 & 0x1f));
          local_14 = (undefined4 ******)((int)local_14 + 1);
        } while ((int)local_14 <= (int)uVar10);
      }
      local_1c = (byte *)(uVar10 + 1);
    }
    if ((int)pbVar6 * (int)local_1c - (param_4[0x11] - (int)param_1) != 0 &&
        (int)(param_4[0x11] - (int)param_1) <= (int)pbVar6 * (int)local_1c) {
      return 0;
    }
    param_2 = (byte *)((int)ppppppuVar12 + (int)local_1c);
    local_28 = ppppppuVar12;
    if ((byte *)0x1 < local_1c) {
      local_8 = (byte *)0x1;
      if (0 < (int)pbVar6) {
        do {
          bVar19 = true;
          pbVar11 = local_1c;
          ppppppuVar13 = param_1;
          ppppppuVar15 = ppppppuVar12;
          do {
            if (pbVar11 == (byte *)0x0) break;
            pbVar11 = pbVar11 + -1;
            bVar19 = *(byte *)ppppppuVar13 == *(byte *)ppppppuVar15;
            ppppppuVar13 = (undefined4 ******)((int)ppppppuVar13 + 1);
            ppppppuVar15 = (undefined4 ******)((int)ppppppuVar15 + 1);
          } while (bVar19);
          if (!bVar19) {
            return 0;
          }
          param_1 = (undefined4 ******)((int)param_1 + (int)local_1c);
          local_8 = local_8 + 1;
        } while ((int)local_8 <= (int)pbVar6);
      }
      local_c = param_2;
      if (pbVar6 != local_10) {
        if (local_2c != (undefined4 ******)0x0) {
          local_8 = pbVar6;
          iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
          if (iVar5 != 0) {
            return iVar5;
          }
          do {
            if ((int)pbVar17 <= (int)local_8) {
              return 0;
            }
            if ((undefined4 ******)param_4[0x11] <= param_1) {
              return 0;
            }
            bVar19 = true;
            pbVar6 = local_1c;
            ppppppuVar12 = param_1;
            ppppppuVar13 = local_28;
            do {
              if (pbVar6 == (byte *)0x0) break;
              pbVar6 = pbVar6 + -1;
              bVar19 = *(byte *)ppppppuVar12 == *(byte *)ppppppuVar13;
              ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
              ppppppuVar13 = (undefined4 ******)((int)ppppppuVar13 + 1);
            } while (bVar19);
            if (!bVar19) {
              return 0;
            }
            param_1 = (undefined4 ******)((int)param_1 + (int)local_1c);
            local_8 = local_8 + 1;
            iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
            pbVar17 = local_10;
            if (iVar5 != 0) {
              return iVar5;
            }
          } while( true );
        }
        ppppppuVar13 = param_1;
        if ((int)local_10 <= (int)pbVar6) goto LAB_007272c4;
        local_20 = (undefined4 ******)(param_4[0x11] - (int)local_1c);
        goto LAB_00727296;
      }
      goto LAB_007249c0;
    }
  }
  local_8 = (byte *)0x1;
  local_c = param_2;
  if (((uint)param_5 & 1) == 0) {
    if (0 < (int)pbVar6) {
      do {
        bVar2 = *(byte *)param_1;
        param_1 = (undefined4 ******)((int)param_1 + 1);
        if (local_18 != (byte *)(uint)bVar2) {
          return 0;
        }
        local_8 = local_8 + 1;
      } while ((int)local_8 <= (int)pbVar6);
    }
    if (pbVar6 != local_10) {
      if (local_2c != (undefined4 ******)0x0) {
        local_8 = pbVar6;
        iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
        if (iVar5 != 0) {
          return iVar5;
        }
        do {
          if ((int)local_10 <= (int)local_8) {
            return 0;
          }
          if ((undefined4 ******)param_4[0x11] <= param_1) {
            return 0;
          }
          bVar2 = *(byte *)param_1;
          param_1 = (undefined4 ******)((int)param_1 + 1);
          if (local_18 != (byte *)(uint)bVar2) {
            return 0;
          }
          local_8 = local_8 + 1;
          iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
        } while (iVar5 == 0);
        return iVar5;
      }
      ppppppuVar12 = param_1;
      if ((int)local_10 <= (int)pbVar6) goto LAB_00727392;
      goto LAB_00727372;
    }
  }
  else {
    local_18 = (byte *)(uint)*(byte *)(param_4[5] + (int)local_18);
    if (0 < (int)pbVar6) {
      do {
        bVar2 = *(byte *)param_1;
        param_1 = (undefined4 ******)((int)param_1 + 1);
        if (local_18 != (byte *)(uint)*(byte *)((uint)bVar2 + param_4[5])) {
          return 0;
        }
        local_8 = local_8 + 1;
      } while ((int)local_8 <= (int)pbVar6);
    }
    if (pbVar6 != local_10) {
      if (local_2c != (undefined4 ******)0x0) {
        local_8 = pbVar6;
        iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
        if (iVar5 != 0) {
          return iVar5;
        }
        do {
          if ((int)local_10 <= (int)local_8) {
            return 0;
          }
          if ((undefined4 ******)param_4[0x11] <= param_1) {
            return 0;
          }
          bVar2 = *(byte *)param_1;
          param_1 = (undefined4 ******)((int)param_1 + 1);
          if (local_18 != (byte *)(uint)*(byte *)((uint)bVar2 + param_4[5])) {
            return 0;
          }
          local_8 = local_8 + 1;
          iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
        } while (iVar5 == 0);
        return iVar5;
      }
      ppppppuVar12 = param_1;
      if ((int)local_10 <= (int)pbVar6) goto LAB_00727337;
      goto LAB_00727310;
    }
  }
  goto LAB_007249c0;
switchD_00724a1c_caseD_2b:
  param_2 = param_2 + 1;
  pbVar6 = param_2;
  do {
    pbVar6 = pbVar6 + CONCAT11(pbVar6[1],pbVar6[2]);
  } while (*pbVar6 == 0x41);
  iVar5 = pcre_match(param_3,param_4,param_5,param_6,2);
  local_c = param_2;
  if (iVar5 != 0) {
    return iVar5;
  }
  goto LAB_007249c0;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00727f30:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) || (*(byte *)ppppppuVar12 == 10)) break;
  }
  goto LAB_00728047;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00728030:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) ||
       ((*(byte *)((uint)*(byte *)ppppppuVar12 + param_4[6]) & 0x10) == 0)) break;
  }
  goto LAB_00728047;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00728010:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) ||
       ((*(byte *)((uint)*(byte *)ppppppuVar12 + param_4[6]) & 0x10) != 0)) break;
  }
  goto LAB_00728047;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00727ff0:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) ||
       ((*(byte *)((uint)*(byte *)ppppppuVar12 + param_4[6]) & 1) == 0)) break;
  }
  goto LAB_00728047;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00727fc0:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) ||
       ((*(byte *)((uint)*(byte *)ppppppuVar12 + param_4[6]) & 1) != 0)) break;
  }
  goto LAB_00728047;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00727f94:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) ||
       ((*(byte *)((uint)*(byte *)ppppppuVar12 + param_4[6]) & 4) == 0)) break;
  }
  goto LAB_00728047;
joined_r0x007279f3:
  do {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    if (ppppppuVar12 < (undefined4 ******)param_4[0x11]) {
      if ((*(byte *)ppppppuVar12 & 0xc0) == 0x80) goto joined_r0x007279f3;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  goto LAB_00727e9c;
LAB_007279a8:
  do {
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) || (*(byte *)ppppppuVar12 == 10)) break;
    do {
      ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
      if ((undefined4 ******)param_4[0x11] <= ppppppuVar12) break;
    } while ((*(byte *)ppppppuVar12 & 0xc0) == 0x80);
    local_8 = local_8 + 1;
  } while ((int)local_8 < (int)local_10);
  goto LAB_00727e9c;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00727a20:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) || (*(byte *)ppppppuVar12 == 10)) break;
  }
  goto LAB_00727e9c;
LAB_00727e00:
  local_24 = (byte *)0x1;
  if (local_28 <= ppppppuVar12) goto LAB_00727e9c;
  uVar10 = (uint)*(byte *)ppppppuVar12;
  if ((*(byte *)ppppppuVar12 & 0xc0) == 0xc0) {
    uVar9 = (uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
    iVar5 = uVar9 * 6;
    uVar10 = (*(uint *)(&DAT_008125e8 + uVar9 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
    iVar8 = 1;
    local_18 = (byte *)uVar10;
    if (uVar9 != 0) {
      do {
        iVar5 = iVar5 + -6;
        uVar10 = (uint)local_18 |
                 (*(byte *)((int)ppppppuVar12 + iVar8) & 0x3f) << ((byte)iVar5 & 0x1f);
        iVar8 = iVar8 + 1;
        local_18 = (byte *)uVar10;
      } while (iVar8 <= (int)uVar9);
    }
    local_24 = (byte *)(uVar9 + 1);
    local_18 = (byte *)uVar10;
  }
  if ((0xff < (int)uVar10) || ((*(byte *)(uVar10 + param_4[6]) & 0x10) == 0)) goto LAB_00727e9c;
  ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + (int)local_24);
  local_8 = local_8 + 1;
  if ((int)local_10 <= (int)local_8) goto LAB_00727e9c;
  goto LAB_00727e00;
  while( true ) {
    uVar10 = (uint)*(byte *)ppppppuVar12;
    if ((*(byte *)ppppppuVar12 & 0xc0) == 0xc0) {
      local_20 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      iVar8 = (int)local_20 * 6;
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_20 * 4) & uVar10) << ((byte)iVar8 & 0x1f);
      iVar5 = 1;
      local_18 = (byte *)uVar10;
      if (local_20 != (undefined4 ******)0x0) {
        do {
          iVar8 = iVar8 + -6;
          uVar10 = (uint)local_18 |
                   (*(byte *)((int)ppppppuVar12 + iVar5) & 0x3f) << ((byte)iVar8 & 0x1f);
          iVar5 = iVar5 + 1;
          local_18 = (byte *)uVar10;
        } while (iVar5 <= (int)local_20);
      }
      local_24 = (byte *)((int)local_20 + 1);
      local_18 = (byte *)uVar10;
    }
    if (((int)uVar10 < 0x100) && ((*(byte *)(uVar10 + param_4[6]) & 0x10) != 0)) break;
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + (int)local_24);
    local_8 = local_8 + 1;
    if ((int)local_10 <= (int)local_8) break;
LAB_00727d40:
    local_24 = (byte *)0x1;
    if (local_28 <= ppppppuVar12) break;
  }
  goto LAB_00727e9c;
LAB_00727c86:
  local_24 = (byte *)0x1;
  if (local_28 <= ppppppuVar12) goto LAB_00727e9c;
  uVar10 = (uint)*(byte *)ppppppuVar12;
  if ((*(byte *)ppppppuVar12 & 0xc0) == 0xc0) {
    local_20 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
    iVar8 = (int)local_20 * 6;
    uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_20 * 4) & uVar10) << ((byte)iVar8 & 0x1f);
    iVar5 = 1;
    local_18 = (byte *)uVar10;
    if (local_20 != (undefined4 ******)0x0) {
      do {
        iVar8 = iVar8 + -6;
        uVar10 = (uint)local_18 |
                 (*(byte *)((int)ppppppuVar12 + iVar5) & 0x3f) << ((byte)iVar8 & 0x1f);
        iVar5 = iVar5 + 1;
        local_18 = (byte *)uVar10;
      } while (iVar5 <= (int)local_20);
    }
    local_24 = (byte *)((int)local_20 + 1);
    local_18 = (byte *)uVar10;
  }
  if ((0xff < (int)uVar10) || ((*(byte *)(uVar10 + param_4[6]) & 1) == 0)) goto LAB_00727e9c;
  ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + (int)local_24);
  local_8 = local_8 + 1;
  if ((int)local_10 <= (int)local_8) goto LAB_00727e9c;
  goto LAB_00727c86;
  while( true ) {
    uVar10 = (uint)*(byte *)ppppppuVar12;
    if ((*(byte *)ppppppuVar12 & 0xc0) == 0xc0) {
      local_20 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      iVar8 = (int)local_20 * 6;
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_20 * 4) & uVar10) << ((byte)iVar8 & 0x1f);
      iVar5 = 1;
      local_18 = (byte *)uVar10;
      if (local_20 != (undefined4 ******)0x0) {
        do {
          iVar8 = iVar8 + -6;
          uVar10 = (uint)local_18 |
                   (*(byte *)((int)ppppppuVar12 + iVar5) & 0x3f) << ((byte)iVar8 & 0x1f);
          iVar5 = iVar5 + 1;
          local_18 = (byte *)uVar10;
        } while (iVar5 <= (int)local_20);
      }
      local_24 = (byte *)((int)local_20 + 1);
      local_18 = (byte *)uVar10;
    }
    if (((int)uVar10 < 0x100) && ((*(byte *)(uVar10 + param_4[6]) & 1) != 0)) break;
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + (int)local_24);
    local_8 = local_8 + 1;
    if ((int)local_10 <= (int)local_8) break;
LAB_00727bd0:
    local_24 = (byte *)0x1;
    if (local_28 <= ppppppuVar12) break;
  }
  goto LAB_00727e9c;
LAB_00727b16:
  local_24 = (byte *)0x1;
  if (local_28 <= ppppppuVar12) goto LAB_00727e9c;
  uVar10 = (uint)*(byte *)ppppppuVar12;
  if ((*(byte *)ppppppuVar12 & 0xc0) == 0xc0) {
    local_20 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
    iVar8 = (int)local_20 * 6;
    uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_20 * 4) & uVar10) << ((byte)iVar8 & 0x1f);
    iVar5 = 1;
    local_18 = (byte *)uVar10;
    if (local_20 != (undefined4 ******)0x0) {
      do {
        iVar8 = iVar8 + -6;
        uVar10 = (uint)local_18 |
                 (*(byte *)((int)ppppppuVar12 + iVar5) & 0x3f) << ((byte)iVar8 & 0x1f);
        iVar5 = iVar5 + 1;
        local_18 = (byte *)uVar10;
      } while (iVar5 <= (int)local_20);
    }
    local_24 = (byte *)((int)local_20 + 1);
    local_18 = (byte *)uVar10;
  }
  if ((0xff < (int)uVar10) || ((*(byte *)(uVar10 + param_4[6]) & 4) == 0)) goto LAB_00727e9c;
  ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + (int)local_24);
  local_8 = local_8 + 1;
  if ((int)local_10 <= (int)local_8) goto LAB_00727e9c;
  goto LAB_00727b16;
LAB_007278b1:
  if ((int)local_10 <= (int)local_8) {
    return 0;
  }
  if ((undefined4 ******)param_4[0x11] <= param_1) {
    return 0;
  }
  uVar10 = (uint)*(byte *)param_1;
  param_1 = (undefined4 ******)((int)param_1 + 1);
  switch(local_14) {
  case (undefined4 ******)0x5:
    bVar2 = *(byte *)(uVar10 + param_4[6]) & 4;
    break;
  case (undefined4 ******)0x6:
    bVar19 = (*(byte *)(uVar10 + param_4[6]) & 4) == 0;
    goto LAB_00727931;
  case (undefined4 ******)0x7:
    bVar2 = *(byte *)(uVar10 + param_4[6]) & 1;
    break;
  case (undefined4 ******)0x8:
    bVar19 = (*(byte *)(uVar10 + param_4[6]) & 1) == 0;
    goto LAB_00727931;
  case (undefined4 ******)0x9:
    bVar2 = *(byte *)(uVar10 + param_4[6]) & 0x10;
    break;
  case (undefined4 ******)0xa:
    bVar19 = (*(byte *)(uVar10 + param_4[6]) & 0x10) == 0;
LAB_00727931:
    if (bVar19) {
      return 0;
    }
    goto switchD_007278d9_caseD_c;
  case (undefined4 ******)0xb:
    if (((uint)param_5 & 4) == 0) {
      bVar19 = uVar10 == 10;
      goto LAB_00727931;
    }
  case (undefined4 ******)0xc:
    goto switchD_007278d9_caseD_c;
  default:
    goto switchD_00726298_default;
  }
  if (bVar2 != 0) {
    return 0;
  }
switchD_007278d9_caseD_c:
  local_8 = local_8 + 1;
  iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  goto LAB_007278b1;
LAB_007266e0:
  if ((int)local_10 <= (int)local_8) {
    return 0;
  }
  if ((undefined4 ******)param_4[0x11] <= param_1) {
    return 0;
  }
  bVar2 = *(byte *)param_1;
  uVar10 = (uint)bVar2;
  param_1 = (undefined4 ******)((int)param_1 + 1);
  if ((bVar2 & 0xc0) == 0xc0) {
    uVar9 = (uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
    iVar5 = uVar9 * 6;
    uVar10 = (*(uint *)(&DAT_008125e8 + uVar9 * 4) & uVar10) << ((byte)iVar5 & 0x1f);
    for (; uVar9 != 0; uVar9 = uVar9 - 1) {
      iVar5 = iVar5 + -6;
      uVar10 = uVar10 | (*(byte *)param_1 & 0x3f) << ((byte)iVar5 & 0x1f);
      param_1 = (undefined4 ******)((int)param_1 + 1);
    }
  }
  switch(local_14) {
  case (undefined4 ******)0x5:
    if ((int)uVar10 < 0x100) {
      bVar2 = *(byte *)(uVar10 + param_4[6]) & 4;
joined_r0x00727840:
      if (bVar2 != 0) {
        return 0;
      }
    }
    break;
  case (undefined4 ******)0x6:
    if (0xff < (int)uVar10) {
      return 0;
    }
    bVar19 = (*(byte *)(uVar10 + param_4[6]) & 4) == 0;
    goto LAB_0072785a;
  case (undefined4 ******)0x7:
    if ((int)uVar10 < 0x100) {
      bVar2 = *(byte *)(uVar10 + param_4[6]) & 1;
      goto joined_r0x00727840;
    }
    break;
  case (undefined4 ******)0x8:
    if (0xff < (int)uVar10) {
      return 0;
    }
    bVar19 = (*(byte *)(uVar10 + param_4[6]) & 1) == 0;
LAB_0072785a:
    if (bVar19) {
      return 0;
    }
    break;
  case (undefined4 ******)0x9:
    if ((int)uVar10 < 0x100) {
      bVar2 = *(byte *)(uVar10 + param_4[6]) & 0x10;
      goto joined_r0x00727840;
    }
    break;
  case (undefined4 ******)0xa:
    if (0xff < (int)uVar10) {
      bVar19 = (*(byte *)(uVar10 + param_4[6]) & 0x10) == 0;
      goto LAB_0072785a;
    }
    break;
  case (undefined4 ******)0xb:
    if (((uint)param_5 & 4) == 0) {
      bVar19 = uVar10 == 10;
      goto LAB_0072785a;
    }
    break;
  case (undefined4 ******)0xc:
    break;
  default:
switchD_00726298_default:
    return -0xe;
  }
  local_8 = local_8 + 1;
  iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  goto LAB_007266e0;
  while( true ) {
    uVar10 = (uint)*(byte *)ppppppuVar12;
    if ((*(byte *)ppppppuVar12 & 0xc0) == 0xc0) {
      local_20 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      iVar8 = (int)local_20 * 6;
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_20 * 4) & uVar10) << ((byte)iVar8 & 0x1f);
      iVar5 = 1;
      local_18 = (byte *)uVar10;
      if (local_20 != (undefined4 ******)0x0) {
        do {
          iVar8 = iVar8 + -6;
          uVar10 = (uint)local_18 |
                   (*(byte *)((int)ppppppuVar12 + iVar5) & 0x3f) << ((byte)iVar8 & 0x1f);
          iVar5 = iVar5 + 1;
          local_18 = (byte *)uVar10;
        } while (iVar5 <= (int)local_20);
      }
      local_24 = (byte *)((int)local_20 + 1);
      local_18 = (byte *)uVar10;
    }
    if (((int)uVar10 < 0x100) && ((*(byte *)(uVar10 + param_4[6]) & 4) != 0)) break;
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + (int)local_24);
    local_8 = local_8 + 1;
    if ((int)local_10 <= (int)local_8) break;
LAB_00727a61:
    local_24 = (byte *)0x1;
    if (local_28 <= ppppppuVar12) break;
  }
LAB_00727e9c:
  iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  do {
    if (ppppppuVar12 == param_1) {
      return 0;
    }
    bVar2 = *(byte *)((int)ppppppuVar12 + -1);
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
    while ((bVar2 & 0xc0) == 0x80) {
      pbVar6 = (byte *)((int)ppppppuVar12 + -1);
      ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
      bVar2 = *pbVar6;
    }
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  } while (iVar5 == 0);
  return iVar5;
switchD_00724a1c_caseD_2c:
  do {
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,2);
    if (iVar5 != 0) {
      return iVar5;
    }
    pbVar6 = param_2 + CONCAT11(param_2[1],param_2[2]);
    param_2 = param_2 + CONCAT11(param_2[1],param_2[2]);
  } while (*pbVar6 == 0x41);
  return 0;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00727f68:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) ||
       ((*(byte *)((uint)*(byte *)ppppppuVar12 + param_4[6]) & 4) != 0)) break;
  }
LAB_00728047:
  if (ppppppuVar12 < param_1) {
    return 0;
  }
LAB_00728056:
  do {
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
    if (iVar5 != 0) {
      return iVar5;
    }
  } while (param_1 <= ppppppuVar12);
  return 0;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00727372:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) ||
       (local_18 != (byte *)(uint)*(byte *)ppppppuVar12)) break;
  }
  if (ppppppuVar12 < param_1) {
    return 0;
  }
LAB_00727392:
  do {
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
    if (iVar5 != 0) {
      return iVar5;
    }
  } while (param_1 <= ppppppuVar12);
  return 0;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00727310:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) ||
       (local_18 != (byte *)(uint)*(byte *)((uint)*(byte *)ppppppuVar12 + param_4[5]))) break;
  }
  if (ppppppuVar12 < param_1) {
    return 0;
  }
LAB_00727337:
  do {
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
    if (iVar5 != 0) {
      return iVar5;
    }
  } while (param_1 <= ppppppuVar12);
  return 0;
LAB_00727296:
  do {
    if (local_20 < ppppppuVar13) break;
    bVar19 = true;
    pbVar17 = local_1c;
    ppppppuVar15 = ppppppuVar13;
    ppppppuVar18 = ppppppuVar12;
    do {
      if (pbVar17 == (byte *)0x0) break;
      pbVar17 = pbVar17 + -1;
      bVar19 = *(byte *)ppppppuVar15 == *(byte *)ppppppuVar18;
      ppppppuVar15 = (undefined4 ******)((int)ppppppuVar15 + 1);
      ppppppuVar18 = (undefined4 ******)((int)ppppppuVar18 + 1);
    } while (bVar19);
    if (!bVar19) break;
    ppppppuVar13 = (undefined4 ******)((int)ppppppuVar13 + (int)local_1c);
    pbVar6 = pbVar6 + 1;
  } while ((int)pbVar6 < (int)local_10);
  if (ppppppuVar13 < param_1) {
    return 0;
  }
LAB_007272c4:
  do {
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    ppppppuVar13 = (undefined4 ******)((int)ppppppuVar13 - (int)local_1c);
  } while (param_1 <= ppppppuVar13);
  return 0;
  while( true ) {
    uVar10 = (uint)*(byte *)ppppppuVar12;
    if ((*(byte *)ppppppuVar12 & 0xc0) == 0xc0) {
      local_20 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      iVar8 = (int)local_20 * 6;
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_20 * 4) & uVar10) << ((byte)iVar8 & 0x1f);
      iVar5 = 1;
      local_24 = (byte *)uVar10;
      if (local_20 != (undefined4 ******)0x0) {
        do {
          iVar8 = iVar8 + -6;
          uVar10 = (uint)local_24 |
                   (*(byte *)((int)ppppppuVar12 + iVar5) & 0x3f) << ((byte)iVar8 & 0x1f);
          iVar5 = iVar5 + 1;
          local_24 = (byte *)uVar10;
        } while (iVar5 <= (int)local_20);
      }
      local_24 = (byte *)((int)local_20 + 1);
    }
    if (local_18 == (byte *)uVar10) break;
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + (int)local_24);
    local_8 = local_8 + 1;
    if ((int)local_10 <= (int)local_8) break;
LAB_00727650:
    local_24 = (byte *)0x1;
    if (local_28 <= ppppppuVar12) break;
  }
LAB_007276e0:
  iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  do {
    if (ppppppuVar12 == param_1) {
      return 0;
    }
    bVar2 = *(byte *)((int)ppppppuVar12 + -1);
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
    while ((bVar2 & 0xc0) == 0x80) {
      pbVar6 = (byte *)((int)ppppppuVar12 + -1);
      ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
      bVar2 = *pbVar6;
    }
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  } while (iVar5 == 0);
  return iVar5;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00727750:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) ||
       (local_18 == (byte *)(uint)*(byte *)ppppppuVar12)) break;
  }
  if (ppppppuVar12 < param_1) {
    return 0;
  }
LAB_00727770:
  do {
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
  } while (param_1 <= ppppppuVar12);
  return 0;
  while( true ) {
    pbVar17 = (byte *)(uint)*(byte *)ppppppuVar12;
    if ((*(byte *)ppppppuVar12 & 0xc0) == 0xc0) {
      local_20 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[(uint)pbVar17 & 0x3f];
      iVar8 = (int)local_20 * 6;
      pbVar17 = (byte *)((*(uint *)(&DAT_008125e8 + (int)local_20 * 4) & (uint)pbVar17) <<
                        ((byte)iVar8 & 0x1f));
      iVar5 = 1;
      local_24 = pbVar17;
      if (local_20 != (undefined4 ******)0x0) {
        do {
          iVar8 = iVar8 + -6;
          pbVar17 = (byte *)((uint)local_24 |
                            (*(byte *)((int)ppppppuVar12 + iVar5) & 0x3f) << ((byte)iVar8 & 0x1f));
          iVar5 = iVar5 + 1;
          local_24 = pbVar17;
        } while (iVar5 <= (int)local_20);
      }
      pbVar6 = (byte *)((int)local_20 + 1);
      local_24 = pbVar17;
    }
    if ((int)pbVar17 < 0x100) {
      pbVar17 = (byte *)(uint)*(byte *)((int)local_14 + (int)pbVar17);
    }
    if (local_18 == pbVar17) break;
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + (int)pbVar6);
    local_8 = local_8 + 1;
    if ((int)local_10 <= (int)local_8) break;
LAB_00727450:
    pbVar6 = (byte *)0x1;
    if (local_28 <= ppppppuVar12) break;
  }
LAB_007274eb:
  iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  do {
    if (ppppppuVar12 == param_1) {
      return 0;
    }
    bVar2 = *(byte *)((int)ppppppuVar12 + -1);
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
    while ((bVar2 & 0xc0) == 0x80) {
      pbVar6 = (byte *)((int)ppppppuVar12 + -1);
      ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
      bVar2 = *pbVar6;
    }
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  } while (iVar5 == 0);
  return iVar5;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00727561:
    if (((undefined4 ******)param_4[0x11] <= ppppppuVar12) ||
       (local_18 == (byte *)(uint)*(byte *)((uint)*(byte *)ppppppuVar12 + param_4[5]))) break;
  }
  if (ppppppuVar12 < param_1) {
    return 0;
  }
LAB_00727588:
  do {
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
  } while (param_1 <= ppppppuVar12);
  return 0;
  while( true ) {
    uVar10 = (uint)*(byte *)ppppppuVar12;
    if ((*(byte *)ppppppuVar12 & 0xc0) == 0xc0) {
      local_20 = (undefined4 ******)(uint)(byte)(&DAT_00812600)[uVar10 & 0x3f];
      iVar8 = (int)local_20 * 6;
      uVar10 = (*(uint *)(&DAT_008125e8 + (int)local_20 * 4) & uVar10) << ((byte)iVar8 & 0x1f);
      iVar5 = 1;
      if (local_20 != (undefined4 ******)0x0) {
        do {
          iVar8 = iVar8 + -6;
          uVar10 = uVar10 | (*(byte *)((int)ppppppuVar12 + iVar5) & 0x3f) << ((byte)iVar8 & 0x1f);
          iVar5 = iVar5 + 1;
        } while (iVar5 <= (int)local_20);
      }
      pbVar6 = (byte *)((int)local_20 + 1);
    }
    if ((int)uVar10 < 0x100) {
      local_20 = (undefined4 ******)(1 << ((byte)uVar10 & 7));
      bVar19 = (*(byte *)((int)local_14 + ((int)(uVar10 + ((int)uVar10 >> 0x1f & 7U)) >> 3)) &
               (byte)local_20) == 0;
    }
    else {
      bVar19 = local_18 == (byte *)0x3b;
    }
    if (bVar19) break;
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + (int)pbVar6);
    local_8 = local_8 + 1;
    if ((int)local_10 <= (int)local_8) break;
LAB_00726e54:
    pbVar6 = (byte *)0x1;
    if (local_28 <= ppppppuVar12) break;
  }
LAB_00726f05:
  iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  do {
    if (ppppppuVar12 == param_1) {
      return 0;
    }
    bVar2 = *(byte *)((int)ppppppuVar12 + -1);
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
    while ((bVar2 & 0xc0) == 0x80) {
      pbVar6 = (byte *)((int)ppppppuVar12 + -1);
      ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
      bVar2 = *pbVar6;
    }
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  } while (iVar5 == 0);
  return iVar5;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + 1);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00726f90:
    if ((local_28 <= ppppppuVar12) ||
       ((*(byte *)((int)local_14 + ((int)(uint)*(byte *)ppppppuVar12 >> 3)) &
        (byte)(1 << (*(byte *)ppppppuVar12 & 7))) == 0)) break;
  }
  if (ppppppuVar12 < param_1) {
    return 0;
  }
LAB_00726fd3:
  do {
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
    if (iVar5 != 0) {
      return iVar5;
    }
  } while (param_1 <= ppppppuVar12);
  return 0;
  while( true ) {
    bVar2 = *(byte *)ppppppuVar12;
    if ((bVar2 & 0xc0) == 0xc0) {
      uVar10 = (uint)(byte)(&DAT_00812600)[bVar2 & 0x3f];
      iVar5 = uVar10 * 6;
      local_18 = (byte *)((*(uint *)(&DAT_008125e8 + uVar10 * 4) & (uint)bVar2) <<
                         ((byte)iVar5 & 0x1f));
      iVar8 = 1;
      if (uVar10 != 0) {
        do {
          iVar5 = iVar5 + -6;
          local_18 = (byte *)((uint)local_18 |
                             (*(byte *)((int)ppppppuVar12 + iVar8) & 0x3f) << ((byte)iVar5 & 0x1f));
          iVar8 = iVar8 + 1;
        } while (iVar8 <= (int)uVar10);
      }
      iVar5 = uVar10 + 1;
    }
    iVar8 = pcre_xclass_has_char();
    if (iVar8 == 0) break;
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + iVar5);
    local_8 = local_8 + 1;
    if ((int)local_10 <= (int)local_8) break;
LAB_007270f0:
    iVar5 = 1;
    if ((undefined4 ******)param_4[0x11] <= ppppppuVar12) break;
  }
LAB_0072717f:
  iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  do {
    if (ppppppuVar12 == param_1) {
      return 0;
    }
    bVar2 = *(byte *)((int)ppppppuVar12 + -1);
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
    while ((bVar2 & 0xc0) == 0x80) {
      pbVar6 = (byte *)((int)ppppppuVar12 + -1);
      ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + -1);
      bVar2 = *pbVar6;
    }
    iVar5 = pcre_match(param_3,param_4,param_5,param_6,0);
  } while (iVar5 == 0);
  return iVar5;
  while( true ) {
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 + iVar5);
    pbVar6 = pbVar6 + 1;
    if ((int)local_10 <= (int)pbVar6) break;
LAB_00726c30:
    iVar8 = pcre_equal_bytes(iVar5,param_4,param_5);
    if (iVar8 == 0) break;
  }
  if (ppppppuVar12 < param_1) {
    return 0;
  }
LAB_00726c60:
  do {
    iVar8 = pcre_match(param_3,param_4,param_5,param_6,0);
    if (iVar8 != 0) {
      return iVar8;
    }
    ppppppuVar12 = (undefined4 ******)((int)ppppppuVar12 - iVar5);
  } while (param_1 <= ppppppuVar12);
  return 0;
}

