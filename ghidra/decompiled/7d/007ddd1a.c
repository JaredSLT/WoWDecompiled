
/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 Outline_CharstringContFromOpB(void)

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
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  int iVar17;
  int unaff_EBP;
  int unaff_ESI;
  uint uVar18;
  int *unaff_EDI;
  
switchD_007dd75d_caseD_b:
  iVar17 = *(int *)(unaff_EBP + -8);
  iVar13 = Outline_CloseOnceAppendNearSpan(iVar17);
  if ((iVar13 != 0) || (iVar13 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar13 != 0)) {
LAB_007dd978:
    return *(undefined4 *)(unaff_ESI + 0x54);
  }
  iVar17 = iVar17 + unaff_EDI[1];
  *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
  AppendPointMaybeShift16IncCount(iVar17,0);
  iVar17 = iVar17 + unaff_EDI[3];
  *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + unaff_EDI[2];
  AppendPointMaybeShift16IncCount(iVar17,0);
  iVar17 = iVar17 + unaff_EDI[5];
  *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + unaff_EDI[4];
  *(int *)(unaff_EBP + -8) = iVar17;
  AppendPointMaybeShift16IncCount(iVar17,1);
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
    iVar17 = 0x10;
    goto LAB_007dd731;
  default:
    bVar1 = *pbVar5;
    if (bVar1 < 0x20) {
      return 3;
    }
    if (bVar1 < 0xf7) {
      iVar17 = bVar1 - 0x8b;
    }
    else {
      *(byte **)(unaff_EBP + -4) = pbVar5 + 2;
      if (pbVar6 < pbVar5 + 2) {
        return 3;
      }
      bVar1 = *pbVar5;
      if (bVar1 < 0xfb) {
        iVar17 = (uint)bVar1 * 0x100 + -0xf694 + (uint)pbVar5[1];
      }
      else {
        iVar17 = ((uint)bVar1 * -0x100 + 0xfa94) - (uint)pbVar5[1];
      }
    }
    break;
  case 3:
    iVar17 = 0x12;
    goto LAB_007dd731;
  case 4:
    iVar17 = 0xe;
    goto LAB_007dd731;
  case 5:
    iVar17 = 9;
    goto LAB_007dd731;
  case 6:
    iVar17 = 6;
    goto LAB_007dd731;
  case 7:
    iVar17 = 0xd;
    goto LAB_007dd731;
  case 8:
    iVar17 = 0xb;
    goto LAB_007dd731;
  case 9:
    iVar17 = 5;
    goto LAB_007dd731;
  case 10:
    iVar17 = 0x16;
    goto LAB_007dd731;
  case 0xb:
    iVar17 = 0x18;
    goto LAB_007dd731;
  case 0xc:
    if (pbVar6 < pbVar5 + 1) {
      return 3;
    }
    uVar2 = **(undefined1 **)(unaff_EBP + -4);
    *(undefined1 **)(unaff_EBP + -4) = *(undefined1 **)(unaff_EBP + -4) + 1;
    switch(uVar2) {
    case 0:
      iVar17 = 0xf;
LAB_007dd731:
      if ((*(int *)(unaff_EBP + -0xc) - unaff_ESI) + -0x7c >> 2 <
          *(int *)(&UNK_0081fc80 + iVar17 * 4)) {
        return 3;
      }
      break;
    case 1:
      iVar17 = 0x13;
      goto LAB_007dd731;
    case 2:
      iVar17 = 0x11;
      goto LAB_007dd731;
    default:
      goto switchD_007dd75d_caseD_15;
    case 6:
      iVar17 = 3;
      goto LAB_007dd731;
    case 7:
      iVar17 = 4;
      goto LAB_007dd731;
    case 0xc:
      iVar17 = 0x14;
      goto LAB_007dd731;
    case 0x10:
      iVar17 = *(int *)(unaff_EBP + -0xc);
      if ((int)((iVar17 - unaff_ESI) - 0x7cU & 0xfffffffc) < 8) {
        return 3;
      }
      *(int *)(unaff_EBP + -0xc) = iVar17 + -8;
      iVar17 = *(int *)(iVar17 + -4);
      switch(iVar17) {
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
        uVar12 = *(int *)(unaff_EBP + -4) + 6;
        if (*(uint *)(unaff_EBP + -0x10) < uVar12) {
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
        uVar15 = *(undefined4 *)(unaff_EBP + -0xc);
        *(uint *)(unaff_EBP + -4) = uVar12;
        *(undefined4 *)(unaff_ESI + 0x584) = 0;
        *(undefined4 *)(unaff_ESI + 0x47c) = uVar15;
        goto LAB_007ddf3b;
      case 1:
        if (**(int **)(unaff_EBP + -0xc) != 0) {
          return 3;
        }
        uVar15 = *(undefined4 *)(unaff_EBP + -8);
        *(undefined4 *)(unaff_ESI + 0x584) = 1;
        *(undefined4 *)(unaff_ESI + 0x588) = 0;
        iVar17 = Outline_CloseOnceAppendNearSpan(uVar15);
        if ((iVar17 != 0) || (iVar17 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar17 != 0)) goto LAB_007dd978;
        break;
      case 2:
        if (**(int **)(unaff_EBP + -0xc) != 0) {
          return 3;
        }
        uVar12 = *(uint *)(unaff_ESI + 0x588);
        *(uint *)(unaff_ESI + 0x588) = uVar12 + 1;
        if ((0 < (int)uVar12) && ((int)uVar12 < 7)) {
          if ((uVar12 == 3) || (uVar12 == 6)) {
            AppendPointMaybeShift16IncCount(*(undefined4 *)(unaff_EBP + -8),1);
            *(undefined4 *)(unaff_ESI + 0x47c) = *(undefined4 *)(unaff_EBP + -0xc);
          }
          else {
            AppendPointMaybeShift16IncCount(*(undefined4 *)(unaff_EBP + -8),uVar12 & 0xffffff00);
            *(undefined4 *)(unaff_ESI + 0x47c) = *(undefined4 *)(unaff_EBP + -0xc);
          }
          goto LAB_007ddf3b;
        }
        break;
      case 3:
        if (**(int **)(unaff_EBP + -0xc) != 1) {
          return 3;
        }
        uVar12 = *(int *)(unaff_EBP + -4) + 2;
        if (*(uint *)(unaff_EBP + -0x10) < uVar12) {
          return 3;
        }
        if (**(char **)(unaff_EBP + -4) != '\f') {
          return 3;
        }
        if ((*(char **)(unaff_EBP + -4))[1] != '\x11') {
          return 3;
        }
        *(uint *)(unaff_EBP + -4) = uVar12;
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
        iVar17 = ((iVar17 == 0x12) - 0xd) + iVar17;
        if (**(int **)(unaff_EBP + -0xc) != *puVar9 * iVar17) {
          return 3;
        }
        piVar16 = *(int **)(unaff_EBP + -0xc) + -(*puVar9 * iVar17);
        *(int **)(unaff_EBP + -0xc) = piVar16;
        if (piVar16 < (int *)(unaff_ESI + 0x7cU)) {
          return 3;
        }
        *(int **)(unaff_EBP + -0x20) = piVar16 + iVar17;
        *(int **)(unaff_EBP + -0x1c) = piVar16;
        if (iVar17 != 0) {
          *(int *)(unaff_EBP + -0x24) = iVar17;
          do {
            uVar12 = *puVar9;
            uVar18 = 1;
            *(undefined4 *)(unaff_EBP + -0x18) = **(undefined4 **)(unaff_EBP + -0x1c);
            if (1 < uVar12) {
              do {
                *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 4;
                iVar17 = Fixed16_MulFix();
                uVar12 = *puVar9;
                uVar18 = uVar18 + 1;
                *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + iVar17;
              } while (uVar18 < uVar12);
            }
            puVar10 = *(undefined4 **)(unaff_EBP + -0x1c);
            *puVar10 = *(undefined4 *)(unaff_EBP + -0x18);
            *(undefined4 **)(unaff_EBP + -0x1c) = puVar10 + 1;
            piVar16 = (int *)(unaff_EBP + -0x24);
            *piVar16 = *piVar16 + -1;
          } while (*piVar16 != 0);
        }
      }
      *(undefined4 *)(unaff_ESI + 0x47c) = *(undefined4 *)(unaff_EBP + -0xc);
      goto LAB_007ddf3b;
    case 0x11:
      iVar17 = 0x17;
      goto LAB_007dd731;
    case 0x21:
      iVar17 = 0x19;
      goto LAB_007dd731;
    }
    goto code_r0x007dd74b;
  case 0xd:
    iVar17 = 2;
    goto LAB_007dd731;
  case 0xe:
    iVar17 = 1;
    goto LAB_007dd731;
  case 0x15:
    iVar17 = 10;
    goto LAB_007dd731;
  case 0x16:
    iVar17 = 7;
    goto LAB_007dd731;
  case 0x1e:
    iVar17 = 0xc;
    goto LAB_007dd731;
  case 0x1f:
    iVar17 = 8;
    goto LAB_007dd731;
  case 0xff:
    if (pbVar6 < pbVar5 + 5) {
      return 3;
    }
    puVar7 = *(undefined1 **)(unaff_EBP + -4);
    uVar2 = puVar7[2];
    uVar3 = *puVar7;
    *(byte **)(unaff_EBP + -4) = pbVar5 + 5;
    iVar17 = CONCAT31(CONCAT21(CONCAT11(uVar3,puVar7[1]),uVar2),puVar7[3]);
  }
  if (0x3ff < (int)((*(int *)(unaff_EBP + -0xc) - unaff_ESI) - 0x7cU & 0xfffffffc)) {
    return 3;
  }
  piVar16 = *(int **)(unaff_EBP + -0xc);
  *piVar16 = iVar17;
  *(int **)(unaff_ESI + 0x47c) = piVar16 + 1;
  goto LAB_007ddf3b;
