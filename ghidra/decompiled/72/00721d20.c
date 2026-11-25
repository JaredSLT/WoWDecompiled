
undefined4 __fastcall
Pcre_CompileBranch(undefined4 *param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
            uint *param_6,uint *param_7,undefined4 param_8,int param_9)

{
  ushort uVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte **ppbVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  char cVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  size_t _MaxCount;
  bool bVar19;
  bool bVar20;
  byte local_ac [8];
  undefined1 *local_a4;
  undefined1 *local_a0;
  undefined1 *local_9c;
  byte local_98 [8];
  int local_90;
  uint local_8c;
  int local_88;
  undefined1 *local_84;
  byte local_80 [32];
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  uint local_54;
  int local_50;
  byte local_49;
  int local_48;
  undefined1 *local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  byte *local_28;
  byte *local_24;
  undefined1 *local_20;
  byte *local_1c;
  byte *local_18;
  undefined1 *local_14;
  byte *local_10;
  byte *local_c;
  byte *local_8;
  
  local_30 = (undefined1 *)*param_1;
  local_9c = (undefined1 *)((uint)local_30 >> 9 & 1);
  local_5c = param_2;
  local_8 = (byte *)*param_4;
  local_a0 = (undefined1 *)((uint)local_9c ^ 1);
  local_3c = 0;
  local_40 = 0;
  local_48 = 0;
  local_88 = 0;
  local_50 = 0;
  local_90 = 0;
  local_10 = (byte *)0x0;
  local_58 = (byte *)0x0;
  local_38 = (uint)local_30 >> 0xb & 1;
  local_20 = (undefined1 *)0xfffffffe;
  local_44 = (undefined1 *)0xfffffffe;
  local_34 = (undefined1 *)0xfffffffe;
  local_2c = (undefined1 *)0xfffffffe;
  local_54 = ((uint)local_30 & 1) << 8;
  pbVar3 = (byte *)*param_3;
LAB_00721da0:
  while( true ) {
    while( true ) {
      uVar11 = local_38;
      pbVar5 = local_58;
      local_c = (byte *)(uint)*local_8;
      if ((local_50 == 0) || (local_c == (byte *)0x0)) break;
      if ((local_c != (byte *)0x5c) || (local_8[1] != 0x45)) {
        if (local_58 != (byte *)0x0) {
          Pcre_CompileBranch_PutAdjustedLen(param_9);
          local_58 = (byte *)0x0;
        }
        if (((uint)local_30 & 0x4000) != 0) {
          local_58 = pbVar3;
          pbVar3 = (byte *)Pcre_EmitOp40Offset(param_9);
        }
        goto switchD_00721fc6_caseD_1;
      }
      local_50 = 0;
      local_8 = local_8 + 2;
    }
    if (((local_c == (byte *)0x2a) || ((local_c == (byte *)0x2b || (local_c == (byte *)0x3f)))) ||
       ((local_c == (byte *)0x7b && (iVar4 = Pcre_IsBraceRepeat(), iVar4 != 0)))) {
      local_18 = (byte *)0x1;
    }
    else {
      iVar4 = local_88;
      local_18 = (byte *)0x0;
      if ((pbVar5 != (byte *)0x0) && (local_88 = local_88 + -1, uVar11 = local_38, iVar4 < 1)) {
        Pcre_CompileBranch_PutAdjustedLen(param_9);
        local_58 = (byte *)0x0;
        uVar11 = local_38;
      }
    }
    if (((uint)local_30 & 8) == 0) break;
    if ((*(byte *)((int)local_c + *(int *)(param_9 + 0xc)) & 1) != 0) goto LAB_007236c2;
    if (local_c != (byte *)0x23) break;
    do {
      pbVar5 = local_8;
      local_c = (byte *)(uint)pbVar5[1];
      if (local_c == (byte *)0x0) {
        local_8 = pbVar5 + 1;
        goto LAB_00721f8c;
      }
      local_8 = pbVar5 + 1;
    } while (local_c != (byte *)0xa);
    local_8 = pbVar5 + 2;
  }
LAB_00721f8c:
  if ((((uint)local_30 & 0x4000) != 0) && (local_18 == (byte *)0x0)) {
    local_58 = pbVar3;
    pbVar3 = (byte *)Pcre_EmitOp40Offset(param_9);
  }
  pbVar5 = local_8;
  switch(local_c) {
  case (byte *)0x0:
  case (byte *)0x29:
  case (byte *)0x7c:
    *param_6 = (uint)local_2c;
    *param_7 = (uint)local_34;
    *param_3 = pbVar3;
    *param_4 = local_8;
    return 1;
  default:
    goto switchD_00721fc6_caseD_1;
  case (byte *)0x24:
    *pbVar3 = 0x14;
    pbVar3 = pbVar3 + 1;
    local_10 = (byte *)0x0;
    local_8 = local_8 + 1;
    goto LAB_00721da0;
  case (byte *)0x28:
    pbVar15 = local_8 + 1;
    local_14 = local_30;
    local_1c = (byte *)0x0;
    if (local_8[1] != 0x3f) {
      local_8 = pbVar15;
      if (((uint)local_30 & 0x1000) == 0) {
LAB_0072315e:
        local_48 = *(int *)local_5c;
        iVar4 = local_48 + 1;
        *(int *)local_5c = iVar4;
        if (iVar4 < 0x65) {
          local_48 = local_48 + 0x51;
        }
        else {
          pbVar3[3] = 0x4f;
          pbVar3[4] = (byte)((uint)*(undefined4 *)local_5c >> 8);
          local_48 = 0xb5;
          pbVar3[5] = *local_5c;
          local_1c = (byte *)0x3;
        }
      }
      else {
        local_48 = 0x50;
      }
      goto LAB_0072341f;
    }
    bVar2 = local_8[2];
    local_8 = local_8 + 2;
    switch(bVar2) {
    case 0x21:
      local_8 = pbVar5 + 3;
      local_48 = 0x46;
      break;
    default:
      local_28 = (byte *)0x0;
      local_18 = (byte *)0x0;
      ppbVar6 = &local_18;
      while ((bVar2 != 0x29 && (bVar2 != 0x3a))) {
        local_8 = local_8 + 1;
        switch(bVar2) {
        case 0x2d:
          ppbVar6 = &local_28;
        default:
          goto switchD_00723358_caseD_2e;
        case 0x55:
          pbVar5 = (byte *)((uint)*ppbVar6 | 0x200);
          break;
        case 0x58:
          pbVar5 = (byte *)((uint)*ppbVar6 | 0x40);
          break;
        case 0x69:
          pbVar5 = (byte *)((uint)*ppbVar6 | 1);
          break;
        case 0x6d:
          pbVar5 = (byte *)((uint)*ppbVar6 | 2);
          break;
        case 0x73:
          pbVar5 = (byte *)((uint)*ppbVar6 | 4);
          break;
        case 0x78:
          pbVar5 = (byte *)((uint)*ppbVar6 | 8);
        }
        *ppbVar6 = pbVar5;
switchD_00723358_caseD_2e:
        bVar2 = *local_8;
      }
      local_14 = (undefined1 *)(((uint)local_18 | (uint)local_30) & ~(uint)local_28);
      if (*local_8 != 0x29) goto switchD_00722ed8_caseD_3a;
      if ((((uint)local_14 ^ (uint)local_30) & 7) != 0) {
        *pbVar3 = 0x12;
        pbVar3[1] = (byte)local_14 & 7;
        pbVar3 = pbVar3 + 2;
      }
      *param_1 = local_14;
      local_9c = (undefined1 *)((uint)local_14 >> 9 & 1);
      local_30 = local_14;
      local_a0 = (undefined1 *)((uint)local_9c ^ 1);
      local_54 = ((uint)local_14 & 1) << 8;
      local_10 = (byte *)0x0;
      local_8 = local_8 + 1;
      goto LAB_00721da0;
    case 0x23:
      local_8 = pbVar5 + 3;
      if (pbVar5[3] == 0x29) goto LAB_007236c2;
      do {
        pbVar5 = local_8;
        local_8 = pbVar5 + 1;
      } while (pbVar5[1] != 0x29);
      local_8 = pbVar5 + 2;
      goto LAB_00721da0;
    case 0x28:
      local_48 = 0x4b;
      if (pbVar5[3] == 0x52) {
        local_8 = pbVar5 + 5;
        pbVar3[3] = 0x4c;
        pbVar3[4] = 0xff;
        pbVar3[5] = 0xff;
        local_1c = (byte *)0x3;
      }
      else if ((&DAT_008124b8)[pbVar5[3]] != '\0') {
        iVar4 = pbVar5[3] - 0x30;
        local_8 = pbVar5 + 4;
        bVar2 = pbVar5[4];
        while (bVar2 != 0x29) {
          local_8 = local_8 + 1;
          iVar4 = (bVar2 - 0x30) + iVar4 * 10;
          bVar2 = *local_8;
        }
        if (iVar4 == 0) {
          *param_5 = (int)s_invalid_condition____0__00873668;
          *param_4 = local_8;
          return 0;
        }
        local_8 = local_8 + 1;
        pbVar3[3] = 0x4c;
        pbVar3[4] = (byte)((uint)iVar4 >> 8);
        pbVar3[5] = (byte)iVar4;
        local_1c = (byte *)0x3;
      }
      break;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      goto switchD_00722ed8_caseD_30;
    case 0x3a:
switchD_00722ed8_caseD_3a:
      local_48 = 0x50;
      local_8 = local_8 + 1;
      break;
    case 0x3c:
      local_8 = pbVar5 + 3;
      if (pbVar5[3] == 0x21) {
        local_8 = pbVar5 + 4;
        local_48 = 0x48;
      }
      else if (pbVar5[3] == 0x3d) {
        local_8 = pbVar5 + 4;
        local_48 = 0x47;
      }
      break;
    case 0x3d:
      local_8 = pbVar5 + 3;
      local_48 = 0x45;
      break;
    case 0x3e:
      local_8 = pbVar5 + 3;
      local_48 = 0x4a;
      break;
    case 0x43:
      *pbVar3 = 0x40;
      uVar11 = (uint)pbVar5[3];
      local_58 = pbVar3;
      iVar4 = 0;
      pbVar5 = pbVar5 + 3;
      local_88 = 1;
      if (((&DAT_008124b8)[uVar11] & 4) != 0) {
        do {
          pbVar5 = pbVar5 + 1;
          iVar4 = (uVar11 - 0x30) + iVar4 * 10;
          uVar11 = (uint)*pbVar5;
        } while (((&DAT_008124b8)[uVar11] & 4) != 0);
        if (0xff < iVar4) {
          *param_5 = (int)s_number_after___C_is_>_255_008735f8;
          *param_4 = pbVar5;
          return 0;
        }
      }
      pbVar3[1] = (byte)iVar4;
      pbVar3[2] = (byte)((uint)(pbVar5 + (1 - *(int *)(param_9 + 0x14))) >> 8);
      pbVar3[3] = ((char)pbVar5 - *(char *)(param_9 + 0x14)) + 1;
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3 = pbVar3 + 6;
      local_10 = (byte *)0x0;
      local_8 = pbVar5 + 1;
      goto LAB_00721da0;
    case 0x50:
      bVar2 = pbVar5[3];
      local_8 = pbVar5 + 3;
      if (bVar2 == 0x3c) {
        local_20 = *(undefined1 **)(param_9 + 0x18);
        local_28 = pbVar5 + 4;
        local_8 = local_28;
        do {
          bVar2 = *local_8;
          local_8 = local_8 + 1;
        } while (bVar2 != 0x3e);
        iVar4 = *(int *)(param_9 + 0x1c);
        local_24 = local_8 + (-1 - (int)local_28);
        local_18 = (byte *)0x0;
        if (0 < iVar4) {
          do {
            bVar19 = false;
            iVar17 = 0;
            bVar20 = true;
            pbVar5 = local_24;
            pbVar15 = local_28;
            pbVar18 = local_20 + 2;
            do {
              if (pbVar5 == (byte *)0x0) break;
              pbVar5 = pbVar5 + -1;
              bVar19 = *pbVar15 < *pbVar18;
              bVar20 = *pbVar15 == *pbVar18;
              pbVar15 = pbVar15 + 1;
              pbVar18 = pbVar18 + 1;
            } while (bVar20);
            if (!bVar20) {
              iVar17 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
            }
            if (iVar17 == 0) {
              if (local_20[(int)(local_8 + (1 - (int)local_28))] == '\0') {
                *param_5 = (int)s_two_named_groups_have_the_same_n_00873554;
                *param_4 = local_8;
                return 0;
              }
LAB_00723109:
              Crt_Memmove_Alt(local_20 + *(int *)(param_9 + 0x20),local_20,
                           (iVar4 - (int)local_18) * *(int *)(param_9 + 0x20));
              break;
            }
            if (iVar17 < 0) goto LAB_00723109;
            local_20 = local_20 + *(int *)(param_9 + 0x20);
            local_18 = local_18 + 1;
          } while ((int)local_18 < iVar4);
        }
        *local_20 = (char)((uint)(*(int *)local_5c + 1) >> 8);
        local_20[1] = *local_5c + 1;
        pbVar5 = local_28;
        pbVar15 = local_20 + 2;
        for (uVar11 = (uint)local_24 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined4 *)pbVar15 = *(undefined4 *)pbVar5;
          pbVar5 = pbVar5 + 4;
          pbVar15 = pbVar15 + 4;
        }
        for (uVar11 = (uint)local_24 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pbVar15 = *pbVar5;
          pbVar5 = pbVar5 + 1;
          pbVar15 = pbVar15 + 1;
        }
        local_20[(int)(local_24 + 2)] = 0;
        *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
        goto LAB_0072315e;
      }
      if ((bVar2 != 0x3d) && (bVar2 != 0x3e)) break;
      pbVar15 = *(byte **)(param_9 + 0x18);
      local_28 = pbVar5 + 4;
      local_8c = (uint)bVar2;
      bVar2 = *local_28;
      local_8 = local_28;
      while (bVar2 != 0x29) {
        pbVar5 = local_8 + 1;
        local_8 = local_8 + 1;
        bVar2 = *pbVar5;
      }
      _MaxCount = (int)local_8 - (int)local_28;
      local_18 = (byte *)0x0;
      if (0 < *(int *)(param_9 + 0x1c)) {
        do {
          iVar4 = _strncmp((char *)local_28,(char *)(pbVar15 + 2),_MaxCount);
          if (iVar4 == 0) break;
          pbVar15 = pbVar15 + *(int *)(param_9 + 0x20);
          local_18 = local_18 + 1;
        } while ((int)local_18 < *(int *)(param_9 + 0x1c));
      }
      if (*(int *)(param_9 + 0x1c) <= (int)local_18) {
        *param_5 = (int)s_reference_to_non_existent_subpat_008738ec;
        *param_4 = local_8;
        return 0;
      }
      bVar2 = *pbVar15;
      bVar13 = pbVar15[1];
      uVar1 = CONCAT11(bVar2,bVar13);
      uVar11 = (uint)uVar1;
      if (local_8c == 0x3e) goto LAB_007232a7;
      *pbVar3 = 0x3e;
      local_10 = pbVar3;
      pbVar3[1] = bVar2;
      pbVar3[2] = bVar13;
      pbVar3 = pbVar3 + 3;
      uVar16 = 1;
      if (uVar1 < 0x20) {
        uVar16 = 1 << (bVar13 & 0x1f);
      }
      *(uint *)(param_9 + 0x28) = *(uint *)(param_9 + 0x28) | uVar16;
      if ((int)uVar11 <= *(int *)(param_9 + 0x24)) goto LAB_007236c2;
      *(uint *)(param_9 + 0x24) = uVar11;
      local_8 = local_8 + 1;
      goto LAB_00721da0;
    case 0x52:
      local_8 = pbVar5 + 3;
      goto switchD_00722ed8_caseD_30;
    }
LAB_0072341f:
    *pbVar3 = (byte)local_48;
    uVar11 = *(uint *)(param_9 + 0x2c);
    local_10 = (byte *)((local_48 < 0x4a) - 1 & (uint)pbVar3);
    if ((local_48 == 0x47) || (local_48 == 0x48)) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    local_18 = pbVar3;
    iVar4 = pcre_compile_regex(local_5c,&local_18,&local_8,param_5,uVar7,local_1c,&local_a4,&local_84,
                         param_8,param_9);
    if (iVar4 == 0) goto LAB_0072387a;
    if (local_48 == 0x4b) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        pbVar3 = pbVar3 + CONCAT11(pbVar3[1],pbVar3[2]);
      } while (*pbVar3 != 0x42);
      if (2 < iVar4) {
        *param_5 = (int)s_conditional_group_contains_more_t_0087376c;
        *param_4 = local_8;
        return 0;
      }
      if (iVar4 == 1) {
        local_84 = (undefined1 *)0xffffffff;
        local_a4 = (undefined1 *)0xffffffff;
      }
    }
    local_20 = local_34;
    local_44 = local_2c;
    local_90 = 0;
    if (((local_48 < 0x50) && (local_48 != 0x4a)) && (local_48 != 0x4b)) {
      if (local_48 == 0x45) goto LAB_00723538;
    }
    else {
      if (local_2c == (undefined1 *)0xfffffffe) {
        if ((int)local_a4 < 0) {
          local_2c = (undefined1 *)0xffffffff;
          local_44 = (undefined1 *)0xffffffff;
        }
        else {
          local_2c = local_a4;
          local_90 = 1;
          local_44 = (undefined1 *)0xffffffff;
        }
LAB_00723538:
        if ((int)local_84 < 0) goto LAB_0072353f;
      }
      else {
        if ((int)local_a4 < 0) goto LAB_00723538;
        if ((int)local_84 < 0) {
          local_84 = (undefined1 *)((uint)local_a4 | uVar11);
          goto LAB_00723538;
        }
      }
      local_34 = local_84;
    }
