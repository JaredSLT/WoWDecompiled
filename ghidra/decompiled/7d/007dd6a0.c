
undefined4 __fastcall T1_ExecCharstringNearSpan(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint *puVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int local_1c;
  int *local_18;
  byte *local_14;
  int *local_10;
  int local_c;
  byte *local_8;
  
  *(int *)(param_1 + 0x47c) = param_1 + 0x7c;
  local_18 = (int *)(param_1 + 0x480);
  *(int **)(param_1 + 0x54c) = local_18;
  local_14 = param_2 + param_3;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(byte **)(param_1 + 0x488) = local_14;
  *(byte **)(param_1 + 0x484) = param_2;
  *local_18 = (int)param_2;
  local_c = *(int *)(param_1 + 0x2c);
  if (local_14 <= param_2) {
    return 0;
  }
  do {
    piVar11 = *(int **)(param_1 + 0x47c);
    pbVar4 = param_2 + 1;
    local_8 = pbVar4;
    switch(*param_2) {
    case 1:
      iVar5 = 0x10;
      break;
    default:
      bVar1 = *param_2;
      if (bVar1 < 0x20) {
        return 3;
      }
      if (bVar1 < 0xf7) {
        iVar5 = bVar1 - 0x8b;
      }
      else {
        local_8 = param_2 + 2;
        if (local_14 < local_8) {
          return 3;
        }
        bVar1 = *param_2;
        if (bVar1 < 0xfb) {
          iVar5 = (uint)bVar1 * 0x100 + -0xf694 + (uint)param_2[1];
        }
        else {
          iVar5 = ((uint)bVar1 * -0x100 + 0xfa94) - (uint)param_2[1];
        }
      }
      goto LAB_007dd8d2;
    case 3:
      iVar5 = 0x12;
      break;
    case 4:
      iVar5 = 0xe;
      break;
    case 5:
      iVar5 = 9;
      break;
    case 6:
      iVar5 = 6;
      break;
    case 7:
      iVar5 = 0xd;
      break;
    case 8:
      iVar5 = 0xb;
      break;
    case 9:
      iVar5 = 5;
      break;
    case 10:
      iVar5 = 0x16;
      break;
    case 0xb:
      iVar5 = 0x18;
      break;
    case 0xc:
      if (local_14 < pbVar4) {
        return 3;
      }
      pbVar8 = param_2 + 2;
      local_8 = pbVar8;
      switch(*pbVar4) {
      case 0:
        iVar5 = 0xf;
        break;
      case 1:
        iVar5 = 0x13;
        break;
      case 2:
        iVar5 = 0x11;
        break;
      default:
        goto switchD_007dd75d_caseD_15;
      case 6:
        iVar5 = 3;
        break;
      case 7:
        iVar5 = 4;
        break;
      case 0xc:
        iVar5 = 0x14;
        break;
      case 0x10:
        if ((int)((int)piVar11 + (-0x7c - param_1) & 0xfffffffcU) < 8) {
          return 3;
        }
        local_10 = piVar11 + -2;
        iVar5 = piVar11[-1];
        switch(iVar5) {
        case 0:
          if (*local_10 != 3) {
            return 3;
          }
          if (*(int *)(param_1 + 0x584) == 0) {
            return 3;
          }
          if (*(int *)(param_1 + 0x588) != 7) {
            return 3;
          }
          local_8 = param_2 + 8;
          if (local_14 < local_8) {
            return 3;
          }
          if (*pbVar8 != 0xc) {
            return 3;
          }
          if (param_2[3] != 0x11) {
            return 3;
          }
          if (param_2[4] != 0xc) {
            return 3;
          }
          if (param_2[5] != 0x11) {
            return 3;
          }
          if (param_2[6] != 0xc) {
            return 3;
          }
          if (param_2[7] != 0x21) {
            return 3;
          }
          *(undefined4 *)(param_1 + 0x584) = 0;
          *(int **)(param_1 + 0x47c) = local_10;
          break;
        case 1:
          if (*local_10 != 0) {
            return 3;
          }
          *(undefined4 *)(param_1 + 0x584) = 1;
          *(undefined4 *)(param_1 + 0x588) = 0;
          iVar5 = Outline_CloseOnceAppendNearSpan(local_c);
          if ((iVar5 != 0) || (iVar5 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar5 != 0)) goto LAB_007dd978;
          goto LAB_007ddb8e;
        case 2:
          if (*local_10 != 0) {
            return 3;
          }
          uVar10 = *(uint *)(param_1 + 0x588);
          *(uint *)(param_1 + 0x588) = uVar10 + 1;
          if (((int)uVar10 < 1) || (6 < (int)uVar10)) goto LAB_007ddb8e;
          if ((uVar10 == 3) || (uVar10 == 6)) {
            AppendPointMaybeShift16IncCount(local_c,1);
            *(int **)(param_1 + 0x47c) = local_10;
          }
          else {
            AppendPointMaybeShift16IncCount(local_c,uVar10 & 0xffffff00);
            *(int **)(param_1 + 0x47c) = local_10;
          }
          break;
        case 3:
          if (*local_10 != 1) {
            return 3;
          }
          if (local_14 < param_2 + 4) {
            return 3;
          }
          if (*pbVar8 != 0xc) {
            return 3;
          }
          if (param_2[3] != 0x11) {
            return 3;
          }
          *(int **)(param_1 + 0x47c) = local_10;
          local_8 = param_2 + 4;
          break;
        default:
          goto switchD_007dd75d_caseD_15;
        case 0xc:
        case 0xd:
          *(int *)(param_1 + 0x47c) = param_1 + 0x7c;
          break;
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
          puVar3 = *(uint **)(param_1 + 0x5c4);
          if (puVar3 == (uint *)0x0) {
            return 3;
          }
          iVar5 = ((iVar5 == 0x12) - 0xd) + iVar5;
          if (*local_10 != *puVar3 * iVar5) {
            return 3;
          }
          local_10 = local_10 + -(*puVar3 * iVar5);
          piVar11 = local_10;
          if (local_10 < (int *)(param_1 + 0x7cU)) {
            return 3;
          }
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            local_1c = *piVar11;
            uVar10 = 1;
            if (1 < *puVar3) {
              do {
                iVar6 = Fixed16_MulFix();
                local_1c = local_1c + iVar6;
                uVar10 = uVar10 + 1;
              } while (uVar10 < *puVar3);
            }
            *piVar11 = local_1c;
            piVar11 = piVar11 + 1;
          }
LAB_007ddb8e:
          *(int **)(param_1 + 0x47c) = local_10;
        }
        goto LAB_007ddf3b;
      case 0x11:
        iVar5 = 0x17;
        break;
      case 0x21:
        iVar5 = 0x19;
      }
      break;
    case 0xd:
      iVar5 = 2;
      break;
    case 0xe:
      iVar5 = 1;
      break;
    case 0x15:
      iVar5 = 10;
      break;
    case 0x16:
      iVar5 = 7;
      break;
    case 0x1e:
      iVar5 = 0xc;
      break;
    case 0x1f:
      iVar5 = 8;
      break;
    case 0xff:
      local_8 = param_2 + 5;
      if (local_14 < local_8) {
        return 3;
      }
      iVar5 = CONCAT31(CONCAT21(CONCAT11(*pbVar4,param_2[2]),param_2[3]),param_2[4]);
LAB_007dd8d2:
      if (0x3ff < (int)((int)piVar11 + (-0x7c - param_1) & 0xfffffffcU)) {
        return 3;
      }
      *piVar11 = iVar5;
      *(int **)(param_1 + 0x47c) = piVar11 + 1;
      goto LAB_007ddf3b;
    }
    if ((int)piVar11 + (-0x7c - param_1) >> 2 < *(int *)(&UNK_0081fc80 + iVar5 * 4)) {
switchD_007dd75d_caseD_15:
      return 3;
    }
    piVar11 = piVar11 + -*(int *)(&UNK_0081fc80 + iVar5 * 4);
    switch(iVar5) {
    case 1:
      DropDuplicateEndpointWriteIndex();
      Outline_AddSpanThenReset();
      return 0;
    case 2:
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *piVar11;
      *(int *)(param_1 + 0x38) = piVar11[1];
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(int *)(param_1 + 0x18) = *piVar11;
      cVar2 = *(char *)(param_1 + 0x58);
      local_c = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      goto joined_r0x007ddc07;
    case 3:
      uVar7 = T1_Seac_BuildComposite_TagComp(piVar11[1],piVar11[2],piVar11[3],piVar11[4]);
      return uVar7;
    case 4:
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + *piVar11;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + piVar11[1];
      *(int *)(param_1 + 0x38) = piVar11[2];
      *(int *)(param_1 + 0x3c) = piVar11[3];
      *(int *)(param_1 + 0x18) = *piVar11;
      local_c = piVar11[1];
      *(int *)(param_1 + 0x1c) = local_c;
      cVar2 = *(char *)(param_1 + 0x58);
joined_r0x007ddc07:
      if (cVar2 != '\0') {
        return 0;
      }
      break;
    case 5:
      DropDuplicateEndpointWriteIndex();
      *(undefined1 *)(param_1 + 0x50) = 0;
      break;
    case 6:
      iVar5 = Outline_CloseOnceAppendNearSpan(local_c);
      if (iVar5 != 0) goto LAB_007dd978;
      goto LAB_007dde2d;
    case 7:
      goto LAB_007ddc51;
    case 8:
      iVar5 = Outline_CloseOnceAppendNearSpan(local_c);
      if ((iVar5 != 0) || (iVar5 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar5 != 0)) goto LAB_007dd978;
      AppendPointMaybeShift16IncCount(local_c,0);
      iVar5 = piVar11[2];
      AppendPointMaybeShift16IncCount(local_c + iVar5,0);
      local_c = local_c + iVar5 + piVar11[3];
      AppendPointMaybeShift16IncCount(local_c,1);
      break;
    case 9:
      iVar5 = Outline_CloseOnceAppendNearSpan(local_c);
      if (iVar5 != 0) goto LAB_007dd978;
      iVar5 = piVar11[1];
      goto LAB_007dde28;
    case 10:
      local_c = local_c + piVar11[1];
      goto LAB_007ddc51;
    case 0xb:
      iVar5 = Outline_CloseOnceAppendNearSpan(local_c);
      if ((iVar5 != 0) || (iVar5 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar5 != 0)) goto LAB_007dd978;
      iVar5 = piVar11[1];
      AppendPointMaybeShift16IncCount(local_c + iVar5,0);
      local_c = local_c + iVar5 + piVar11[3];
      AppendPointMaybeShift16IncCount(local_c,0);
      local_c = local_c + piVar11[5];
      AppendPointMaybeShift16IncCount(local_c,1);
      break;
    case 0xc:
      iVar5 = Outline_CloseOnceAppendNearSpan(local_c);
      if ((iVar5 != 0) || (iVar5 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar5 != 0)) goto LAB_007dd978;
      iVar5 = *piVar11;
      AppendPointMaybeShift16IncCount(local_c + iVar5,0);
      local_c = local_c + iVar5 + piVar11[2];
      AppendPointMaybeShift16IncCount(local_c,0);
      AppendPointMaybeShift16IncCount(local_c,1);
      break;
    case 0xd:
      iVar5 = Outline_CloseOnceAppendNearSpan(local_c);
      if (iVar5 != 0) goto LAB_007dd978;
      iVar5 = *piVar11;
LAB_007dde28:
      local_c = local_c + iVar5;
LAB_007dde2d:
      iVar5 = Outline_GrowAppendFlag1NearSpan(local_c);
      if (iVar5 != 0) {
LAB_007dd978:
        return *(undefined4 *)(param_1 + 0x54);
      }
      break;
    case 0xe:
      local_c = local_c + *piVar11;
LAB_007ddc51:
      if (*(int *)(param_1 + 0x584) == 0) {
        *(undefined1 *)(param_1 + 0x50) = 0;
      }
      break;
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      break;
    case 0x14:
      if (piVar11[1] == 0) {
        return 3;
      }
      *piVar11 = *piVar11 / piVar11[1];
    case 0x17:
      piVar11 = piVar11 + 1;
      break;
    default:
      goto switchD_007dd75d_caseD_15;
    case 0x16:
      iVar5 = *piVar11;
      if (iVar5 < 0) {
        return 3;
      }
      if (*(int *)(param_1 + 0x560) <= iVar5) {
        return 3;
      }
      if (0xf < ((int)local_18 + (-0x480 - param_1)) / 0xc) {
        return 3;
      }
      *local_18 = (int)local_8;
      piVar9 = local_18 + 3;
      iVar6 = *(int *)(param_1 + 0x55c) + *(int *)(*(int *)(param_1 + 0x564) + iVar5 * 4);
      local_18[4] = iVar6;
      if (*(int *)(param_1 + 0x568) == 0) {
        iVar6 = *(int *)(*(int *)(param_1 + 0x564) + 4 + iVar5 * 4);
      }
      else {
        iVar6 = *(int *)(*(int *)(param_1 + 0x568) + iVar5 * 4) + iVar6;
      }
      local_18[5] = iVar6;
      *piVar9 = local_18[4];
      if (local_18[4] == 0) {
        return 3;
      }
      *(int **)(param_1 + 0x54c) = piVar9;
      local_8 = (byte *)local_18[4];
      local_14 = (byte *)local_18[5];
      local_18 = piVar9;
      break;
    case 0x18:
      if (local_18 <= (int *)(param_1 + 0x480U)) {
        return 3;
      }
      local_8 = (byte *)local_18[-3];
      local_14 = (byte *)local_18[-1];
      *(int **)(param_1 + 0x54c) = local_18 + -3;
      local_18 = local_18 + -3;
    }
    *(int **)(param_1 + 0x47c) = piVar11;
LAB_007ddf3b:
    param_2 = local_8;
    if (local_14 <= local_8) {
      return 0;
    }
  } while( true );
}

