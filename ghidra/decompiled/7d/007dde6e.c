
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 OpcodeCont_Case16_StoreFrame54c_From564(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  int unaff_EBP;
  int unaff_ESI;
  uint uVar18;
  int *unaff_EDI;
  
switchD_007dd75d_caseD_16:
  iVar12 = *unaff_EDI;
  if (((-1 < iVar12) && (iVar12 < *(int *)(unaff_ESI + 0x560))) &&
     (puVar10 = *(undefined4 **)(unaff_EBP + -0x14),
     ((int)puVar10 + (-0x480 - unaff_ESI)) / 0xc < 0x10)) {
    *puVar10 = *(undefined4 *)(unaff_EBP + -4);
    piVar17 = puVar10 + 3;
    iVar15 = *(int *)(unaff_ESI + 0x55c) + *(int *)(*(int *)(unaff_ESI + 0x564) + iVar12 * 4);
    puVar10[4] = iVar15;
    iVar14 = *(int *)(unaff_ESI + 0x568);
    *(int **)(unaff_EBP + -0x14) = piVar17;
    if (iVar14 == 0) {
      iVar15 = *(int *)(*(int *)(unaff_ESI + 0x564) + 4 + iVar12 * 4);
    }
    else {
      iVar15 = *(int *)(iVar14 + iVar12 * 4) + iVar15;
    }
    puVar10[5] = iVar15;
    *piVar17 = puVar10[4];
    if (puVar10[4] != 0) {
      *(int **)(unaff_ESI + 0x54c) = piVar17;
      uVar16 = puVar10[5];
      *(undefined4 *)(unaff_EBP + -4) = puVar10[4];
      *(undefined4 *)(unaff_EBP + -0x10) = uVar16;
switchD_007dd75d_caseD_f:
      *(int **)(unaff_ESI + 0x47c) = unaff_EDI;
LAB_007ddf3b:
      if (*(uint *)(unaff_EBP + -0x10) <= *(uint *)(unaff_EBP + -4)) {
        return 0;
      }
      pbVar5 = *(byte **)(unaff_EBP + -4);
      pbVar6 = *(byte **)(unaff_EBP + -0x10);
      bVar1 = *pbVar5;
      *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(unaff_ESI + 0x47c);
      *(byte **)(unaff_EBP + -4) = pbVar5 + 1;
      switch(bVar1) {
      case 1:
        iVar12 = 0x10;
        goto LAB_007dd731;
      default:
        bVar1 = *pbVar5;
        if (bVar1 < 0x20) {
          return 3;
        }
        if (bVar1 < 0xf7) {
          iVar12 = bVar1 - 0x8b;
        }
        else {
          *(byte **)(unaff_EBP + -4) = pbVar5 + 2;
          if (pbVar6 < pbVar5 + 2) {
            return 3;
          }
          bVar1 = *pbVar5;
          if (bVar1 < 0xfb) {
            iVar12 = (uint)bVar1 * 0x100 + -0xf694 + (uint)pbVar5[1];
          }
          else {
            iVar12 = ((uint)bVar1 * -0x100 + 0xfa94) - (uint)pbVar5[1];
          }
        }
        break;
      case 3:
        iVar12 = 0x12;
        goto LAB_007dd731;
      case 4:
        iVar12 = 0xe;
        goto LAB_007dd731;
      case 5:
        iVar12 = 9;
        goto LAB_007dd731;
      case 6:
        iVar12 = 6;
        goto LAB_007dd731;
      case 7:
        iVar12 = 0xd;
        goto LAB_007dd731;
      case 8:
        iVar12 = 0xb;
        goto LAB_007dd731;
      case 9:
        iVar12 = 5;
        goto LAB_007dd731;
      case 10:
        iVar12 = 0x16;
        goto LAB_007dd731;
      case 0xb:
        iVar12 = 0x18;
        goto LAB_007dd731;
      case 0xc:
        if (pbVar6 < pbVar5 + 1) {
          return 3;
        }
        uVar2 = **(undefined1 **)(unaff_EBP + -4);
        *(undefined1 **)(unaff_EBP + -4) = *(undefined1 **)(unaff_EBP + -4) + 1;
        switch(uVar2) {
        case 0:
          iVar12 = 0xf;
LAB_007dd731:
          if ((*(int *)(unaff_EBP + -0xc) - unaff_ESI) + -0x7c >> 2 <
              *(int *)(&UNK_0081fc80 + iVar12 * 4)) {
            return 3;
          }
          break;
        case 1:
          iVar12 = 0x13;
          goto LAB_007dd731;
        case 2:
          iVar12 = 0x11;
          goto LAB_007dd731;
        default:
          goto switchD_007dd75d_caseD_15;
        case 6:
          iVar12 = 3;
          goto LAB_007dd731;
        case 7:
          iVar12 = 4;
          goto LAB_007dd731;
        case 0xc:
          iVar12 = 0x14;
          goto LAB_007dd731;
        case 0x10:
          iVar12 = *(int *)(unaff_EBP + -0xc);
          if ((int)((iVar12 - unaff_ESI) - 0x7cU & 0xfffffffc) < 8) {
            return 3;
          }
          *(int *)(unaff_EBP + -0xc) = iVar12 + -8;
          iVar12 = *(int *)(iVar12 + -4);
          switch(iVar12) {
          case 0:
            if (**(int **)(unaff_EBP + -0xc) != 3) {
              return 3;
            }
            if (*(int *)(unaff_ESI + 0x584) == 0) {
              return 3;
            }
            if (*(int *)(unaff_ESI + 0x588) != 7) {
              return 3;
            }
            uVar13 = *(int *)(unaff_EBP + -4) + 6;
            if (*(uint *)(unaff_EBP + -0x10) < uVar13) {
              return 3;
            }
            pcVar8 = *(char **)(unaff_EBP + -4);
            if (*pcVar8 != '\f') {
              return 3;
            }
            if (pcVar8[1] != '\x11') {
              return 3;
            }
            if (pcVar8[2] != '\f') {
              return 3;
            }
            if (pcVar8[3] != '\x11') {
              return 3;
            }
            if (pcVar8[4] != '\f') {
              return 3;
            }
            if (pcVar8[5] != '!') {
              return 3;
            }
            uVar16 = *(undefined4 *)(unaff_EBP + -0xc);
            *(uint *)(unaff_EBP + -4) = uVar13;
            *(undefined4 *)(unaff_ESI + 0x584) = 0;
            *(undefined4 *)(unaff_ESI + 0x47c) = uVar16;
            goto LAB_007ddf3b;
          case 1:
            if (**(int **)(unaff_EBP + -0xc) != 0) {
              return 3;
            }
            uVar16 = *(undefined4 *)(unaff_EBP + -8);
            *(undefined4 *)(unaff_ESI + 0x584) = 1;
            *(undefined4 *)(unaff_ESI + 0x588) = 0;
            iVar12 = Outline_CloseOnceAppendNearSpan(uVar16);
            if ((iVar12 != 0) || (iVar12 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar12 != 0)) goto LAB_007dd978;
            break;
          case 2:
            if (**(int **)(unaff_EBP + -0xc) != 0) {
              return 3;
            }
            uVar13 = *(uint *)(unaff_ESI + 0x588);
            *(uint *)(unaff_ESI + 0x588) = uVar13 + 1;
            if ((0 < (int)uVar13) && ((int)uVar13 < 7)) {
              if ((uVar13 == 3) || (uVar13 == 6)) {
                AppendPointMaybeShift16IncCount(*(undefined4 *)(unaff_EBP + -8),1);
                *(undefined4 *)(unaff_ESI + 0x47c) = *(undefined4 *)(unaff_EBP + -0xc);
              }
              else {
                AppendPointMaybeShift16IncCount(*(undefined4 *)(unaff_EBP + -8),uVar13 & 0xffffff00);
                *(undefined4 *)(unaff_ESI + 0x47c) = *(undefined4 *)(unaff_EBP + -0xc);
              }
              goto LAB_007ddf3b;
            }
            break;
          case 3:
            if (**(int **)(unaff_EBP + -0xc) != 1) {
              return 3;
            }
            uVar13 = *(int *)(unaff_EBP + -4) + 2;
            if (*(uint *)(unaff_EBP + -0x10) < uVar13) {
              return 3;
            }
            if (**(char **)(unaff_EBP + -4) != '\f') {
              return 3;
            }
            if ((*(char **)(unaff_EBP + -4))[1] != '\x11') {
              return 3;
            }
            *(uint *)(unaff_EBP + -4) = uVar13;
            *(undefined4 *)(unaff_ESI + 0x47c) = *(undefined4 *)(unaff_EBP + -0xc);
            goto LAB_007ddf3b;
          default:
            goto switchD_007dd75d_caseD_15;
          case 0xc:
          case 0xd:
            goto switchD_007dd92b_caseD_c;
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
            puVar9 = *(uint **)(unaff_ESI + 0x5c4);
            if (puVar9 == (uint *)0x0) {
              return 3;
            }
            iVar12 = ((iVar12 == 0x12) - 0xd) + iVar12;
            if (**(int **)(unaff_EBP + -0xc) != *puVar9 * iVar12) {
              return 3;
            }
            piVar17 = *(int **)(unaff_EBP + -0xc) + -(*puVar9 * iVar12);
            *(int **)(unaff_EBP + -0xc) = piVar17;
            if (piVar17 < (int *)(unaff_ESI + 0x7cU)) {
              return 3;
            }
            *(int **)(unaff_EBP + -0x20) = piVar17 + iVar12;
            *(int **)(unaff_EBP + -0x1c) = piVar17;
            if (iVar12 != 0) {
              *(int *)(unaff_EBP + -0x24) = iVar12;
              do {
                uVar13 = *puVar9;
                uVar18 = 1;
                *(undefined4 *)(unaff_EBP + -0x18) = **(undefined4 **)(unaff_EBP + -0x1c);
                if (1 < uVar13) {
                  do {
                    *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 4;
                    iVar12 = Fixed16_MulFix();
                    uVar13 = *puVar9;
                    uVar18 = uVar18 + 1;
                    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + iVar12;
                  } while (uVar18 < uVar13);
                }
                puVar10 = *(undefined4 **)(unaff_EBP + -0x1c);
                *puVar10 = *(undefined4 *)(unaff_EBP + -0x18);
                *(undefined4 **)(unaff_EBP + -0x1c) = puVar10 + 1;
                piVar17 = (int *)(unaff_EBP + -0x24);
                *piVar17 = *piVar17 + -1;
              } while (*piVar17 != 0);
            }
          }
          *(undefined4 *)(unaff_ESI + 0x47c) = *(undefined4 *)(unaff_EBP + -0xc);
          goto LAB_007ddf3b;
        case 0x11:
          iVar12 = 0x17;
          goto LAB_007dd731;
        case 0x21:
          iVar12 = 0x19;
          goto LAB_007dd731;
        }
        goto code_r0x007dd74b;
      case 0xd:
        iVar12 = 2;
        goto LAB_007dd731;
      case 0xe:
        iVar12 = 1;
        goto LAB_007dd731;
      case 0x15:
        iVar12 = 10;
        goto LAB_007dd731;
      case 0x16:
        iVar12 = 7;
        goto LAB_007dd731;
      case 0x1e:
        iVar12 = 0xc;
        goto LAB_007dd731;
      case 0x1f:
        iVar12 = 8;
        goto LAB_007dd731;
      case 0xff:
        if (pbVar6 < pbVar5 + 5) {
          return 3;
        }
        puVar7 = *(undefined1 **)(unaff_EBP + -4);
        uVar2 = puVar7[2];
        uVar3 = *puVar7;
        *(byte **)(unaff_EBP + -4) = pbVar5 + 5;
        iVar12 = CONCAT31(CONCAT21(CONCAT11(uVar3,puVar7[1]),uVar2),puVar7[3]);
      }
      if (0x3ff < (int)((*(int *)(unaff_EBP + -0xc) - unaff_ESI) - 0x7cU & 0xfffffffc)) {
        return 3;
      }
      piVar17 = *(int **)(unaff_EBP + -0xc);
      *piVar17 = iVar12;
      *(int **)(unaff_ESI + 0x47c) = piVar17 + 1;
      goto LAB_007ddf3b;
    }
  }
switchD_007dd75d_caseD_15:
  return 3;
switchD_007dd92b_caseD_c:
  *(int *)(unaff_EBP + -0xc) = unaff_ESI + 0x7c;
  *(int *)(unaff_ESI + 0x47c) = unaff_ESI + 0x7c;
  goto LAB_007ddf3b;
switchD_007dd75d_caseD_1:
  DropDuplicateEndpointWriteIndex();
  Outline_AddSpanThenReset();
  return 0;
code_r0x007dd74b:
  unaff_EDI = (int *)(*(int *)(unaff_EBP + -0xc) + *(int *)(&UNK_0081fc80 + iVar12 * 4) * -4);
  switch(iVar12) {
  case 1:
    goto switchD_007dd75d_caseD_1;
  case 2:
    *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + *unaff_EDI;
    *(int *)(unaff_ESI + 0x38) = unaff_EDI[1];
    *(undefined4 *)(unaff_ESI + 0x3c) = 0;
    iVar12 = *unaff_EDI;
    *(int *)(unaff_EBP + 8) = iVar12;
    *(int *)(unaff_ESI + 0x18) = iVar12;
    cVar4 = *(char *)(unaff_ESI + 0x58);
    *(undefined4 *)(unaff_EBP + -8) = 0;
    *(undefined4 *)(unaff_ESI + 0x1c) = 0;
    goto joined_r0x007ddc07;
  case 3:
    uVar16 = T1_Seac_BuildComposite_TagComp(unaff_EDI[1],unaff_EDI[2],unaff_EDI[3],unaff_EDI[4]);
    return uVar16;
  case 4:
    *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + *unaff_EDI;
    *(int *)(unaff_ESI + 0x34) = *(int *)(unaff_ESI + 0x34) + unaff_EDI[1];
    *(int *)(unaff_ESI + 0x38) = unaff_EDI[2];
    *(int *)(unaff_ESI + 0x3c) = unaff_EDI[3];
    iVar12 = *unaff_EDI;
    *(int *)(unaff_EBP + 8) = iVar12;
    *(int *)(unaff_ESI + 0x18) = iVar12;
    iVar12 = unaff_EDI[1];
    *(int *)(unaff_EBP + -8) = iVar12;
    *(int *)(unaff_ESI + 0x1c) = iVar12;
    cVar4 = *(char *)(unaff_ESI + 0x58);
joined_r0x007ddc07:
    if (cVar4 != '\0') {
      return 0;
    }
    goto switchD_007dd75d_caseD_f;
  case 5:
    DropDuplicateEndpointWriteIndex();
    *(undefined1 *)(unaff_ESI + 0x50) = 0;
    goto switchD_007dd75d_caseD_f;
  case 6:
    iVar12 = *(int *)(unaff_EBP + -8);
    iVar14 = Outline_CloseOnceAppendNearSpan(iVar12);
    if (iVar14 != 0) break;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
    goto LAB_007dde2d;
  case 7:
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
    goto LAB_007ddc51;
  case 8:
    iVar12 = *(int *)(unaff_EBP + -8);
    iVar14 = Outline_CloseOnceAppendNearSpan(iVar12);
    if ((iVar14 == 0) && (iVar14 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar14 == 0)) {
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
      AppendPointMaybeShift16IncCount(iVar12,0);
      iVar14 = unaff_EDI[2];
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + unaff_EDI[1];
      AppendPointMaybeShift16IncCount(iVar12 + iVar14,0);
      iVar12 = iVar12 + iVar14 + unaff_EDI[3];
      *(int *)(unaff_EBP + -8) = iVar12;
      AppendPointMaybeShift16IncCount(iVar12,1);
      goto switchD_007dd75d_caseD_f;
    }
    break;
  case 9:
    iVar12 = *(int *)(unaff_EBP + -8);
    iVar14 = Outline_CloseOnceAppendNearSpan(iVar12);
    if (iVar14 != 0) break;
    iVar14 = unaff_EDI[1];
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
    goto LAB_007dde28;
  case 10:
    iVar12 = unaff_EDI[1];
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
    *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + iVar12;
    goto LAB_007ddc51;
  case 0xb:
    iVar12 = *(int *)(unaff_EBP + -8);
    iVar14 = Outline_CloseOnceAppendNearSpan(iVar12);
    if ((iVar14 == 0) && (iVar14 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar14 == 0)) {
      iVar12 = iVar12 + unaff_EDI[1];
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
      AppendPointMaybeShift16IncCount(iVar12,0);
      iVar12 = iVar12 + unaff_EDI[3];
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + unaff_EDI[2];
      AppendPointMaybeShift16IncCount(iVar12,0);
      iVar12 = iVar12 + unaff_EDI[5];
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + unaff_EDI[4];
      *(int *)(unaff_EBP + -8) = iVar12;
      AppendPointMaybeShift16IncCount(iVar12,1);
      goto switchD_007dd75d_caseD_f;
    }
    break;
  case 0xc:
    iVar12 = *(int *)(unaff_EBP + -8);
    iVar14 = Outline_CloseOnceAppendNearSpan(iVar12);
    if ((iVar14 == 0) && (iVar14 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar14 == 0)) {
      iVar12 = iVar12 + *unaff_EDI;
      AppendPointMaybeShift16IncCount(iVar12,0);
      iVar12 = iVar12 + unaff_EDI[2];
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + unaff_EDI[1];
      *(int *)(unaff_EBP + -8) = iVar12;
      AppendPointMaybeShift16IncCount(iVar12,0);
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + unaff_EDI[3];
      AppendPointMaybeShift16IncCount(iVar12,1);
      goto switchD_007dd75d_caseD_f;
    }
    break;
  case 0xd:
    iVar12 = *(int *)(unaff_EBP + -8);
    iVar14 = Outline_CloseOnceAppendNearSpan(iVar12);
    if (iVar14 != 0) break;
    iVar14 = *unaff_EDI;
LAB_007dde28:
    iVar12 = iVar12 + iVar14;
    *(int *)(unaff_EBP + -8) = iVar12;
LAB_007dde2d:
    iVar12 = Outline_GrowAppendFlag1NearSpan(iVar12);
    if (iVar12 == 0) goto switchD_007dd75d_caseD_f;
    break;
  case 0xe:
    *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + *unaff_EDI;
LAB_007ddc51:
    if (*(int *)(unaff_ESI + 0x584) == 0) {
      *(undefined1 *)(unaff_ESI + 0x50) = 0;
    }
    goto switchD_007dd75d_caseD_f;
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    goto switchD_007dd75d_caseD_f;
  case 0x14:
    if (unaff_EDI[1] == 0) {
      return 3;
    }
    *unaff_EDI = *unaff_EDI / unaff_EDI[1];
  case 0x17:
    unaff_EDI = unaff_EDI + 1;
    goto switchD_007dd75d_caseD_f;
  default:
    goto switchD_007dd75d_caseD_15;
  case 0x16:
    goto switchD_007dd75d_caseD_16;
  case 0x18:
    uVar13 = *(uint *)(unaff_EBP + -0x14);
    if (uVar13 <= unaff_ESI + 0x480U) {
      return 3;
    }
    uVar16 = *(undefined4 *)(uVar13 - 0xc);
    uVar11 = *(undefined4 *)(uVar13 - 4);
    *(uint *)(unaff_EBP + -0x14) = uVar13 - 0xc;
    *(undefined4 *)(unaff_EBP + -4) = uVar16;
    *(undefined4 *)(unaff_EBP + -0x10) = uVar11;
    *(uint *)(unaff_ESI + 0x54c) = uVar13 - 0xc;
    goto switchD_007dd75d_caseD_f;
  }
LAB_007dd978:
  return *(undefined4 *)(unaff_ESI + 0x54);
}