LAB_0072353f:
    if (*local_8 != 0x29) {
      *param_5 = (int)s_missing___00873914;
LAB_0072387a:
      *param_4 = local_8;
      return 0;
    }
    local_8 = local_8 + 1;
    pbVar3 = local_18;
    goto LAB_00721da0;
  case (byte *)0x2a:
    local_40 = 0xffffffff;
    goto LAB_00722849;
  case (byte *)0x2b:
    local_3c = 1;
    local_40 = 0xffffffff;
    goto LAB_00722850;
  case (byte *)0x2e:
    if (local_2c == (undefined1 *)0xfffffffe) {
      local_2c = (undefined1 *)0xffffffff;
    }
    local_44 = local_2c;
    local_10 = pbVar3;
    *pbVar3 = 0xb;
    local_20 = local_34;
    local_8 = local_8 + 1;
    pbVar3 = pbVar3 + 1;
    goto LAB_00721da0;
  case (byte *)0x3f:
    local_40 = 1;
LAB_00722849:
    local_3c = 0;
LAB_00722850:
    pbVar5 = local_10;
    if (local_10 == (byte *)0x0) {
      *param_5 = (int)s_nothing_to_repeat_008739d8;
      *param_4 = local_8;
      return 0;
    }
    if (local_3c == 0) {
      local_2c = local_44;
      local_34 = local_20;
    }
    local_18 = local_10;
    local_1c = (byte *)0x0;
    local_28 = (byte *)0x0;
    local_8c = (local_3c == local_40) - 1 & 0x200;
    if (local_8[1] == 0x2b) {
      local_8 = local_8 + 1;
      local_14 = (undefined1 *)0x0;
      local_28 = (byte *)0x1;
    }
    else {
      local_14 = local_9c;
      if (local_8[1] == 0x3f) {
        local_8 = local_8 + 1;
        local_14 = local_a0;
      }
    }
    if (*local_10 == 0x3f) {
      Crt_Memmove_Alt(local_10 + 3,local_10,3);
      pbVar15 = pbVar3 + 3;
      bVar13 = (char)pbVar15 - (char)pbVar5;
      pbVar5[2] = bVar13;
      *pbVar5 = 0x50;
      bVar2 = (byte)((uint)((int)pbVar15 - (int)pbVar5) >> 8);
      pbVar5[1] = bVar2;
      pbVar3[5] = bVar13;
      *pbVar15 = 0x42;
      pbVar3[4] = bVar2;
      pbVar3 = pbVar3 + 6;
    }
    puVar8 = local_14;
    bVar2 = *pbVar5;
    if ((bVar2 == 0x15) || (bVar2 == 0x16)) {
      if ((local_38 == 0) || (pbVar15 = pbVar3 + -1, -1 < (char)pbVar3[-1])) {
        local_c = (byte *)(uint)pbVar3[-1];
        if (1 < (int)local_3c) {
          local_34 = (undefined1 *)(*(uint *)(param_9 + 0x2c) | (uint)pbVar3[-1] | local_54);
        }
      }
      else {
        bVar2 = *pbVar15;
        while ((bVar2 & 0xc0) == 0x80) {
          pbVar5 = pbVar15 + -1;
          pbVar15 = pbVar15 + -1;
          bVar2 = *pbVar5;
        }
        uVar11 = (int)pbVar3 - (int)pbVar15;
        pbVar5 = local_ac;
        for (uVar16 = uVar11 >> 2; uVar16 != 0; uVar16 = uVar16 - 1) {
          *(undefined4 *)pbVar5 = *(undefined4 *)pbVar15;
          pbVar15 = pbVar15 + 4;
          pbVar5 = pbVar5 + 4;
        }
        for (uVar16 = uVar11 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
          *pbVar5 = *pbVar15;
          pbVar15 = pbVar15 + 1;
          pbVar5 = pbVar5 + 1;
        }
        local_c = (byte *)(uVar11 | 0x80);
        pbVar5 = local_10;
      }
LAB_00722c82:
      if ((*pbVar5 == 0xe) || (*pbVar5 == 0xd)) {
        local_24 = (byte *)(uint)pbVar5[1];
      }
      else {
        local_24 = (byte *)0xffffffff;
      }
      if (local_40 != 0) {
        if (local_40 != 1) {
          *(undefined4 *)(param_9 + 0x30) = 1;
        }
        local_14 = puVar8 + (int)local_1c;
        cVar14 = (char)(puVar8 + (int)local_1c);
        if (local_3c == 0) {
          pbVar3 = pbVar5 + 1;
          if (local_40 == 0xffffffff) {
            *pbVar5 = cVar14 + 0x18;
          }
          else if (local_40 == 1) {
            *pbVar5 = cVar14 + 0x1c;
          }
          else {
            *pbVar5 = cVar14 + 0x1e;
            *pbVar3 = (byte)(local_40 >> 8);
            uVar11 = local_40;
LAB_00722dfc:
            pbVar3[1] = (byte)uVar11;
            pbVar3 = pbVar3 + 2;
          }
        }
        else if (local_3c == 1) {
          if (local_40 != 0xffffffff) {
            pbVar5 = pbVar3;
            if (local_40 != 1) {
              *pbVar3 = cVar14 + 0x1e;
              bVar2 = (byte)(local_40 - 1 >> 8);
              uVar11 = (uint)(byte)((char)local_40 - 1);
LAB_00722dfa:
              pbVar3 = pbVar3 + 1;
              *pbVar3 = bVar2;
              goto LAB_00722dfc;
            }
            goto LAB_00722e78;
          }
          *pbVar5 = cVar14 + 0x1a;
          pbVar3 = pbVar5 + 1;
        }
        else {
          *pbVar5 = (char)local_1c + 0x20;
          pbVar5[1] = (byte)(local_3c >> 8);
          pbVar5[2] = (byte)local_3c;
          pbVar3 = pbVar5 + 3;
          if ((int)local_40 < 0) {
            if ((local_38 == 0) || ((int)local_c < 0x80)) {
              *pbVar3 = (byte)local_c;
              pbVar3 = pbVar5 + 4;
              if (-1 < (int)local_24) {
                *pbVar3 = (byte)local_24;
                pbVar3 = pbVar5 + 5;
              }
              *pbVar3 = cVar14 + 0x18;
              pbVar3 = pbVar3 + 1;
            }
            else {
              local_1c = (byte *)((uint)local_c & 7);
              pbVar5 = local_ac;
              pbVar15 = pbVar3;
              for (uVar11 = (uint)local_1c >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *(undefined4 *)pbVar15 = *(undefined4 *)pbVar5;
                pbVar5 = pbVar5 + 4;
                pbVar15 = pbVar15 + 4;
              }
              for (uVar11 = (uint)local_c & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                *pbVar15 = *pbVar5;
                pbVar5 = pbVar5 + 1;
                pbVar15 = pbVar15 + 1;
              }
              pbVar3[(int)local_1c] = cVar14 + 0x18;
              pbVar3 = pbVar3 + (int)local_1c + 1;
            }
          }
          else if (local_40 != local_3c) {
            if ((local_38 == 0) || ((int)local_c < 0x80)) {
              *pbVar3 = (byte)local_c;
              pbVar3 = pbVar5 + 4;
            }
            else {
              local_1c = (byte *)((uint)local_c & 7);
              pbVar5 = local_ac;
              pbVar15 = pbVar3;
              for (uVar11 = (uint)local_1c >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *(undefined4 *)pbVar15 = *(undefined4 *)pbVar5;
                pbVar5 = pbVar5 + 4;
                pbVar15 = pbVar15 + 4;
              }
              for (uVar11 = (uint)local_c & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                *pbVar15 = *pbVar5;
                pbVar5 = pbVar5 + 1;
                pbVar15 = pbVar15 + 1;
              }
              pbVar3 = pbVar3 + (int)local_1c;
            }
            if (-1 < (int)local_24) {
              *pbVar3 = (byte)local_24;
              pbVar3 = pbVar3 + 1;
            }
            uVar11 = local_40 - local_3c;
            *pbVar3 = cVar14 + 0x1e;
            local_40 = uVar11;
            bVar2 = (byte)(uVar11 >> 8);
            goto LAB_00722dfa;
          }
        }
        if ((local_38 == 0) || ((int)local_c < 0x80)) {
          *pbVar3 = (byte)local_c;
LAB_00722e34:
          pbVar3 = pbVar3 + 1;
        }
        else {
          pbVar5 = local_ac;
          pbVar15 = pbVar3;
          for (uVar11 = ((uint)local_c & 7) >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pbVar15 = *(undefined4 *)pbVar5;
            pbVar5 = pbVar5 + 4;
            pbVar15 = pbVar15 + 4;
          }
          for (uVar11 = (uint)local_c & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pbVar15 = *pbVar5;
            pbVar5 = pbVar5 + 1;
            pbVar15 = pbVar15 + 1;
          }
          pbVar3 = pbVar3 + ((uint)local_c & 7);
        }
        goto LAB_00722e35;
      }
    }
    else {
      if (bVar2 == 0x17) {
        local_1c = &DAT_00000009;
        local_c = (byte *)(uint)pbVar5[1];
        goto LAB_00722c82;
      }
      if (bVar2 < 0x10) {
        local_1c = (byte *)0x12;
        local_c = (byte *)(uint)bVar2;
        goto LAB_00722c82;
      }
      if ((((bVar2 == 0x3b) || (bVar2 == 0x3c)) || (bVar2 == 0x3d)) || (bVar2 == 0x3e)) {
        if (local_40 == 0) goto LAB_00722e78;
        if (local_40 != 1) {
          *(undefined4 *)(param_9 + 0x30) = 1;
        }
        cVar14 = (char)local_14;
        if (local_3c == 0) {
          if (local_40 == 0xffffffff) {
            *pbVar3 = cVar14 + 0x33;
          }
          else {
            if (local_40 != 1) goto LAB_00722be3;
            *pbVar3 = cVar14 + 0x37;
          }
        }
        else {
          if ((local_3c != 1) || (local_40 != 0xffffffff)) {
LAB_00722be3:
            *pbVar3 = cVar14 + 0x39;
            pbVar3[1] = (byte)(local_3c >> 8);
            pbVar3[2] = (byte)local_3c;
            if (local_40 == 0xffffffff) {
              local_40 = 0;
            }
            pbVar3[3] = (byte)(local_40 >> 8);
            pbVar3[4] = (byte)local_40;
            pbVar3 = pbVar3 + 5;
            goto LAB_00722e35;
          }
          *pbVar3 = cVar14 + 0x35;
        }
        goto LAB_00722e34;
      }
      if (((bVar2 < 0x50) && (bVar2 != 0x4a)) && (bVar2 != 0x4b)) {
        *param_5 = (int)s_internal_error__unexpected_repea_00873978;
        *param_4 = local_8;
        return 0;
      }
      local_c = (byte *)0x0;
      local_1c = (byte *)0x0;
      pbVar18 = pbVar3 + -(int)pbVar5;
      local_24 = pbVar18;
      pbVar15 = pbVar5;
      if (local_40 == 0xffffffff) {
        do {
          pbVar15 = pbVar15 + CONCAT11(pbVar15[1],pbVar15[2]);
        } while (*pbVar15 != 0x42);
        local_c = (byte *)((int)pbVar3 - (int)pbVar15);
      }
      if (local_3c == 0) {
        if (local_40 == 0) goto LAB_00722e78;
        *pbVar3 = 0;
        if ((int)local_40 < 2) {
          PatchByte3fHits_AddParam2_ToWord(local_38,param_9);
          pbVar5 = local_10 + 1;
          Crt_Memmove_Alt(pbVar5,local_10,pbVar18);
          pbVar3 = pbVar3 + 1;
          *local_10 = (char)local_14 + 0x4d;
          local_10 = pbVar5;
        }
        else {
          PatchByte3fHits_AddParam2_ToWord(local_38,param_9);
          Crt_Memmove_Alt(local_10 + 4,local_10,pbVar18);
          *local_10 = (char)local_14 + 0x4d;
          pbVar3 = pbVar3 + 4;
          local_10[1] = 0x50;
          local_1c = local_10 + 2;
          local_10[2] = 0;
          local_10[3] = 0;
          local_10 = local_10 + 4;
        }
        local_40 = local_40 - 1;
        puVar8 = local_14;
        pbVar5 = local_10;
      }
      else {
        if (1 < (int)local_3c) {
          if ((local_90 != 0) && ((int)local_34 < 0)) {
            local_34 = local_2c;
          }
          if (1 < (int)local_3c) {
            local_14 = (undefined1 *)(local_3c - 1);
            do {
              pbVar15 = pbVar3;
              for (uVar11 = (uint)pbVar18 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *(undefined4 *)pbVar15 = *(undefined4 *)pbVar5;
                pbVar5 = pbVar5 + 4;
                pbVar15 = pbVar15 + 4;
              }
              for (uVar11 = (uint)pbVar18 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                *pbVar15 = *pbVar5;
                pbVar5 = pbVar5 + 1;
                pbVar15 = pbVar15 + 1;
              }
              pbVar3 = pbVar3 + (int)pbVar18;
              local_14 = local_14 + -1;
              pbVar5 = local_10;
            } while (local_14 != (undefined1 *)0x0);
          }
        }
        if (0 < (int)local_40) {
          local_40 = local_40 - local_3c;
        }
      }
      if ((int)local_40 < 0) {
        pbVar3[-(int)local_c] = (char)puVar8 + 0x43;
      }
      else {
        local_14 = (undefined1 *)(local_40 - 1);
        pbVar15 = local_1c;
        if (-1 < (int)local_14) {
          local_49 = (char)puVar8 + 0x4d;
          do {
            *pbVar3 = local_49;
            pbVar18 = pbVar3 + 1;
            pbVar15 = local_1c;
            if (local_14 != (undefined1 *)0x0) {
              *pbVar18 = 0x50;
              pbVar15 = pbVar3 + 2;
              if (local_1c == (byte *)0x0) {
                sVar10 = 0;
              }
              else {
                sVar10 = (short)pbVar15 - (short)local_1c;
              }
              *pbVar15 = (byte)((ushort)sVar10 >> 8);
              pbVar3[3] = (byte)sVar10;
              pbVar18 = pbVar3 + 4;
            }
            pbVar3 = pbVar18;
            for (uVar11 = (uint)local_24 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pbVar3 = *(undefined4 *)pbVar5;
              pbVar5 = pbVar5 + 4;
              pbVar3 = pbVar3 + 4;
            }
            for (uVar11 = (uint)local_24 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
              *pbVar3 = *pbVar5;
              pbVar5 = pbVar5 + 1;
              pbVar3 = pbVar3 + 1;
            }
            pbVar3 = pbVar18 + (int)local_24;
            local_14 = local_14 + -1;
            local_1c = pbVar15;
            pbVar5 = local_10;
          } while (-1 < (int)local_14);
          pbVar15 = local_1c;
        }
        while (pbVar15 != (byte *)0x0) {
          pbVar5 = pbVar3 + (1 - (int)pbVar15);
          if (CONCAT11(pbVar3[1 - (int)pbVar5],pbVar3[2 - (int)pbVar5]) == 0) {
            pbVar15 = (byte *)0x0;
          }
          else {
            pbVar15 = pbVar15 + -(uint)CONCAT11(pbVar3[1 - (int)pbVar5],pbVar3[2 - (int)pbVar5]);
          }
          *pbVar3 = 0x42;
          bVar2 = (byte)((uint)pbVar5 >> 8);
          pbVar3[1] = bVar2;
          pbVar3[2] = (byte)pbVar5;
          pbVar3[1 - (int)pbVar5] = bVar2;
          pbVar3[2 - (int)pbVar5] = (byte)pbVar5;
          pbVar3 = pbVar3 + 3;
        }
      }
LAB_00722e35:
      pbVar15 = local_18;
      pbVar5 = pbVar3;
      if (local_28 != (byte *)0x0) {
        local_28 = pbVar3 + -(int)local_18;
        Crt_Memmove_Alt(local_18 + 3,local_18,local_28);
        *pbVar15 = 0x4a;
        pbVar3[3] = 0x42;
        bVar13 = (byte)((uint)(local_28 + 3) >> 8);
        pbVar3[4] = bVar13;
        bVar2 = (byte)(local_28 + 3);
        pbVar3[5] = bVar2;
        pbVar15[1] = bVar13;
        pbVar15[2] = bVar2;
        pbVar5 = pbVar3 + 6;
      }
    }
