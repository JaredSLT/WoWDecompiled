
undefined4 __fastcall CFF_ExecCharstringNearAf(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  sbyte sVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  uint *puVar16;
  bool bVar17;
  int local_30;
  int local_2c;
  uint local_28;
  byte *local_24;
  int *local_20;
  int local_1c;
  uint local_18;
  byte *local_14;
  uint *local_10;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x304) = 0;
  *(undefined1 *)(param_1 + 0x300) = 1;
  uVar8 = (uint)&local_28 ^ (uint)&local_c ^ (uint)&local_2c;
  local_28 = ((int)uVar8 >> 0x14 ^ uVar8) & 0xffff ^ (int)uVar8 >> 10 & 0xffffU;
  if (local_28 == 0) {
    local_28 = 0x7384;
  }
  *(int *)(param_1 + 0x124) = param_1 + 0x60;
  *(int *)(param_1 + 0x2b4) = param_1 + 0x128;
  local_10 = *(uint **)(param_1 + 0x124);
  local_20 = (int *)(param_1 + 0x128);
  *(undefined1 *)(param_1 + 0x50) = 0;
  *local_20 = param_2;
  local_24 = (byte *)(param_2 + param_3);
  local_14 = (byte *)*local_20;
  *(byte **)(param_1 + 300) = local_24;
  *(byte **)(param_1 + 0x130) = local_14;
  uVar8 = *(uint *)(param_1 + 0x28);
  iVar15 = *(int *)(param_1 + 0x2c);
  local_2c = param_2;
  local_1c = iVar15;
  local_c = param_1;
  local_8 = param_1;
  if (local_14 < local_24) {
    do {
      bVar1 = *local_14;
      pbVar14 = local_14 + 1;
      if ((0x1f < bVar1) || (bVar1 == 0x1c)) {
        sVar7 = 0x10;
        if (bVar1 == 0x1c) {
          if (local_24 <= local_14 + 2) {
            return 3;
          }
          uVar13 = (int)(short)((ushort)*pbVar14 << 8) | (uint)local_14[2];
          local_14 = local_14 + 3;
        }
        else if (bVar1 < 0xf7) {
          uVar13 = bVar1 - 0x8b;
          local_14 = pbVar14;
        }
        else if (bVar1 < 0xfb) {
          if (local_24 <= pbVar14) {
            return 3;
          }
          uVar13 = (uint)bVar1 * 0x100 + -0xf694 + (uint)*pbVar14;
          local_14 = local_14 + 2;
        }
        else if (bVar1 == 0xff) {
          if (local_24 <= local_14 + 4) {
            return 3;
          }
          sVar7 = 0;
          uVar13 = CONCAT31(CONCAT21(CONCAT11(*pbVar14,local_14[2]),local_14[3]),local_14[4]);
          local_14 = local_14 + 5;
        }
        else {
          if (local_24 <= pbVar14) {
            return 3;
          }
          uVar13 = ((uint)bVar1 * -0x100 + 0xfa94) - (uint)*pbVar14;
          local_14 = local_14 + 2;
        }
        if (0xbf < (int)((int)*(int **)(local_c + 0x124) - (int)local_10 & 0xfffffffcU)) {
          return 0x502;
        }
        **(int **)(local_c + 0x124) = uVar13 << sVar7;
        *(int *)(local_c + 0x124) = *(int *)(local_c + 0x124) + 4;
        goto LAB_007e222f;
      }
      puVar10 = *(uint **)(local_c + 0x124);
      local_18 = (int)puVar10 + (-0x60 - local_c) >> 2;
      switch(bVar1) {
      case 1:
        iVar9 = 0x13;
        local_14 = pbVar14;
        break;
      default:
        goto switchD_007e102e_caseD_2;
      case 3:
        iVar9 = 0x14;
        local_14 = pbVar14;
        break;
      case 4:
        iVar9 = 3;
        local_14 = pbVar14;
        break;
      case 5:
        iVar9 = 4;
        local_14 = pbVar14;
        break;
      case 6:
        iVar9 = 5;
        local_14 = pbVar14;
        break;
      case 7:
        iVar9 = 6;
        local_14 = pbVar14;
        break;
      case 8:
        iVar9 = 7;
        local_14 = pbVar14;
        break;
      case 10:
        iVar9 = 0x30;
        local_14 = pbVar14;
        break;
      case 0xb:
        iVar9 = 0x32;
        local_14 = pbVar14;
        break;
      case 0xc:
        if (local_24 <= pbVar14) {
          return 3;
        }
        local_14 = local_14 + 2;
        switch(*pbVar14) {
        case 3:
          iVar9 = 0x2b;
          break;
        case 4:
          iVar9 = 0x2c;
          break;
        case 5:
          iVar9 = 0x2d;
          break;
        default:
          goto switchD_007e102e_caseD_2;
        case 8:
          iVar9 = 0x29;
          break;
        case 9:
          iVar9 = 0x19;
          break;
        case 10:
          iVar9 = 0x1a;
          break;
        case 0xb:
          iVar9 = 0x1b;
          break;
        case 0xc:
          iVar9 = 0x1c;
          break;
        case 0xd:
          iVar9 = 0x2a;
          break;
        case 0xe:
          iVar9 = 0x1d;
          break;
        case 0xf:
          iVar9 = 0x2e;
          break;
        case 0x12:
          iVar9 = 0x22;
          break;
        case 0x14:
          iVar9 = 0x27;
          break;
        case 0x15:
          iVar9 = 0x28;
          break;
        case 0x16:
          iVar9 = 0x2f;
          break;
        case 0x17:
          iVar9 = 0x1e;
          break;
        case 0x18:
          iVar9 = 0x1f;
          break;
        case 0x1a:
          iVar9 = 0x20;
          break;
        case 0x1b:
          iVar9 = 0x26;
          break;
        case 0x1c:
          iVar9 = 0x23;
          break;
        case 0x1d:
          iVar9 = 0x24;
          break;
        case 0x1e:
          iVar9 = 0x25;
          break;
        case 0x22:
          iVar9 = 0xf;
          break;
        case 0x23:
          iVar9 = 0xe;
          break;
        case 0x24:
          iVar9 = 0x10;
          break;
        case 0x25:
          iVar9 = 0x11;
        }
        break;
      case 0xe:
        iVar9 = 0x12;
        local_14 = pbVar14;
        break;
      case 0x10:
        iVar9 = 0x21;
        local_14 = pbVar14;
        break;
      case 0x12:
        iVar9 = 0x15;
        local_14 = pbVar14;
        break;
      case 0x13:
        iVar9 = 0x17;
        local_14 = pbVar14;
        break;
      case 0x14:
        iVar9 = 0x18;
        local_14 = pbVar14;
        break;
      case 0x15:
        iVar9 = 1;
        local_14 = pbVar14;
        break;
      case 0x16:
        iVar9 = 2;
        local_14 = pbVar14;
        break;
      case 0x17:
        iVar9 = 0x16;
        local_14 = pbVar14;
        break;
      case 0x18:
        iVar9 = 10;
        local_14 = pbVar14;
        break;
      case 0x19:
        iVar9 = 0xb;
        local_14 = pbVar14;
        break;
      case 0x1a:
        iVar9 = 0xd;
        local_14 = pbVar14;
        break;
      case 0x1b:
        iVar9 = 8;
        local_14 = pbVar14;
        break;
      case 0x1d:
        iVar9 = 0x31;
        local_14 = pbVar14;
        break;
      case 0x1e:
        iVar9 = 0xc;
        local_14 = pbVar14;
        break;
      case 0x1f:
        iVar9 = 9;
        local_14 = pbVar14;
      }
      uVar13 = (uint)(byte)(&DAT_00820a44)[iVar9];
      if ((char)(&DAT_00820a44)[iVar9] < '\0') {
        puVar10 = local_10;
        if (((local_18 & 1) != 0) && (*(char *)(local_c + 0x300) != '\0')) {
          *(int *)(local_c + 0x2f8) = (int)*(short *)((int)local_10 + 2) + *(int *)(local_c + 0x2fc)
          ;
          local_18 = local_18 - 1;
          puVar10 = local_10 + 1;
        }
        *(undefined1 *)(local_c + 0x300) = 0;
        uVar13 = 0;
      }
      uVar13 = uVar13 & 0xf;
      if ((int)local_18 < (int)uVar13) {
        return 0x501;
      }
      puVar10 = puVar10 + -uVar13;
      local_18 = local_18 - uVar13;
      switch(iVar9) {
      case 1:
        DropMatchingEndPointAndStoreContourEnd();
        *(undefined1 *)(local_8 + 0x50) = 0;
        uVar8 = uVar8 + *puVar10;
        iVar15 = iVar15 + puVar10[1];
        *(uint **)(local_c + 0x124) = local_10;
        local_1c = iVar15;
        break;
      case 2:
        DropMatchingEndPointAndStoreContourEnd();
        *(undefined1 *)(local_8 + 0x50) = 0;
        uVar8 = uVar8 + *puVar10;
        *(uint **)(local_c + 0x124) = local_10;
        break;
      case 3:
        DropMatchingEndPointAndStoreContourEnd();
        *(undefined1 *)(local_8 + 0x50) = 0;
        iVar15 = iVar15 + *puVar10;
        *(uint **)(local_c + 0x124) = local_10;
        local_1c = iVar15;
        break;
      case 4:
        iVar9 = Outline_CloseOnceAppendNearAf(iVar15);
        if ((iVar9 != 0) || (iVar9 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar9 != 0)) goto LAB_007e2242;
        if ((int)local_18 < 2) {
          return 0x501;
        }
        if ((local_18 & 1) != 0) {
          return 0x501;
        }
        puVar10 = local_10;
        if (*(uint **)(local_c + 0x124) <= local_10) goto LAB_007e1b98;
        do {
          iVar15 = iVar15 + puVar10[1];
          uVar8 = uVar8 + *puVar10;
          AppendShiftedPointFlagAndBumpCount(iVar15,1);
          puVar10 = puVar10 + 2;
        } while (puVar10 < *(uint **)(local_c + 0x124));
        *(uint **)(local_c + 0x124) = local_10;
        local_1c = iVar15;
        break;
      case 5:
      case 6:
        bVar17 = iVar9 == 5;
        iVar9 = Outline_CloseOnceAppendNearAf(iVar15);
        if ((iVar9 != 0) || (iVar9 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar9 != 0)) goto LAB_007e2242;
        puVar10 = local_10;
        if (*(uint **)(local_c + 0x124) <= local_10) goto LAB_007e1b98;
        do {
          if (bVar17) {
            uVar8 = uVar8 + *puVar10;
          }
          else {
            iVar15 = iVar15 + *puVar10;
            local_1c = iVar15;
          }
          iVar9 = Outline_GrowAppendFlag1NearAf(iVar15);
          if (iVar9 != 0) goto LAB_007e2242;
          puVar10 = puVar10 + 1;
          bVar17 = (bool)(bVar17 ^ 1);
        } while (puVar10 < *(uint **)(local_c + 0x124));
        *(uint **)(local_c + 0x124) = local_10;
        break;
      case 7:
        if ((int)local_18 % 6 != 0) {
          return 0x501;
        }
        iVar9 = Outline_CloseOnceAppendNearAf(iVar15);
        if ((iVar9 != 0) || (iVar9 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar9 != 0)) goto LAB_007e2242;
        if (*(uint **)(local_c + 0x124) <= local_10) goto LAB_007e1b98;
        puVar10 = local_10 + 2;
        do {
          uVar13 = puVar10[-1];
          uVar2 = puVar10[-2];
          AppendShiftedPointFlagAndBumpCount(iVar15 + uVar13,0);
          uVar3 = *puVar10;
          iVar15 = iVar15 + uVar13 + puVar10[1];
          AppendShiftedPointFlagAndBumpCount(iVar15,0);
          uVar8 = uVar8 + uVar2 + uVar3 + puVar10[2];
          iVar15 = iVar15 + puVar10[3];
          AppendShiftedPointFlagAndBumpCount(iVar15,1);
          puVar6 = puVar10 + 4;
          puVar10 = puVar10 + 6;
        } while (puVar6 < *(uint **)(local_c + 0x124));
        *(uint **)(local_c + 0x124) = local_10;
        local_1c = iVar15;
        break;
      case 8:
        iVar9 = Outline_CloseOnceAppendNearAf(iVar15);
        if (iVar9 != 0) {
LAB_007e2242:
          return *(undefined4 *)(local_8 + 0x54);
        }
        uVar13 = local_18;
        puVar10 = local_10;
        if ((local_18 & 1) != 0) {
          iVar15 = iVar15 + *local_10;
          puVar10 = local_10 + 1;
          uVar13 = local_18 - 1;
          local_1c = iVar15;
        }
        uVar13 = uVar13 & 0x80000003;
        bVar17 = uVar13 == 0;
        if ((int)uVar13 < 0) {
          bVar17 = (uVar13 - 1 | 0xfffffffc) == 0xffffffff;
        }
        if (!bVar17) {
          return 0x501;
        }
        iVar9 = thunk_Outline_GrowPointsAndContours_NearAf();
        if (iVar9 != 0) goto LAB_007e2242;
        if (*(uint **)(local_c + 0x124) <= puVar10) goto LAB_007e1b98;
        do {
          uVar13 = *puVar10;
          AppendShiftedPointFlagAndBumpCount(iVar15,0);
          uVar2 = puVar10[1];
          iVar15 = iVar15 + puVar10[2];
          AppendShiftedPointFlagAndBumpCount(iVar15,0);
          uVar8 = uVar8 + uVar13 + uVar2 + puVar10[3];
          AppendShiftedPointFlagAndBumpCount(iVar15,1);
          puVar10 = puVar10 + 4;
        } while (puVar10 < *(uint **)(local_c + 0x124));
        *(uint **)(local_c + 0x124) = local_10;
        local_1c = iVar15;
        break;
      case 9:
      case 0xc:
        iVar11 = Outline_CloseOnceAppendNearAf(iVar15);
        if (iVar11 != 0) goto LAB_007e2242;
        if ((int)local_18 < 4) {
          return 0x501;
        }
        uVar13 = local_18 & 0x80000003;
        if ((int)uVar13 < 0) {
          uVar13 = (uVar13 - 1 | 0xfffffffc) + 1;
        }
        if (1 < (int)uVar13) {
          return 0x501;
        }
        iVar11 = thunk_Outline_GrowPointsAndContours_NearAf();
        if (iVar11 != 0) {
          return 0x501;
        }
        bVar17 = iVar9 == 9;
        puVar10 = local_10 + 2;
        do {
          uVar13 = puVar10[-2];
          local_18 = local_18 - 4;
          if (bVar17) {
            AppendShiftedPointFlagAndBumpCount(iVar15,0);
            uVar2 = *puVar10;
            uVar8 = uVar8 + uVar13 + puVar10[-1];
            AppendShiftedPointFlagAndBumpCount(iVar15 + uVar2,0);
            iVar15 = iVar15 + uVar2 + puVar10[1];
            if (local_18 == 1) {
              uVar8 = uVar8 + puVar10[2];
            }
          }
          else {
            iVar15 = iVar15 + uVar13;
            AppendShiftedPointFlagAndBumpCount(iVar15,0);
            uVar13 = puVar10[-1];
            iVar15 = iVar15 + *puVar10;
            AppendShiftedPointFlagAndBumpCount(iVar15,0);
            uVar8 = uVar8 + uVar13 + puVar10[1];
            if (local_18 == 1) {
              iVar15 = iVar15 + puVar10[2];
            }
          }
          AppendShiftedPointFlagAndBumpCount(iVar15,1);
          bVar17 = (bool)(bVar17 ^ 1);
          puVar10 = puVar10 + 4;
        } while (3 < (int)local_18);
        *(uint **)(local_c + 0x124) = local_10;
        local_1c = iVar15;
        break;
      case 10:
        param_3 = (int)(local_18 - 2) / 6;
        if ((int)local_18 < 8) {
          return 0x501;
        }
        if ((int)(local_18 - 2) % 6 != 0) {
          return 0x501;
        }
        iVar9 = Outline_CloseOnceAppendNearAf(iVar15);
        if ((iVar9 != 0) || (iVar9 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar9 != 0)) goto LAB_007e2242;
        puVar10 = local_10;
        if (0 < (int)param_3) {
          do {
            uVar13 = *puVar10;
            uVar2 = puVar10[1];
            AppendShiftedPointFlagAndBumpCount(iVar15 + uVar2,0);
            uVar3 = puVar10[2];
            iVar15 = iVar15 + uVar2 + puVar10[3];
            AppendShiftedPointFlagAndBumpCount(iVar15,0);
            iVar15 = iVar15 + puVar10[5];
            uVar8 = uVar8 + uVar13 + uVar3 + puVar10[4];
            AppendShiftedPointFlagAndBumpCount(iVar15,1);
            puVar10 = puVar10 + 6;
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
        uVar8 = uVar8 + *puVar10;
        iVar15 = iVar15 + puVar10[1];
        goto LAB_007e1b88;
      case 0xb:
        param_3 = (int)(local_18 - 6) / 2;
        if ((int)local_18 < 8) {
          return 0x501;
        }
        if ((local_18 & 1) != 0) {
          return 0x501;
        }
        iVar9 = Outline_CloseOnceAppendNearAf(iVar15);
        if ((iVar9 != 0) || (iVar9 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar9 != 0)) goto LAB_007e2242;
        puVar10 = local_10;
        if (0 < (int)param_3) {
          do {
            iVar15 = iVar15 + puVar10[1];
            uVar8 = uVar8 + *puVar10;
            AppendShiftedPointFlagAndBumpCount(iVar15,1);
            puVar10 = puVar10 + 2;
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
        uVar13 = *puVar10;
        uVar2 = puVar10[1];
        AppendShiftedPointFlagAndBumpCount(iVar15 + uVar2,0);
        uVar3 = puVar10[2];
        iVar15 = iVar15 + uVar2 + puVar10[3];
        AppendShiftedPointFlagAndBumpCount(iVar15,0);
        uVar8 = uVar8 + uVar13 + uVar3 + puVar10[4];
        iVar15 = iVar15 + puVar10[5];
        goto LAB_007e1b88;
      case 0xd:
        iVar9 = Outline_CloseOnceAppendNearAf(iVar15);
        if (iVar9 != 0) goto LAB_007e2242;
        uVar13 = local_18;
        puVar10 = local_10;
        if ((local_18 & 1) != 0) {
          uVar8 = uVar8 + *local_10;
          puVar10 = local_10 + 1;
          uVar13 = local_18 - 1;
        }
        uVar13 = uVar13 & 0x80000003;
        bVar17 = uVar13 == 0;
        if ((int)uVar13 < 0) {
          bVar17 = (uVar13 - 1 | 0xfffffffc) == 0xffffffff;
        }
        if (!bVar17) {
          return 0x501;
        }
        iVar9 = thunk_Outline_GrowPointsAndContours_NearAf();
        if (iVar9 != 0) goto LAB_007e2242;
        if (*(uint **)(local_c + 0x124) <= puVar10) goto LAB_007e1b98;
        do {
          uVar13 = *puVar10;
          AppendShiftedPointFlagAndBumpCount(iVar15 + uVar13,0);
          iVar15 = iVar15 + uVar13 + puVar10[2];
          uVar8 = uVar8 + puVar10[1];
          AppendShiftedPointFlagAndBumpCount(iVar15,0);
          iVar15 = iVar15 + puVar10[3];
          AppendShiftedPointFlagAndBumpCount(iVar15,1);
          puVar10 = puVar10 + 4;
        } while (puVar10 < *(uint **)(local_c + 0x124));
        *(uint **)(local_c + 0x124) = local_10;
        local_1c = iVar15;
        break;
      case 0xe:
        iVar9 = Outline_CloseOnceAppendNearAf(iVar15);
        if ((iVar9 != 0) || (iVar9 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar9 != 0)) goto LAB_007e2242;
        param_3 = 6;
        puVar10 = local_10;
        do {
          uVar8 = uVar8 + *puVar10;
          iVar15 = iVar15 + puVar10[1];
          if ((param_3 == 3) || (param_3 == 0)) {
            uVar13 = 1;
          }
          else {
            uVar13 = param_3 & 0xffffff00;
          }
          AppendShiftedPointFlagAndBumpCount(iVar15,uVar13);
          puVar10 = puVar10 + 2;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
        *(uint **)(local_c + 0x124) = local_10;
        local_1c = iVar15;
        break;
      case 0xf:
        iVar9 = Outline_CloseOnceAppendNearAf(iVar15);
        if ((iVar9 != 0) || (iVar9 = thunk_Outline_GrowPointsAndContours_NearAf(), puVar10 = local_10, iVar9 != 0))
        goto LAB_007e2242;
        uVar13 = *local_10;
        AppendShiftedPointFlagAndBumpCount(iVar15,0);
        uVar2 = puVar10[1];
        iVar9 = iVar15 + puVar10[2];
        AppendShiftedPointFlagAndBumpCount(iVar9,0);
        uVar3 = puVar10[3];
        AppendShiftedPointFlagAndBumpCount(iVar9,1);
        uVar4 = puVar10[4];
        AppendShiftedPointFlagAndBumpCount(iVar9,0);
        uVar5 = puVar10[5];
        local_1c = iVar15;
        AppendShiftedPointFlagAndBumpCount(iVar15,0);
        uVar8 = uVar8 + uVar13 + uVar2 + uVar3 + uVar4 + uVar5 + puVar10[6];
        AppendShiftedPointFlagAndBumpCount(iVar15,1);
        *(uint **)(local_c + 0x124) = puVar10;
        break;
      case 0x10:
        iVar9 = Outline_CloseOnceAppendNearAf(iVar15);
        if ((iVar9 != 0) || (iVar9 = thunk_Outline_GrowPointsAndContours_NearAf(), puVar10 = local_10, iVar9 != 0))
        goto LAB_007e2242;
        uVar13 = *local_10;
        uVar2 = local_10[1];
        AppendShiftedPointFlagAndBumpCount(iVar15 + uVar2,0);
        uVar3 = puVar10[2];
        iVar9 = iVar15 + uVar2 + puVar10[3];
        AppendShiftedPointFlagAndBumpCount(iVar9,0);
        uVar2 = puVar10[4];
        AppendShiftedPointFlagAndBumpCount(iVar9,1);
        uVar4 = puVar10[5];
        AppendShiftedPointFlagAndBumpCount(iVar9,0);
        uVar5 = puVar10[6];
        AppendShiftedPointFlagAndBumpCount(puVar10[7] + iVar9,0);
        uVar8 = uVar8 + uVar13 + uVar3 + uVar2 + uVar4 + uVar5 + puVar10[8];
        local_1c = iVar15;
        AppendShiftedPointFlagAndBumpCount(iVar15,1);
        *(uint **)(local_c + 0x124) = puVar10;
        break;
      case 0x11:
        iVar11 = 0;
        param_3 = 0;
        iVar9 = Outline_CloseOnceAppendNearAf(iVar15);
        if ((iVar9 != 0) || (iVar9 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar9 != 0)) goto LAB_007e2242;
        iVar9 = 5;
        puVar10 = local_10;
        do {
          param_3 = param_3 + *puVar10;
          iVar11 = iVar11 + puVar10[1];
          puVar10 = puVar10 + 2;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        if ((int)param_3 < 0) {
          param_3 = -param_3;
        }
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        bVar17 = iVar11 < (int)param_3;
        param_3 = 5;
        puVar10 = local_10;
        local_1c = iVar15;
        local_18 = uVar8;
        do {
          iVar15 = iVar15 + puVar10[1];
          uVar8 = uVar8 + *puVar10;
          AppendShiftedPointFlagAndBumpCount(iVar15,CONCAT31((int3)(param_3 >> 8),param_3 == 3));
          puVar10 = puVar10 + 2;
          param_3 = param_3 + -1;
        } while (0 < (int)param_3);
        if (bVar17) {
          uVar8 = uVar8 + *puVar10;
          iVar15 = local_1c;
        }
        else {
          iVar15 = iVar15 + *puVar10;
          uVar8 = local_18;
        }
LAB_007e1b88:
        local_1c = iVar15;
        AppendShiftedPointFlagAndBumpCount(iVar15,1);
LAB_007e1b98:
        *(uint **)(local_c + 0x124) = local_10;
        break;
      case 0x12:
        DropMatchingEndPointAndStoreContourEnd();
        Outline_AddSpanThenReset();
        return 0;
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
        *(int *)(local_c + 0x304) = *(int *)(local_c + 0x304) + (int)local_18 / 2;
        *(uint **)(local_c + 0x124) = local_10;
        break;
      case 0x17:
      case 0x18:
        *(int *)(local_c + 0x304) = *(int *)(local_c + 0x304) + (int)local_18 / 2;
        local_14 = local_14 + (*(int *)(local_c + 0x304) + 7 >> 3);
        if (local_24 <= local_14) {
          return 3;
        }
        goto LAB_007e1b98;
      case 0x19:
        if ((int)*puVar10 < 0) {
          *puVar10 = -*puVar10;
        }
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x1a:
        *puVar10 = *puVar10 + puVar10[1];
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x1b:
        *puVar10 = *puVar10 - puVar10[1];
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x1c:
        uVar13 = FT_DivFixShift16();
        *puVar10 = uVar13;
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x1d:
        *puVar10 = -*puVar10;
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x1e:
        uVar13 = local_28;
        if (0x7fff < (int)local_28) {
          uVar13 = local_28 + 1;
        }
        *puVar10 = uVar13;
        local_28 = Fixed16_MulFix();
        if (local_28 == 0) {
          local_28 = 0x2873;
        }
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x1f:
        uVar13 = Fixed16_MulFix();
        *puVar10 = uVar13;
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x20:
        uVar13 = *puVar10;
        if ((int)uVar13 < 1) {
          *puVar10 = 0;
          *(uint **)(local_c + 0x124) = puVar10 + 1;
        }
        else {
          iVar9 = FT_DivFixShift16();
          param_3 = (int)(iVar9 + 1 + uVar13) >> 1;
          if (param_3 != uVar13) {
            do {
              iVar9 = FT_DivFixShift16();
              uVar13 = (int)(iVar9 + 1 + param_3) >> 1;
              bVar17 = uVar13 != param_3;
              param_3 = uVar13;
            } while (bVar17);
          }
          *puVar10 = param_3;
          *(uint **)(local_c + 0x124) = puVar10 + 1;
        }
        break;
      default:
        return 7;
      case 0x22:
        goto switchD_007e1288_caseD_22;
      case 0x23:
        uVar13 = *puVar10;
        *puVar10 = puVar10[1];
        puVar10[1] = uVar13;
        *(uint **)(local_c + 0x124) = puVar10 + 2;
        break;
      case 0x24:
        iVar9 = (int)*(short *)((int)puVar10 + 2);
        if (iVar9 < 0) {
          iVar9 = 0;
        }
        else if ((int)(local_18 - 2) < iVar9) {
          iVar9 = local_18 - 2;
        }
        *puVar10 = *(uint *)((int)puVar10 - (iVar9 * 4 + 4));
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x25:
        iVar9 = (int)*(short *)((int)puVar10 + 2);
        local_30 = (int)*(short *)((int)puVar10 + 6);
        if (iVar9 < 1) {
          iVar9 = 1;
        }
        puVar10 = puVar10 + -iVar9;
        if (puVar10 < local_10) {
          return 0x501;
        }
        if (local_30 < 0) {
          local_18 = -local_30;
          do {
            uVar13 = *puVar10;
            iVar11 = iVar9 + -1;
            puVar16 = puVar10;
            puVar6 = puVar10;
            if (0 < iVar9 + -1) {
              for (; iVar15 = local_1c, iVar11 != 0; iVar11 = iVar11 + -1) {
                *puVar16 = puVar6[1];
                puVar16 = puVar16 + 1;
                puVar6 = puVar6 + 1;
              }
            }
            puVar10[iVar9 + -1] = uVar13;
            local_18 = local_18 + -1;
          } while (local_18 != 0);
        }
        else if (0 < local_30) {
          do {
            uVar13 = puVar10[iVar9 + -1];
            for (iVar11 = iVar9 + -2; -1 < iVar11; iVar11 = iVar11 + -1) {
              puVar10[iVar11 + 1] = puVar10[iVar11];
            }
            local_30 = local_30 + -1;
            *puVar10 = uVar13;
          } while (local_30 != 0);
          *(uint **)(local_c + 0x124) = puVar10 + iVar9;
          break;
        }
        *(uint **)(local_c + 0x124) = puVar10 + iVar9;
        break;
      case 0x26:
        puVar10[1] = *puVar10;
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x27:
        iVar9 = (int)*(short *)((int)puVar10 + 6);
        if ((iVar9 < 0) || (*(int *)(local_c + 0x30c) <= iVar9)) goto switchD_007e1288_caseD_22;
        *(uint *)(*(int *)(local_c + 0x308) + iVar9 * 4) = *puVar10;
        *(uint **)(local_c + 0x124) = puVar10;
        break;
      case 0x28:
        iVar9 = (int)*(short *)((int)puVar10 + 2);
        uVar13 = 0;
        if ((-1 < iVar9) && (iVar9 < *(int *)(local_c + 0x30c))) {
          uVar13 = *(uint *)(*(int *)(local_c + 0x308) + iVar9 * 4);
        }
        *puVar10 = uVar13;
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x2b:
        if ((*puVar10 == 0) || (puVar10[1] == 0)) {
          *puVar10 = 0;
          *(uint **)(local_c + 0x124) = puVar10 + 1;
        }
        else {
          *puVar10 = 0x10000;
          *(uint **)(local_c + 0x124) = puVar10 + 1;
        }
        break;
      case 0x2c:
        if ((*puVar10 == 0) && (puVar10[1] == 0)) {
          *puVar10 = 0;
          *(uint **)(local_c + 0x124) = puVar10 + 1;
        }
        else {
          *puVar10 = 0x10000;
          *(uint **)(local_c + 0x124) = puVar10 + 1;
        }
        break;
      case 0x2e:
        *puVar10 = (*puVar10 != 0) - 1 & 0x10000;
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x2f:
        if ((int)puVar10[3] < (int)puVar10[2]) {
          *puVar10 = puVar10[1];
        }
        *(uint **)(local_c + 0x124) = puVar10 + 1;
        break;
      case 0x30:
        uVar13 = (int)*(short *)((int)puVar10 + 2) + *(int *)(local_c + 0x318);
        if ((*(uint *)(local_c + 0x310) <= uVar13) ||
           (0x1f < ((int)local_20 + (-0x128 - local_c)) / 0xc)) {
switchD_007e102e_caseD_2:
          return 3;
        }
        local_20[2] = (int)local_14;
        piVar12 = local_20 + 3;
        *piVar12 = *(int *)(*(int *)(local_c + 800) + uVar13 * 4);
        local_20[4] = *(int *)(*(int *)(local_c + 800) + 4 + uVar13 * 4);
        local_20[5] = *piVar12;
        if (*piVar12 == 0) {
          return 3;
        }
        *(int **)(local_c + 0x2b4) = piVar12;
        local_14 = (byte *)*piVar12;
        goto LAB_007e2136;
      case 0x31:
        uVar13 = (int)*(short *)((int)puVar10 + 2) + *(int *)(local_c + 0x31c);
        if (*(uint *)(local_c + 0x314) <= uVar13) {
          return 3;
        }
        if (0x1f < ((int)local_20 + (-0x128 - local_c)) / 0xc) {
          return 3;
        }
        local_20[2] = (int)local_14;
        piVar12 = local_20 + 3;
        *piVar12 = *(int *)(*(int *)(local_c + 0x324) + uVar13 * 4);
        local_20[4] = *(int *)(*(int *)(local_c + 0x324) + 4 + uVar13 * 4);
        local_20[5] = *piVar12;
        if (*piVar12 == 0) {
          return 3;
        }
        *(int **)(local_c + 0x2b4) = piVar12;
        local_14 = (byte *)*piVar12;
        local_24 = (byte *)local_20[4];
        *(uint **)(local_c + 0x124) = puVar10;
        local_20 = piVar12;
        break;
      case 0x32:
        if (*(uint *)(local_c + 0x2b4) <= local_c + 0x128U) {
          return 3;
        }
        *(uint *)(local_c + 0x2b4) = *(uint *)(local_c + 0x2b4) - 0xc;
        piVar12 = *(int **)(local_c + 0x2b4);
        local_14 = (byte *)piVar12[2];
LAB_007e2136:
        local_24 = (byte *)piVar12[1];
        local_20 = piVar12;
switchD_007e1288_caseD_22:
        *(uint **)(local_c + 0x124) = puVar10;
      }
LAB_007e222f:
    } while (local_14 < local_24);
  }
  return 0;
}