switchD_007dd92b_caseD_c:
  *(int *)(unaff_EBP + -0xc) = unaff_ESI + 0x7c;
  *(int *)(unaff_ESI + 0x47c) = unaff_ESI + 0x7c;
  goto LAB_007ddf3b;
switchD_007dd75d_caseD_1:
  DropDuplicateEndpointWriteIndex();
  Outline_AddSpanThenReset();
  return 0;
code_r0x007dd74b:
  unaff_EDI = (int *)(*(int *)(unaff_EBP + -0xc) + *(int *)(&UNK_0081fc80 + iVar17 * 4) * -4);
  switch(iVar17) {
  case 1:
    goto switchD_007dd75d_caseD_1;
  case 2:
    *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + *unaff_EDI;
    *(int *)(unaff_ESI + 0x38) = unaff_EDI[1];
    *(undefined4 *)(unaff_ESI + 0x3c) = 0;
    iVar17 = *unaff_EDI;
    *(int *)(unaff_EBP + 8) = iVar17;
    *(int *)(unaff_ESI + 0x18) = iVar17;
    cVar4 = *(char *)(unaff_ESI + 0x58);
    *(undefined4 *)(unaff_EBP + -8) = 0;
    *(undefined4 *)(unaff_ESI + 0x1c) = 0;
    goto joined_r0x007ddc07;
  case 3:
    uVar15 = T1_Seac_BuildComposite_TagComp(unaff_EDI[1],unaff_EDI[2],unaff_EDI[3],unaff_EDI[4]);
    return uVar15;
  case 4:
    *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + *unaff_EDI;
    *(int *)(unaff_ESI + 0x34) = *(int *)(unaff_ESI + 0x34) + unaff_EDI[1];
    *(int *)(unaff_ESI + 0x38) = unaff_EDI[2];
    *(int *)(unaff_ESI + 0x3c) = unaff_EDI[3];
    iVar17 = *unaff_EDI;
    *(int *)(unaff_EBP + 8) = iVar17;
    *(int *)(unaff_ESI + 0x18) = iVar17;
    iVar17 = unaff_EDI[1];
    *(int *)(unaff_EBP + -8) = iVar17;
    *(int *)(unaff_ESI + 0x1c) = iVar17;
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
    iVar17 = *(int *)(unaff_EBP + -8);
    iVar13 = Outline_CloseOnceAppendNearSpan(iVar17);
    if (iVar13 != 0) goto LAB_007dd978;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
    goto LAB_007dde2d;
  case 7:
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
    goto LAB_007ddc51;
  case 8:
    iVar17 = *(int *)(unaff_EBP + -8);
    iVar13 = Outline_CloseOnceAppendNearSpan(iVar17);
    if ((iVar13 != 0) || (iVar13 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar13 != 0)) goto LAB_007dd978;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
    AppendPointMaybeShift16IncCount(iVar17,0);
    iVar13 = unaff_EDI[2];
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + unaff_EDI[1];
    AppendPointMaybeShift16IncCount(iVar17 + iVar13,0);
    iVar17 = iVar17 + iVar13 + unaff_EDI[3];
    *(int *)(unaff_EBP + -8) = iVar17;
    AppendPointMaybeShift16IncCount(iVar17,1);
    goto switchD_007dd75d_caseD_f;
  case 9:
    iVar17 = *(int *)(unaff_EBP + -8);
    iVar13 = Outline_CloseOnceAppendNearSpan(iVar17);
    if (iVar13 != 0) goto LAB_007dd978;
    iVar13 = unaff_EDI[1];
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
    goto LAB_007dde28;
  case 10:
    iVar17 = unaff_EDI[1];
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *unaff_EDI;
    *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + iVar17;
    goto LAB_007ddc51;
  case 0xb:
    goto switchD_007dd75d_caseD_b;
  case 0xc:
    iVar17 = *(int *)(unaff_EBP + -8);
    iVar13 = Outline_CloseOnceAppendNearSpan(iVar17);
    if ((iVar13 != 0) || (iVar13 = thunk_Outline_GrowPointsAndContours_NearSpan(), iVar13 != 0)) goto LAB_007dd978;
    iVar17 = iVar17 + *unaff_EDI;
    AppendPointMaybeShift16IncCount(iVar17,0);
    iVar17 = iVar17 + unaff_EDI[2];
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + unaff_EDI[1];
    *(int *)(unaff_EBP + -8) = iVar17;
    AppendPointMaybeShift16IncCount(iVar17,0);
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + unaff_EDI[3];
    AppendPointMaybeShift16IncCount(iVar17,1);
    goto switchD_007dd75d_caseD_f;
  case 0xd:
    iVar17 = *(int *)(unaff_EBP + -8);
    iVar13 = Outline_CloseOnceAppendNearSpan(iVar17);
    if (iVar13 != 0) goto LAB_007dd978;
    iVar13 = *unaff_EDI;
LAB_007dde28:
    iVar17 = iVar17 + iVar13;
    *(int *)(unaff_EBP + -8) = iVar17;
LAB_007dde2d:
    iVar17 = Outline_GrowAppendFlag1NearSpan(iVar17);
    if (iVar17 != 0) goto LAB_007dd978;
    goto switchD_007dd75d_caseD_f;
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
    if (unaff_EDI[1] != 0) {
      *unaff_EDI = *unaff_EDI / unaff_EDI[1];
      goto switchD_007dd75d_caseD_17;
    }
    break;
  case 0x16:
    iVar17 = *unaff_EDI;
    if (((-1 < iVar17) && (iVar17 < *(int *)(unaff_ESI + 0x560))) &&
       (puVar10 = *(undefined4 **)(unaff_EBP + -0x14),
       ((int)puVar10 + (-0x480 - unaff_ESI)) / 0xc < 0x10)) {
      *puVar10 = *(undefined4 *)(unaff_EBP + -4);
      piVar16 = puVar10 + 3;
      iVar14 = *(int *)(unaff_ESI + 0x55c) + *(int *)(*(int *)(unaff_ESI + 0x564) + iVar17 * 4);
      puVar10[4] = iVar14;
      iVar13 = *(int *)(unaff_ESI + 0x568);
      *(int **)(unaff_EBP + -0x14) = piVar16;
      if (iVar13 == 0) {
        iVar14 = *(int *)(*(int *)(unaff_ESI + 0x564) + 4 + iVar17 * 4);
      }
      else {
        iVar14 = *(int *)(iVar13 + iVar17 * 4) + iVar14;
      }
      puVar10[5] = iVar14;
      *piVar16 = puVar10[4];
      if (puVar10[4] != 0) {
        *(int **)(unaff_ESI + 0x54c) = piVar16;
        uVar15 = puVar10[5];
        *(undefined4 *)(unaff_EBP + -4) = puVar10[4];
        *(undefined4 *)(unaff_EBP + -0x10) = uVar15;
        goto switchD_007dd75d_caseD_f;
      }
    }
    break;
  case 0x17:
switchD_007dd75d_caseD_17:
    unaff_EDI = unaff_EDI + 1;
    goto switchD_007dd75d_caseD_f;
  case 0x18:
    uVar12 = *(uint *)(unaff_EBP + -0x14);
    if (unaff_ESI + 0x480U < uVar12) {
      uVar15 = *(undefined4 *)(uVar12 - 0xc);
      uVar11 = *(undefined4 *)(uVar12 - 4);
      *(uint *)(unaff_EBP + -0x14) = uVar12 - 0xc;
      *(undefined4 *)(unaff_EBP + -4) = uVar15;
      *(undefined4 *)(unaff_EBP + -0x10) = uVar11;
      *(uint *)(unaff_ESI + 0x54c) = uVar12 - 0xc;
      goto switchD_007dd75d_caseD_f;
    }
  }
switchD_007dd75d_caseD_15:
  return 3;
}