LAB_00722e78:
    *(uint *)(param_9 + 0x2c) = *(uint *)(param_9 + 0x2c) | local_8c;
    local_10 = (byte *)0x0;
    local_8 = local_8 + 1;
    pbVar3 = pbVar5;
    goto LAB_00721da0;
  case (byte *)0x5b:
    bVar2 = local_8[1];
    local_10 = pbVar3;
    if ((((bVar2 == 0x3a) || (bVar2 == 0x2e)) || (bVar2 == 0x3d)) &&
       (iVar4 = Pcre_MatchPosixClassEnd(param_9), pbVar5 = local_8, iVar4 != 0)) {
      pcVar9 = s_POSIX_named_classes_are_supporte_00873920;
      if (local_8[1] != 0x3a) {
        pcVar9 = s_POSIX_collating_elements_are_not_008736fc;
      }
      *param_5 = (int)pcVar9;
      *param_4 = local_8;
      return 0;
    }
    uVar11 = (uint)pbVar5[1];
    bVar19 = uVar11 != 0x5e;
    local_8 = pbVar5 + 1;
    if (bVar19) {
      local_1c = (byte *)0x0;
    }
    else {
      uVar11 = (uint)pbVar5[2];
      local_1c = (byte *)0x1;
      local_8 = pbVar5 + 2;
    }
    local_1c = (byte *)(uint)!bVar19;
    local_c = pbVar3 + 0x24;
    local_14 = (undefined1 *)0x0;
    local_44 = (undefined1 *)0xffffffff;
    local_24 = (byte *)0x0;
    pbVar5 = local_80;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      pbVar5[0] = 0;
      pbVar5[1] = 0;
      pbVar5[2] = 0;
      pbVar5[3] = 0;
      pbVar5 = pbVar5 + 4;
    }
    do {
      if (((local_38 != 0) && (0x7f < uVar11)) && (((byte)uVar11 & 0xc0) == 0xc0)) {
        local_28 = (byte *)(uint)(byte)(&DAT_00812600)[uVar11 & 0x3f];
        iVar17 = (int)local_28 * 6;
        uVar11 = (*(uint *)(&DAT_008125e8 + (int)local_28 * 4) & uVar11) << ((byte)iVar17 & 0x1f);
        iVar4 = 1;
        if (local_28 != (byte *)0x0) {
          do {
            iVar17 = iVar17 + -6;
            uVar11 = uVar11 | (local_8[iVar4] & 0x3f) << ((byte)iVar17 & 0x1f);
            iVar4 = iVar4 + 1;
          } while (iVar4 <= (int)local_28);
        }
        local_8 = local_8 + (int)local_28;
      }
      if (local_50 == 0) {
        if (uVar11 == 0x5b) {
          bVar2 = local_8[1];
          if ((((bVar2 == 0x3a) || (bVar2 == 0x2e)) || (bVar2 == 0x3d)) &&
             (iVar4 = Pcre_MatchPosixClassEnd(param_9), iVar4 != 0)) {
            local_18 = *(byte **)(param_9 + 8);
            if (local_8[1] != 0x3a) {
              *param_5 = (int)s_POSIX_collating_elements_are_not_008736fc;
              *param_4 = local_8;
              return 0;
            }
            pbVar5 = local_8 + 2;
            pbVar15 = local_8 + 2;
            if (*pbVar5 == 0x5e) {
              pbVar15 = local_8 + 3;
            }
            local_8 = pbVar15;
            local_14 = (undefined1 *)(uint)(*pbVar5 == 0x5e);
            iVar4 = pcre_check_posix_name();
            if (iVar4 < 0) {
              *param_5 = (int)s_unknown_POSIX_class_name_00873728;
              *param_4 = local_8;
              return 0;
            }
            if ((((uint)local_30 & 1) != 0) && (iVar4 < 3)) {
              iVar4 = 0;
            }
            local_28 = (byte *)(iVar4 * 3);
            local_20 = (undefined1 *)0x0;
            do {
              puVar8 = local_20;
              iVar17 = _strncmp((char *)local_8,s_blank_00873fc0,5);
              iVar4 = *(int *)(&DAT_00812410 + (int)(puVar8 + (int)local_28) * 4);
              if (iVar4 < 0) break;
              if (local_14 == (undefined1 *)0x0) {
                iVar12 = 0;
                do {
                  local_80[iVar12] = local_80[iVar12] | local_18[iVar12 + iVar4];
                  iVar12 = iVar12 + 1;
                } while (iVar12 < 0x20);
                if (iVar17 == 0) {
                  local_80[1] = local_80[1] & 0xc3;
                  goto LAB_00722281;
                }
              }
              else {
                iVar12 = 0;
                if (puVar8 == (undefined1 *)0x0) {
                  do {
                    local_80[iVar12] = local_80[iVar12] | ~local_18[iVar12 + iVar4];
                    iVar12 = iVar12 + 1;
                  } while (iVar12 < 0x20);
                }
                else {
                  do {
                    local_80[iVar12] = local_80[iVar12] & ~local_18[iVar12 + iVar4];
                    iVar12 = iVar12 + 1;
                  } while (iVar12 < 0x20);
                }
                if (iVar17 == 0) {
                  local_80[1] = local_80[1] | 0x3c;
LAB_00722281:
                }
              }
              local_20 = local_20 + 1;
            } while ((int)local_20 < 3);
            local_8 = local_60 + 1;
            local_14 = &DAT_0000000a;
            goto LAB_0072266a;
          }
LAB_00722423:
          if ((local_8[1] == 0x2d) && (local_8[2] != 0x5d)) {
            pbVar5 = local_8 + 2;
            uVar16 = (uint)*pbVar5;
            local_8 = local_8 + 2;
            if ((local_38 != 0) && ((*pbVar5 & 0xc0) == 0xc0)) {
              local_28 = (byte *)(uint)(byte)(&DAT_00812600)[uVar16 & 0x3f];
              iVar4 = (int)local_28 * 6;
              uVar16 = (*(uint *)(&DAT_008125e8 + (int)local_28 * 4) & uVar16) <<
                       ((byte)iVar4 & 0x1f);
              local_18 = (byte *)0x1;
              if (local_28 != (byte *)0x0) {
                do {
                  iVar4 = iVar4 + -6;
                  uVar16 = uVar16 | (local_18[(int)local_8] & 0x3f) << ((byte)iVar4 & 0x1f);
                  local_18 = local_18 + 1;
                } while ((int)local_18 <= (int)local_28);
              }
              local_8 = local_8 + (int)local_28;
            }
            if (uVar16 == 0x5c) {
              local_28 = local_8;
              uVar16 = pcre_check_escape(*(undefined4 *)local_5c,local_30,1);
              if ((int)uVar16 < 0) {
                if (uVar16 == 0xfffffffc) {
                  uVar16 = 8;
                }
                else {
                  if (uVar16 != 0xfffffff1) {
                    local_8 = local_28 + -2;
                    goto LAB_007225e4;
                  }
                  uVar16 = 0x58;
                }
              }
            }
            if (uVar16 != uVar11) {
              if ((local_38 != 0) &&
                 ((0xff < (int)uVar16 || ((((uint)local_30 & 1) != 0 && (0x7f < (int)uVar16)))))) {
                *local_c = 2;
                local_c = local_c + 1;
                local_24 = (byte *)0x1;
                iVar4 = Pcre_Ord2Utf();
                local_c = local_c + iVar4;
                iVar4 = Pcre_Ord2Utf();
                local_c = local_c + iVar4;
                if ((((uint)local_30 & 1) == 0) || (0x7f < (int)uVar11)) goto LAB_0072266a;
                uVar16 = 0x7f;
              }
              if ((int)uVar11 <= (int)uVar16) {
                local_28 = (byte *)((uint)local_30 & 1);
                local_14 = local_14 + (uVar16 - uVar11) + 1;
                do {
                  iVar4 = (int)(uVar11 + ((int)uVar11 >> 0x1f & 7U)) >> 3;
                  local_80[iVar4] = local_80[iVar4] | '\x01' << ((byte)uVar11 & 7);
                  if (local_28 != (byte *)0x0) {
                    bVar2 = *(byte *)(*(int *)(param_9 + 4) + uVar11);
                    iVar4 = (int)(uint)bVar2 >> 3;
                    local_80[iVar4] = local_80[iVar4] | '\x01' << (bVar2 & 7);
                  }
                  local_44 = (undefined1 *)uVar11;
                  uVar11 = uVar11 + 1;
                } while ((int)uVar11 <= (int)uVar16);
              }
              goto LAB_0072266a;
            }
          }
          goto LAB_007225e4;
        }
        if (uVar11 != 0x5c) goto LAB_00722423;
        uVar11 = pcre_check_escape(*(undefined4 *)local_5c,local_30,1);
        puVar8 = local_14;
        if (uVar11 == 0xfffffffc) {
          uVar11 = 8;
          goto LAB_00722423;
        }
        if (uVar11 == 0xfffffff1) {
          uVar11 = 0x58;
          goto LAB_00722423;
        }
        if (uVar11 == 0xffffffed) {
          if ((local_8[1] == 0x5c) && (local_8[2] == 0x45)) {
            local_8 = local_8 + 2;
          }
          else {
            local_50 = 1;
          }
          goto LAB_0072266a;
        }
        if (-1 < (int)uVar11) goto LAB_00722423;
        iVar4 = *(int *)(param_9 + 8);
        local_14 = local_14 + 2;
        switch(-uVar11) {
        case 5:
          iVar17 = 0;
          do {
            local_80[iVar17] = local_80[iVar17] | ~*(byte *)(iVar4 + 0x40 + iVar17);
            iVar17 = iVar17 + 1;
          } while (iVar17 < 0x20);
          break;
        case 6:
          iVar17 = 0;
          do {
            local_80[iVar17] = local_80[iVar17] | *(byte *)(iVar4 + 0x40 + iVar17);
            iVar17 = iVar17 + 1;
          } while (iVar17 < 0x20);
          break;
        case 7:
          iVar17 = 0;
          do {
            pbVar5 = local_80 + iVar17;
            pbVar15 = local_80 + iVar17;
            iVar17 = iVar17 + 1;
            *pbVar15 = *pbVar5 | ~pbVar15[iVar4 - (int)local_80];
          } while (iVar17 < 0x20);
          local_80[1] = local_80[1] | 8;
          break;
        case 8:
          iVar17 = 0;
          do {
            pbVar5 = local_80 + iVar17;
            pbVar15 = local_80 + iVar17;
            iVar17 = iVar17 + 1;
            *pbVar15 = *pbVar5 | pbVar15[iVar4 - (int)local_80];
          } while (iVar17 < 0x20);
          local_80[1] = local_80[1] & 0xf7;
          break;
        case 9:
          iVar17 = 0;
          do {
            local_80[iVar17] = local_80[iVar17] | ~*(byte *)(iVar4 + 0xa0 + iVar17);
            iVar17 = iVar17 + 1;
          } while (iVar17 < 0x20);
          break;
        case 10:
          iVar17 = 0;
          do {
            local_80[iVar17] = local_80[iVar17] | *(byte *)(iVar4 + 0xa0 + iVar17);
            iVar17 = iVar17 + 1;
          } while (iVar17 < 0x20);
          break;
        default:
          if (((uint)local_30 & 0x40) != 0) {
            *param_5 = (int)s_invalid_escape_sequence_in_chara_00873a14;
            *param_4 = local_8;
            return 0;
          }
          uVar11 = (uint)*local_8;
          local_14 = puVar8;
          goto LAB_00722423;
        }
      }
      else {
        if ((uVar11 == 0x5c) && (local_8[1] == 0x45)) {
          local_8 = local_8 + 1;
          local_50 = 0;
          goto LAB_0072266a;
        }
LAB_007225e4:
        pbVar5 = local_c;
        if ((local_38 == 0) ||
           (((int)uVar11 < 0x100 && ((((uint)local_30 & 1) == 0 || ((int)uVar11 < 0x80)))))) {
          uVar16 = (uint)local_30 & 1;
          local_80[(int)(uVar11 + ((int)uVar11 >> 0x1f & 7U)) >> 3] =
               local_80[(int)(uVar11 + ((int)uVar11 >> 0x1f & 7U)) >> 3] |
               '\x01' << ((byte)uVar11 & 7);
          if (uVar16 != 0) {
            bVar2 = *(byte *)(*(int *)(param_9 + 4) + uVar11);
            uVar11 = (uint)bVar2;
            local_80[(int)uVar11 >> 3] = local_80[(int)uVar11 >> 3] | '\x01' << (bVar2 & 7);
          }
          local_14 = local_14 + 1;
          local_44 = (undefined1 *)uVar11;
        }
        else {
          *local_c = 1;
          local_24 = (byte *)0x1;
          iVar4 = Pcre_Ord2Utf();
          local_c = pbVar5 + iVar4 + 1;
        }
      }
LAB_0072266a:
      pbVar5 = local_8;
      uVar11 = (uint)local_8[1];
      local_8 = local_8 + 1;
    } while ((uVar11 != 0x5d) || (local_50 != 0));
    if ((local_14 != (undefined1 *)0x1) ||
       ((local_38 != 0 &&
        ((local_24 != (byte *)0x0 || ((local_1c != (byte *)0x0 && (0x7f < (int)local_44)))))))) {
      if (local_2c == (undefined1 *)0xfffffffe) {
        local_2c = (undefined1 *)0xffffffff;
      }
      local_44 = local_2c;
      local_20 = local_34;
      if (local_24 == (byte *)0x0) {
        if (local_1c == (byte *)0x0) {
          *pbVar3 = 0x3b;
          pbVar15 = local_80;
          pbVar18 = pbVar3 + 1;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(undefined4 *)pbVar18 = *(undefined4 *)pbVar15;
            pbVar15 = pbVar15 + 4;
            pbVar18 = pbVar18 + 4;
          }
          local_8 = pbVar5 + 2;
          pbVar3 = pbVar3 + 0x21;
        }
        else {
          *pbVar3 = 0x3c;
          pbVar15 = pbVar3 + 1;
          iVar4 = (int)local_80 - (int)pbVar15;
          iVar17 = 0x20;
          do {
            *pbVar15 = ~pbVar15[iVar4];
            pbVar15 = pbVar15 + 1;
            iVar17 = iVar17 + -1;
          } while (iVar17 != 0);
          local_8 = pbVar5 + 2;
          pbVar3 = pbVar3 + 0x21;
        }
      }
      else {
        *local_c = 0;
        pbVar5 = local_c + 1;
        *pbVar3 = 0x3d;
        pbVar15 = pbVar3 + 3;
        local_c = pbVar5;
        *pbVar15 = local_1c != (byte *)0x0;
        if ((int)local_14 < 1) {
          Crt_Memmove_Alt(pbVar3 + 4,pbVar3 + 0x24,pbVar5 + (-0x21 - (int)pbVar15));
          pbVar5 = pbVar3 + (int)(pbVar5 + (-0x21 - (int)pbVar15) + 4);
        }
        else {
          *pbVar15 = local_1c != (byte *)0x0 | 2;
          pbVar15 = local_80;
          for (iVar4 = 8; pbVar3 = pbVar3 + 4, iVar4 != 0; iVar4 = iVar4 + -1) {
            *(undefined4 *)pbVar3 = *(undefined4 *)pbVar15;
            pbVar15 = pbVar15 + 4;
          }
        }
        local_10[1] = (byte)((uint)((int)pbVar5 - (int)local_10) >> 8);
        local_10[2] = (char)pbVar5 - (char)local_10;
        local_8 = local_8 + 1;
        pbVar3 = pbVar5;
      }
      goto LAB_00721da0;
    }
    local_20 = local_34;
    if (local_1c != (byte *)0x0) {
      if (local_2c == (undefined1 *)0xfffffffe) {
        local_2c = (undefined1 *)0xffffffff;
      }
      *pbVar3 = 0x17;
      pbVar3[1] = (byte)local_44;
      local_44 = local_2c;
      local_8 = pbVar5 + 2;
      pbVar3 = pbVar3 + 2;
      goto LAB_00721da0;
    }
    puVar8 = local_44;
    if ((local_38 == 0) || ((int)local_44 < 0x80)) goto LAB_00723659;
    uVar16 = Pcre_Ord2Utf();
    break;
  case (byte *)0x5c:
    local_60 = local_8;
    puVar8 = (undefined1 *)pcre_check_escape(*(undefined4 *)local_5c,local_30,0);
    if ((int)puVar8 < 0) {
      iVar4 = -(int)puVar8;
      if (puVar8 == (undefined1 *)0xffffffed) {
        if ((local_8[1] == 0x5c) && (local_8[2] == 0x45)) {
          local_8 = local_8 + 3;
        }
        else {
          local_50 = 1;
          local_8 = local_8 + 1;
        }
      }
      else {
        if (((local_2c == (undefined1 *)0xfffffffe) &&
            (puVar8 != (undefined1 *)0xfffffffc && 3 < iVar4)) && (iVar4 < 0x10)) {
          local_2c = (undefined1 *)0xffffffff;
        }
        local_44 = local_2c;
        local_20 = local_34;
        if (iVar4 < 0x14) {
          if ((puVar8 == (undefined1 *)0xfffffffc || iVar4 < 4) || (local_10 = pbVar3, 0xf < iVar4))
          {
            local_10 = (byte *)0x0;
          }
          *pbVar3 = -(char)puVar8;
          local_8 = local_8 + 1;
          pbVar3 = pbVar3 + 1;
        }
        else {
          *pbVar3 = 0x3e;
          local_10 = pbVar3;
          pbVar3[2] = (byte)(-0x14 - (int)puVar8);
          pbVar3[1] = (byte)((uint)(-0x14 - (int)puVar8) >> 8);
          local_8 = local_8 + 1;
          pbVar3 = pbVar3 + 3;
        }
      }
      goto LAB_00721da0;
    }
    if ((uVar11 == 0) || ((int)puVar8 < 0x80)) {
LAB_00723659:
      local_98[0] = (byte)puVar8;
      uVar16 = 1;
    }
    else {
      uVar16 = Pcre_Ord2Utf();
    }
    break;
  case (byte *)0x5e:
    goto switchD_00721fc6_caseD_5e;
  case (byte *)0x7b:
    if (local_18 != (byte *)0x0) {
      local_8 = (byte *)pcre_read_repeat_counts(&local_40,param_5);
      if (*param_5 != 0) goto LAB_0072387a;
      goto LAB_00722850;
    }
switchD_00721fc6_caseD_1:
    uVar16 = 1;
    local_20 = (undefined1 *)0x1;
    local_98[0] = (byte)local_c;
    if (((uVar11 != 0) && (((byte)local_c & 0xc0) == 0xc0)) && ((local_8[1] & 0xc0) == 0x80)) {
      do {
        pbVar5 = local_8 + 1;
        bVar2 = local_8[2];
        local_8 = local_8 + 1;
        local_98[uVar16] = *pbVar5;
        uVar16 = uVar16 + 1;
      } while ((bVar2 & 0xc0) == 0x80);
      break;
    }
    goto LAB_00721e5a;
  }
  local_20 = (undefined1 *)uVar16;
LAB_00721e5a:
  puVar8 = local_20;
  local_10 = pbVar3;
  *pbVar3 = (((uint)local_30 & 1) != 0) + 0x15;
  pbVar3 = pbVar3 + 1;
  if (0 < (int)local_20) {
    pbVar5 = local_98;
    pbVar15 = pbVar3;
    for (uVar11 = (uint)local_20 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pbVar15 = *(undefined4 *)pbVar5;
      pbVar5 = pbVar5 + 4;
      pbVar15 = pbVar15 + 4;
    }
    for (uVar11 = (uint)local_20 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *pbVar15 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar15 = pbVar15 + 1;
    }
    pbVar3 = pbVar3 + (int)local_20;
  }
  if (local_2c == (undefined1 *)0xfffffffe) {
    bVar19 = local_20 != (undefined1 *)0x1;
    local_44 = (undefined1 *)0xffffffff;
    local_20 = local_34;
    if ((bVar19) && (local_54 != 0)) {
      local_2c = (undefined1 *)0xffffffff;
      local_34 = (undefined1 *)0xffffffff;
      local_8 = local_8 + 1;
      goto LAB_00721da0;
    }
    local_2c = (undefined1 *)(local_98[0] | local_54);
    if (puVar8 != (undefined1 *)0x1) {
      local_34 = (undefined1 *)((uint)pbVar3[-1] | *(uint *)(param_9 + 0x2c));
      local_8 = local_8 + 1;
      goto LAB_00721da0;
    }
  }
  else {
    bVar19 = local_20 == (undefined1 *)0x1;
    local_44 = local_2c;
    local_20 = local_34;
    if ((bVar19) || (local_54 == 0)) {
      local_34 = (undefined1 *)((uint)pbVar3[-1] | *(uint *)(param_9 + 0x2c) | local_54);
    }
  }
LAB_007236c2:
  local_8 = local_8 + 1;
  goto LAB_00721da0;
switchD_00721fc6_caseD_5e:
  if ((((uint)local_30 & 2) != 0) && (local_2c == (undefined1 *)0xfffffffe)) {
    local_2c = (undefined1 *)0xffffffff;
  }
  *pbVar3 = 0x13;
  local_10 = (byte *)0x0;
  local_8 = local_8 + 1;
  pbVar3 = pbVar3 + 1;
  goto LAB_00721da0;
switchD_00722ed8_caseD_30:
  uVar16 = (uint)*local_8;
  uVar11 = 0;
  bVar2 = (&DAT_008124b8)[uVar16];
  while ((bVar2 & 4) != 0) {
    local_8 = local_8 + 1;
    uVar11 = (uVar16 - 0x30) + uVar11 * 10;
    uVar16 = (uint)*local_8;
    bVar2 = (&DAT_008124b8)[uVar16];
  }
LAB_007232a7:
  local_10 = pbVar3;
  *pbVar3 = 0;
  if (uVar11 == 0) {
    local_24 = *(byte **)(param_9 + 0x10);
  }
  else {
    local_24 = (byte *)Pcre_FindBracket(uVar11);
  }
  if (local_24 == (byte *)0x0) {
    *param_5 = (int)s_reference_to_non_existent_subpat_008738ec;
    *param_4 = local_8;
    return 0;
  }
  if ((CONCAT11(local_24[1],local_24[2]) == 0) &&
     (iVar4 = Pcre_ScanBlocksUntilKey(param_8,local_38), iVar4 != 0)) {
    *param_5 = (int)s_recursive_call_could_loop_indefi_008735b4;
    *param_4 = local_8;
    return 0;
  }
  *pbVar3 = 0x3f;
  pbVar3[1] = (byte)((uint)((int)local_24 - *(int *)(param_9 + 0x10)) >> 8);
  pbVar3[2] = (char)local_24 - *(char *)(param_9 + 0x10);
  pbVar3 = pbVar3 + 3;
  local_8 = local_8 + 1;
  goto LAB_00721da0;
}

