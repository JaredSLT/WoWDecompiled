
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 CFF_Type2_EmitOutlineOrStackErr(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  int unaff_EBX;
  int unaff_EBP;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int unaff_ESI;
  int iVar19;
  undefined4 *puVar20;
  uint *puVar21;
  uint *unaff_EDI;
  bool bVar22;
  
switchD_007e1288_caseD_26:
  unaff_EDI[1] = *unaff_EDI;
  *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
LAB_007e222f:
  while( true ) {
    pbVar13 = *(byte **)(unaff_EBP + -0x20);
    pbVar8 = *(byte **)(unaff_EBP + -0x10);
    if (pbVar13 <= pbVar8) {
      return 0;
    }
    bVar1 = *pbVar8;
    pbVar14 = pbVar8 + 1;
    *(byte **)(unaff_EBP + -0x10) = pbVar14;
    if ((bVar1 < 0x20) && (bVar1 != 0x1c)) break;
    *(undefined4 *)(unaff_EBP + 8) = 0x10;
    if (bVar1 == 0x1c) {
      if (pbVar13 <= pbVar8 + 2) {
        return 3;
      }
      uVar15 = (int)(short)((ushort)**(byte **)(unaff_EBP + -0x10) << 8) | (uint)pbVar8[2];
      pbVar13 = *(byte **)(unaff_EBP + -0x10) + 2;
LAB_007e2200:
      *(byte **)(unaff_EBP + -0x10) = pbVar13;
    }
    else {
      if (0xf6 < bVar1) {
        if (bVar1 < 0xfb) {
          if (pbVar13 <= pbVar14) {
            return 3;
          }
          uVar15 = (uint)bVar1 * 0x100 + -0xf694 + (uint)**(byte **)(unaff_EBP + -0x10);
          pbVar13 = *(byte **)(unaff_EBP + -0x10) + 1;
        }
        else if (bVar1 == 0xff) {
          if (pbVar13 <= pbVar8 + 4) {
            return 3;
          }
          puVar7 = *(undefined1 **)(unaff_EBP + -0x10);
          uVar2 = puVar7[2];
          uVar3 = *puVar7;
          *(undefined4 *)(unaff_EBP + 8) = 0;
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar3,puVar7[1]),uVar2),pbVar8[4]);
          pbVar13 = puVar7 + 4;
        }
        else {
          if (pbVar13 <= pbVar14) {
            return 3;
          }
          uVar15 = ((uint)bVar1 * -0x100 + 0xfa94) - (uint)**(byte **)(unaff_EBP + -0x10);
          pbVar13 = *(byte **)(unaff_EBP + -0x10) + 1;
        }
        goto LAB_007e2200;
      }
      uVar15 = bVar1 - 0x8b;
    }
    piVar12 = *(int **)(*(int *)(unaff_EBP + -8) + 0x124);
    if (0xbf < (int)((int)piVar12 - *(int *)(unaff_EBP + -0xc) & 0xfffffffcU)) {
      return 0x502;
    }
    *piVar12 = uVar15 << ((byte)*(undefined4 *)(unaff_EBP + 8) & 0x1f);
    piVar12 = (int *)(*(int *)(unaff_EBP + -8) + 0x124);
    *piVar12 = *piVar12 + 4;
  }
  iVar19 = *(int *)(*(int *)(unaff_EBP + -8) + 0x124);
  uVar15 = (iVar19 - *(int *)(unaff_EBP + -8)) + -0x60 >> 2;
  *(uint *)(unaff_EBP + -0x14) = uVar15;
  switch(bVar1) {
  case 1:
    iVar9 = 0x13;
    break;
  default:
    goto switchD_007e102e_caseD_2;
  case 3:
    iVar9 = 0x14;
    break;
  case 4:
    iVar9 = 3;
    break;
  case 5:
    iVar9 = 4;
    break;
  case 6:
    iVar9 = 5;
    break;
  case 7:
    iVar9 = 6;
    break;
  case 8:
    iVar9 = 7;
    break;
  case 10:
    iVar9 = 0x30;
    break;
  case 0xb:
    iVar9 = 0x32;
    break;
  case 0xc:
    puVar7 = *(undefined1 **)(unaff_EBP + -0x10);
    if (*(undefined1 **)(unaff_EBP + -0x20) <= puVar7) {
      return 3;
    }
    uVar2 = *puVar7;
    *(undefined1 **)(unaff_EBP + -0x10) = puVar7 + 1;
    switch(uVar2) {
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
    break;
  case 0x10:
    iVar9 = 0x21;
    break;
  case 0x12:
    iVar9 = 0x15;
    break;
  case 0x13:
    iVar9 = 0x17;
    break;
  case 0x14:
    iVar9 = 0x18;
    break;
  case 0x15:
    iVar9 = 1;
    break;
  case 0x16:
    iVar9 = 2;
    break;
  case 0x17:
    iVar9 = 0x16;
    break;
  case 0x18:
    iVar9 = 10;
    break;
  case 0x19:
    iVar9 = 0xb;
    break;
  case 0x1a:
    iVar9 = 0xd;
    break;
  case 0x1b:
    iVar9 = 8;
    break;
  case 0x1d:
    iVar9 = 0x31;
    break;
  case 0x1e:
    iVar9 = 0xc;
    break;
  case 0x1f:
    iVar9 = 9;
  }
  bVar1 = (&DAT_00820a44)[iVar9];
  uVar10 = (uint)bVar1;
  *(int *)(unaff_EBP + 8) = iVar9;
  if ((char)bVar1 < '\0') {
    iVar19 = *(int *)(unaff_EBP + -0xc);
    iVar11 = *(int *)(unaff_EBP + -8);
    if (((uVar15 & 1) != 0) && (*(char *)(iVar11 + 0x300) != '\0')) {
      *(int *)(iVar11 + 0x2f8) = (int)*(short *)(iVar19 + 2) + *(int *)(iVar11 + 0x2fc);
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + -1;
      iVar11 = *(int *)(unaff_EBP + -8);
      iVar19 = iVar19 + 4;
    }
    *(undefined1 *)(iVar11 + 0x300) = 0;
    uVar10 = 0;
  }
  uVar10 = uVar10 & 0xf;
  *(uint *)(unaff_EBP + -0x2c) = uVar10;
  if (*(int *)(unaff_EBP + -0x14) < (int)uVar10) {
    return 0x501;
  }
  unaff_EDI = (uint *)(iVar19 + uVar10 * -4);
  uVar15 = *(int *)(unaff_EBP + -0x14) - *(int *)(unaff_EBP + -0x2c);
  *(uint *)(unaff_EBP + -0x14) = uVar15;
  switch(iVar9) {
  case 1:
    DropMatchingEndPointAndStoreContourEnd();
    *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x50) = 0;
    unaff_EBX = unaff_EBX + *unaff_EDI;
    unaff_ESI = unaff_ESI + unaff_EDI[1];
    *(int *)(unaff_EBP + -0x18) = unaff_ESI;
    *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = *(undefined4 *)(unaff_EBP + -0xc);
    goto LAB_007e222f;
  case 2:
    DropMatchingEndPointAndStoreContourEnd();
    *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x50) = 0;
    unaff_EBX = unaff_EBX + *unaff_EDI;
    *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = *(undefined4 *)(unaff_EBP + -0xc);
    goto LAB_007e222f;
  case 3:
    DropMatchingEndPointAndStoreContourEnd();
    *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x50) = 0;
    unaff_ESI = unaff_ESI + *unaff_EDI;
    *(int *)(unaff_EBP + -0x18) = unaff_ESI;
    *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = *(undefined4 *)(unaff_EBP + -0xc);
    goto LAB_007e222f;
  case 4:
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if ((iVar19 != 0) || (iVar19 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar19 != 0)) goto LAB_007e2242;
    if ((int)*(uint *)(unaff_EBP + -0x14) < 2) {
      return 0x501;
    }
    if ((*(uint *)(unaff_EBP + -0x14) & 1) != 0) {
      return 0x501;
    }
    piVar12 = *(int **)(unaff_EBP + -0xc);
    if (piVar12 < *(int **)(*(int *)(unaff_EBP + -8) + 0x124)) {
      do {
        unaff_ESI = unaff_ESI + piVar12[1];
        unaff_EBX = unaff_EBX + *piVar12;
        AppendShiftedPointFlagAndBumpCount(unaff_ESI,1);
        piVar12 = piVar12 + 2;
      } while (piVar12 < *(int **)(*(int *)(unaff_EBP + -8) + 0x124));
      *(int *)(unaff_EBP + -0x18) = unaff_ESI;
      *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = *(undefined4 *)(unaff_EBP + -0xc);
      goto LAB_007e222f;
    }
    break;
  case 5:
  case 6:
    *(uint *)(unaff_EBP + 8) = (uint)(*(int *)(unaff_EBP + 8) == 5);
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if ((iVar19 != 0) || (iVar19 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar19 != 0)) goto LAB_007e2242;
    piVar12 = *(int **)(unaff_EBP + -0xc);
    if (piVar12 < *(int **)(*(int *)(unaff_EBP + -8) + 0x124)) {
      do {
        if (*(int *)(unaff_EBP + 8) == 0) {
          unaff_ESI = unaff_ESI + *piVar12;
          *(int *)(unaff_EBP + -0x18) = unaff_ESI;
        }
        else {
          unaff_EBX = unaff_EBX + *piVar12;
        }
        iVar19 = Outline_GrowAppendFlag1NearAf(unaff_ESI);
        if (iVar19 != 0) goto LAB_007e2242;
        piVar4 = *(int **)(*(int *)(unaff_EBP + -8) + 0x124);
        piVar12 = piVar12 + 1;
        *(uint *)(unaff_EBP + 8) = *(uint *)(unaff_EBP + 8) ^ 1;
      } while (piVar12 < piVar4);
      *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = *(undefined4 *)(unaff_EBP + -0xc);
      goto LAB_007e222f;
    }
    break;
  case 7:
    if ((int)uVar15 % 6 != 0) {
      return 0x501;
    }
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if ((iVar19 != 0) || (iVar19 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar19 != 0)) goto LAB_007e2242;
    if (*(uint *)(unaff_EBP + -0xc) < *(uint *)(*(int *)(unaff_EBP + -8) + 0x124)) {
      piVar12 = (int *)(*(uint *)(unaff_EBP + -0xc) + 8);
      do {
        iVar19 = piVar12[-1];
        iVar9 = piVar12[-2];
        AppendShiftedPointFlagAndBumpCount(unaff_ESI + iVar19,0);
        iVar11 = *piVar12;
        iVar19 = unaff_ESI + iVar19 + piVar12[1];
        AppendShiftedPointFlagAndBumpCount(iVar19,0);
        unaff_EBX = unaff_EBX + iVar9 + iVar11 + piVar12[2];
        unaff_ESI = iVar19 + piVar12[3];
        AppendShiftedPointFlagAndBumpCount(unaff_ESI,1);
        piVar4 = piVar12 + 4;
        piVar12 = piVar12 + 6;
      } while (piVar4 < *(int **)(*(int *)(unaff_EBP + -8) + 0x124));
      *(int *)(unaff_EBP + -0x18) = unaff_ESI;
      *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = *(undefined4 *)(unaff_EBP + -0xc);
      goto LAB_007e222f;
    }
    break;
  case 8:
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if (iVar19 != 0) goto LAB_007e2242;
    uVar15 = *(uint *)(unaff_EBP + -0x14);
    piVar12 = *(int **)(unaff_EBP + -0xc);
    if ((uVar15 & 1) != 0) {
      unaff_ESI = unaff_ESI + *piVar12;
      piVar12 = piVar12 + 1;
      *(int *)(unaff_EBP + -0x18) = unaff_ESI;
      uVar15 = uVar15 - 1;
    }
    uVar15 = uVar15 & 0x80000003;
    bVar22 = uVar15 == 0;
    if ((int)uVar15 < 0) {
      bVar22 = (uVar15 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar22) {
      return 0x501;
    }
    iVar19 = thunk_Outline_GrowPointsAndContours_NearAf();
    if (iVar19 != 0) goto LAB_007e2242;
    if (piVar12 < *(int **)(*(int *)(unaff_EBP + -8) + 0x124)) {
      do {
        iVar19 = *piVar12;
        AppendShiftedPointFlagAndBumpCount(unaff_ESI,0);
        iVar9 = piVar12[1];
        unaff_ESI = unaff_ESI + piVar12[2];
        AppendShiftedPointFlagAndBumpCount(unaff_ESI,0);
        unaff_EBX = unaff_EBX + iVar19 + iVar9 + piVar12[3];
        AppendShiftedPointFlagAndBumpCount(unaff_ESI,1);
        piVar12 = piVar12 + 4;
      } while (piVar12 < *(int **)(*(int *)(unaff_EBP + -8) + 0x124));
      *(int *)(unaff_EBP + -0x18) = unaff_ESI;
      *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = *(undefined4 *)(unaff_EBP + -0xc);
      goto LAB_007e222f;
    }
    break;
  case 9:
  case 0xc:
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if (iVar19 != 0) goto LAB_007e2242;
    if ((int)*(uint *)(unaff_EBP + -0x14) < 4) {
      return 0x501;
    }
    uVar15 = *(uint *)(unaff_EBP + -0x14) & 0x80000003;
    if ((int)uVar15 < 0) {
      uVar15 = (uVar15 - 1 | 0xfffffffc) + 1;
    }
    if (1 < (int)uVar15) {
      return 0x501;
    }
    iVar19 = thunk_Outline_GrowPointsAndContours_NearAf();
    if (iVar19 != 0) {
      return 0x501;
    }
    piVar12 = (int *)(*(int *)(unaff_EBP + -0xc) + 8);
    *(uint *)(unaff_EBP + 8) = (uint)(*(int *)(unaff_EBP + 8) == 9);
    do {
      iVar19 = piVar12[-2];
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + -4;
      if (*(int *)(unaff_EBP + 8) == 0) {
        iVar19 = unaff_ESI + iVar19;
        AppendShiftedPointFlagAndBumpCount(iVar19,0);
        iVar9 = piVar12[-1];
        unaff_ESI = iVar19 + *piVar12;
        AppendShiftedPointFlagAndBumpCount(unaff_ESI,0);
        unaff_EBX = unaff_EBX + iVar9 + piVar12[1];
        if (*(int *)(unaff_EBP + -0x14) == 1) {
          unaff_ESI = unaff_ESI + piVar12[2];
        }
      }
      else {
        AppendShiftedPointFlagAndBumpCount(unaff_ESI,0);
        iVar9 = *piVar12;
        unaff_EBX = unaff_EBX + iVar19 + piVar12[-1];
        AppendShiftedPointFlagAndBumpCount(unaff_ESI + iVar9,0);
        unaff_ESI = unaff_ESI + iVar9 + piVar12[1];
        if (*(int *)(unaff_EBP + -0x14) == 1) {
          unaff_EBX = unaff_EBX + piVar12[2];
        }
      }
      AppendShiftedPointFlagAndBumpCount(unaff_ESI,1);
      piVar12 = piVar12 + 4;
      *(uint *)(unaff_EBP + 8) = *(uint *)(unaff_EBP + 8) ^ 1;
    } while (3 < *(int *)(unaff_EBP + -0x14));
    *(int *)(unaff_EBP + -0x18) = unaff_ESI;
    *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = *(undefined4 *)(unaff_EBP + -0xc);
    goto LAB_007e222f;
  case 10:
    *(int *)(unaff_EBP + 8) = (int)(uVar15 - 2) / 6;
    if ((int)uVar15 < 8) {
      return 0x501;
    }
    if ((int)(uVar15 - 2) % 6 != 0) {
      return 0x501;
    }
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if ((iVar19 != 0) || (iVar19 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar19 != 0)) goto LAB_007e2242;
    piVar12 = *(int **)(unaff_EBP + -0xc);
    if (0 < *(int *)(unaff_EBP + 8)) {
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8);
      do {
        iVar19 = *piVar12;
        iVar9 = piVar12[1];
        AppendShiftedPointFlagAndBumpCount(unaff_ESI + iVar9,0);
        iVar11 = piVar12[2];
        iVar9 = unaff_ESI + iVar9 + piVar12[3];
        AppendShiftedPointFlagAndBumpCount(iVar9,0);
        unaff_ESI = iVar9 + piVar12[5];
        unaff_EBX = unaff_EBX + iVar19 + iVar11 + piVar12[4];
        AppendShiftedPointFlagAndBumpCount(unaff_ESI,1);
        piVar12 = piVar12 + 6;
        iVar19 = *(int *)(unaff_EBP + 8) + -1;
        *(int *)(unaff_EBP + 8) = iVar19;
      } while (iVar19 != 0);
    }
    unaff_EBX = unaff_EBX + *piVar12;
    unaff_ESI = unaff_ESI + piVar12[1];
    goto LAB_007e1b88;
  case 0xb:
    *(int *)(unaff_EBP + 8) = (int)(uVar15 - 6) / 2;
    if ((int)uVar15 < 8) {
      return 0x501;
    }
    if ((uVar15 & 1) != 0) {
      return 0x501;
    }
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if ((iVar19 != 0) || (iVar19 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar19 != 0)) goto LAB_007e2242;
    piVar12 = *(int **)(unaff_EBP + -0xc);
    if (0 < *(int *)(unaff_EBP + 8)) {
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8);
      do {
        unaff_ESI = unaff_ESI + piVar12[1];
        unaff_EBX = unaff_EBX + *piVar12;
        AppendShiftedPointFlagAndBumpCount(unaff_ESI,1);
        piVar12 = piVar12 + 2;
        iVar19 = *(int *)(unaff_EBP + 8) + -1;
        *(int *)(unaff_EBP + 8) = iVar19;
      } while (iVar19 != 0);
    }
    iVar19 = *piVar12;
    iVar9 = piVar12[1];
    AppendShiftedPointFlagAndBumpCount(unaff_ESI + iVar9,0);
    iVar11 = piVar12[2];
    iVar9 = unaff_ESI + iVar9 + piVar12[3];
    AppendShiftedPointFlagAndBumpCount(iVar9,0);
    unaff_EBX = unaff_EBX + iVar19 + iVar11 + piVar12[4];
    unaff_ESI = iVar9 + piVar12[5];
    goto LAB_007e1b88;
  case 0xd:
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if (iVar19 != 0) goto LAB_007e2242;
    uVar15 = *(uint *)(unaff_EBP + -0x14);
    piVar12 = *(int **)(unaff_EBP + -0xc);
    if ((uVar15 & 1) != 0) {
      unaff_EBX = unaff_EBX + *piVar12;
      piVar12 = piVar12 + 1;
      uVar15 = uVar15 - 1;
    }
    uVar15 = uVar15 & 0x80000003;
    bVar22 = uVar15 == 0;
    if ((int)uVar15 < 0) {
      bVar22 = (uVar15 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar22) {
      return 0x501;
    }
    iVar19 = thunk_Outline_GrowPointsAndContours_NearAf();
    if (iVar19 != 0) goto LAB_007e2242;
    if (piVar12 < *(int **)(*(int *)(unaff_EBP + -8) + 0x124)) {
      do {
        iVar19 = *piVar12;
        AppendShiftedPointFlagAndBumpCount(unaff_ESI + iVar19,0);
        iVar19 = unaff_ESI + iVar19 + piVar12[2];
        unaff_EBX = unaff_EBX + piVar12[1];
        AppendShiftedPointFlagAndBumpCount(iVar19,0);
        unaff_ESI = iVar19 + piVar12[3];
        AppendShiftedPointFlagAndBumpCount(unaff_ESI,1);
        piVar12 = piVar12 + 4;
      } while (piVar12 < *(int **)(*(int *)(unaff_EBP + -8) + 0x124));
      *(int *)(unaff_EBP + -0x18) = unaff_ESI;
      *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = *(undefined4 *)(unaff_EBP + -0xc);
      goto LAB_007e222f;
    }
    break;
  case 0xe:
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if ((iVar19 != 0) || (iVar19 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar19 != 0)) goto LAB_007e2242;
    piVar12 = *(int **)(unaff_EBP + -0xc);
    uVar15 = 6;
    *(undefined4 *)(unaff_EBP + 8) = 6;
    while( true ) {
      unaff_EBX = unaff_EBX + *piVar12;
      unaff_ESI = unaff_ESI + piVar12[1];
      if ((uVar15 == 3) || (uVar15 == 0)) {
        uVar15 = 1;
      }
      else {
        uVar15 = uVar15 & 0xffffff00;
      }
      AppendShiftedPointFlagAndBumpCount(unaff_ESI,uVar15);
      piVar12 = piVar12 + 2;
      iVar19 = *(int *)(unaff_EBP + 8) + -1;
      *(int *)(unaff_EBP + 8) = iVar19;
      if (iVar19 == 0) break;
      uVar15 = *(uint *)(unaff_EBP + 8);
    }
    *(int *)(unaff_EBP + -0x18) = unaff_ESI;
    *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = *(undefined4 *)(unaff_EBP + -0xc);
    goto LAB_007e222f;
  case 0xf:
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if ((iVar19 != 0) || (iVar19 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar19 != 0)) goto LAB_007e2242;
    piVar12 = *(int **)(unaff_EBP + -0xc);
    iVar19 = *piVar12;
    *(int *)(unaff_EBP + 8) = unaff_ESI;
    AppendShiftedPointFlagAndBumpCount(unaff_ESI,0);
    iVar9 = piVar12[1];
    iVar17 = unaff_ESI + piVar12[2];
    AppendShiftedPointFlagAndBumpCount(iVar17,0);
    iVar11 = piVar12[3];
    AppendShiftedPointFlagAndBumpCount(iVar17,1);
    iVar5 = piVar12[4];
    AppendShiftedPointFlagAndBumpCount(iVar17,0);
    iVar17 = piVar12[5];
    unaff_ESI = *(int *)(unaff_EBP + 8);
    *(int *)(unaff_EBP + -0x18) = unaff_ESI;
    AppendShiftedPointFlagAndBumpCount(unaff_ESI,0);
    unaff_EBX = unaff_EBX + iVar19 + iVar9 + iVar11 + iVar5 + iVar17 + piVar12[6];
    AppendShiftedPointFlagAndBumpCount(unaff_ESI,1);
    *(int **)(*(int *)(unaff_EBP + -8) + 0x124) = piVar12;
    goto LAB_007e222f;
  case 0x10:
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if ((iVar19 != 0) || (iVar19 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar19 != 0)) {
LAB_007e2242:
      return *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x54);
    }
    piVar12 = *(int **)(unaff_EBP + -0xc);
    iVar19 = *piVar12;
    iVar9 = piVar12[1];
    *(int *)(unaff_EBP + 8) = unaff_ESI;
    AppendShiftedPointFlagAndBumpCount(unaff_ESI + iVar9,0);
    iVar11 = piVar12[2];
    iVar16 = unaff_ESI + iVar9 + piVar12[3];
    AppendShiftedPointFlagAndBumpCount(iVar16,0);
    iVar9 = piVar12[4];
    AppendShiftedPointFlagAndBumpCount(iVar16,1);
    iVar5 = piVar12[5];
    AppendShiftedPointFlagAndBumpCount(iVar16,0);
    iVar17 = piVar12[6];
    AppendShiftedPointFlagAndBumpCount(piVar12[7] + iVar16,0);
    unaff_ESI = *(int *)(unaff_EBP + 8);
    unaff_EBX = unaff_EBX + iVar19 + iVar11 + iVar9 + iVar5 + iVar17 + piVar12[8];
    *(int *)(unaff_EBP + -0x18) = unaff_ESI;
    AppendShiftedPointFlagAndBumpCount(unaff_ESI,1);
    *(int **)(*(int *)(unaff_EBP + -8) + 0x124) = piVar12;
    goto LAB_007e222f;
  case 0x11:
    iVar9 = 0;
    *(undefined4 *)(unaff_EBP + 8) = 0;
    iVar19 = Outline_CloseOnceAppendNearAf(unaff_ESI);
    if ((iVar19 != 0) || (iVar19 = thunk_Outline_GrowPointsAndContours_NearAf(), iVar19 != 0)) goto LAB_007e2242;
    piVar12 = *(int **)(unaff_EBP + -0xc);
    *(int *)(unaff_EBP + -0x14) = unaff_EBX;
    *(int *)(unaff_EBP + -0x18) = unaff_ESI;
    iVar19 = 5;
    do {
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + *piVar12;
      iVar9 = iVar9 + piVar12[1];
      piVar12 = piVar12 + 2;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    iVar19 = *(int *)(unaff_EBP + 8);
    *(int *)(unaff_EBP + -0x2c) = iVar9;
    piVar12 = *(int **)(unaff_EBP + -0xc);
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    iVar9 = *(int *)(unaff_EBP + -0x2c);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    *(undefined4 *)(unaff_EBP + 8) = 5;
    *(uint *)(unaff_EBP + -0x2c) = (uint)(iVar9 < iVar19);
    do {
      unaff_ESI = unaff_ESI + piVar12[1];
      unaff_EBX = unaff_EBX + *piVar12;
      AppendShiftedPointFlagAndBumpCount(unaff_ESI,
                   CONCAT31((int3)((uint)*(int *)(unaff_EBP + 8) >> 8),*(int *)(unaff_EBP + 8) == 3)
                  );
      piVar12 = piVar12 + 2;
      iVar19 = *(int *)(unaff_EBP + 8) + -1;
      *(int *)(unaff_EBP + 8) = iVar19;
    } while (0 < iVar19);
    if (*(int *)(unaff_EBP + -0x2c) == 0) {
      unaff_EBX = *(int *)(unaff_EBP + -0x14);
      unaff_ESI = unaff_ESI + *piVar12;
    }
    else {
      unaff_ESI = *(int *)(unaff_EBP + -0x18);
      unaff_EBX = unaff_EBX + *piVar12;
    }
LAB_007e1b88:
    *(int *)(unaff_EBP + -0x18) = unaff_ESI;
    AppendShiftedPointFlagAndBumpCount(unaff_ESI,1);
    break;
  case 0x12:
    DropMatchingEndPointAndStoreContourEnd();
    Outline_AddSpanThenReset();
    return 0;
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    uVar6 = *(undefined4 *)(unaff_EBP + -0xc);
    *(int *)(*(int *)(unaff_EBP + -8) + 0x304) =
         *(int *)(*(int *)(unaff_EBP + -8) + 0x304) + (int)uVar15 / 2;
    *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = uVar6;
    goto LAB_007e222f;
  case 0x17:
  case 0x18:
    *(int *)(*(int *)(unaff_EBP + -8) + 0x304) =
         *(int *)(*(int *)(unaff_EBP + -8) + 0x304) + (int)uVar15 / 2;
    uVar15 = *(int *)(unaff_EBP + -0x10) + (*(int *)(*(int *)(unaff_EBP + -8) + 0x304) + 7 >> 3);
    *(uint *)(unaff_EBP + -0x10) = uVar15;
    if (*(uint *)(unaff_EBP + -0x20) <= uVar15) {
      return 3;
    }
    break;
  case 0x19:
    if ((int)*unaff_EDI < 0) {
      *unaff_EDI = -*unaff_EDI;
    }
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    goto LAB_007e222f;
  case 0x1a:
    *unaff_EDI = *unaff_EDI + unaff_EDI[1];
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    goto LAB_007e222f;
  case 0x1b:
    *unaff_EDI = *unaff_EDI - unaff_EDI[1];
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    goto LAB_007e222f;
  case 0x1c:
    uVar15 = FT_DivFixShift16();
    *unaff_EDI = uVar15;
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    goto LAB_007e222f;
  case 0x1d:
    *unaff_EDI = -*unaff_EDI;
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    goto LAB_007e222f;
  case 0x1e:
    uVar15 = *(uint *)(unaff_EBP + -0x24);
    if (0x7fff < (int)uVar15) {
      uVar15 = uVar15 + 1;
    }
    *unaff_EDI = uVar15;
    iVar19 = Fixed16_MulFix();
    *(int *)(unaff_EBP + -0x24) = iVar19;
    if (iVar19 == 0) {
      *(undefined4 *)(unaff_EBP + -0x24) = 0x2873;
    }
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    goto LAB_007e222f;
  case 0x1f:
    uVar15 = Fixed16_MulFix();
    *unaff_EDI = uVar15;
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    goto LAB_007e222f;
  case 0x20:
    uVar15 = *unaff_EDI;
    *(uint *)(unaff_EBP + 8) = uVar15;
    if ((int)uVar15 < 1) {
      *unaff_EDI = 0;
      *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    }
    else {
      iVar9 = FT_DivFixShift16();
      iVar19 = *(int *)(unaff_EBP + 8);
      iVar9 = iVar9 + 1 + iVar19 >> 1;
      *(int *)(unaff_EBP + 8) = iVar9;
      if (iVar9 != iVar19) {
        do {
          *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + 8);
          iVar19 = FT_DivFixShift16();
          iVar19 = iVar19 + 1 + *(int *)(unaff_EBP + 8) >> 1;
          *(int *)(unaff_EBP + 8) = iVar19;
        } while (iVar19 != *(int *)(unaff_EBP + -0x2c));
      }
      *unaff_EDI = *(uint *)(unaff_EBP + 8);
      *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    }
    goto LAB_007e222f;
  default:
    return 7;
  case 0x22:
    goto switchD_007e1288_caseD_22;
  case 0x23:
    uVar15 = *unaff_EDI;
    *unaff_EDI = unaff_EDI[1];
    unaff_EDI[1] = uVar15;
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 2;
    goto LAB_007e222f;
  case 0x24:
    iVar19 = (int)*(short *)((int)unaff_EDI + 2);
    if (iVar19 < 0) {
      iVar19 = 0;
    }
    else if ((int)(uVar15 - 2) < iVar19) {
      iVar19 = uVar15 - 2;
    }
    *unaff_EDI = *(uint *)((int)unaff_EDI - (iVar19 * 4 + 4));
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    goto LAB_007e222f;
  case 0x25:
    iVar9 = (int)*(short *)((int)unaff_EDI + 2);
    iVar19 = (int)*(short *)((int)unaff_EDI + 6);
    if (iVar9 < 1) {
      iVar9 = 1;
    }
    iVar11 = iVar9 * 4;
    puVar21 = unaff_EDI + -iVar9;
    *(int *)(unaff_EBP + 8) = iVar11;
    *(uint **)(unaff_EBP + -0x2c) = puVar21;
    if (puVar21 < *(uint **)(unaff_EBP + -0xc)) {
      return 0x501;
    }
    if (iVar19 < 0) {
      *(int *)(unaff_EBP + -0x14) = -iVar19;
      do {
        uVar15 = *puVar21;
        if (0 < iVar9 + -1) {
          puVar18 = *(undefined4 **)(unaff_EBP + -0x2c);
          puVar20 = puVar18;
          for (iVar19 = iVar9 + -1; puVar18 = puVar18 + 1, iVar19 != 0; iVar19 = iVar19 + -1) {
            *puVar20 = *puVar18;
            puVar20 = puVar20 + 1;
          }
          puVar21 = *(uint **)(unaff_EBP + -0x2c);
          unaff_ESI = *(int *)(unaff_EBP + -0x18);
        }
        iVar11 = *(int *)(unaff_EBP + 8);
        *(uint *)(iVar11 + -4 + (int)puVar21) = uVar15;
        piVar12 = (int *)(unaff_EBP + -0x14);
        *piVar12 = *piVar12 + -1;
      } while (*piVar12 != 0);
    }
    else if (0 < iVar19) {
      *(int *)(unaff_EBP + -0x14) = iVar9 + -2;
      *(int *)(unaff_EBP + -0x2c) = iVar19;
      do {
        uVar15 = *(uint *)(iVar11 + -4 + (int)puVar21);
        iVar19 = *(int *)(unaff_EBP + -0x14);
        if (-1 < *(int *)(unaff_EBP + -0x14)) {
          do {
            iVar9 = iVar19 + -1;
            puVar21[iVar19 + 1] = puVar21[iVar19];
            iVar19 = iVar9;
          } while (-1 < iVar9);
          iVar11 = *(int *)(unaff_EBP + 8);
        }
        iVar19 = *(int *)(unaff_EBP + -0x2c) + -1;
        *puVar21 = uVar15;
        *(int *)(unaff_EBP + -0x2c) = iVar19;
      } while (iVar19 != 0);
      *(int *)(*(int *)(unaff_EBP + -8) + 0x124) = (int)puVar21 + iVar11;
      goto LAB_007e222f;
    }
    *(int *)(*(int *)(unaff_EBP + -8) + 0x124) = (int)puVar21 + iVar11;
    goto LAB_007e222f;
  case 0x26:
    goto switchD_007e1288_caseD_26;
  case 0x27:
    iVar19 = (int)*(short *)((int)unaff_EDI + 6);
    if ((iVar19 < 0) || (*(int *)(*(int *)(unaff_EBP + -8) + 0x30c) <= iVar19))
    goto switchD_007e1288_caseD_22;
    *(uint *)(*(int *)(*(int *)(unaff_EBP + -8) + 0x308) + iVar19 * 4) = *unaff_EDI;
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI;
    goto LAB_007e222f;
  case 0x28:
    iVar19 = (int)*(short *)((int)unaff_EDI + 2);
    uVar15 = 0;
    if ((-1 < iVar19) && (iVar19 < *(int *)(*(int *)(unaff_EBP + -8) + 0x30c))) {
      uVar15 = *(uint *)(*(int *)(*(int *)(unaff_EBP + -8) + 0x308) + iVar19 * 4);
    }
    *unaff_EDI = uVar15;
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    goto LAB_007e222f;
  case 0x2b:
    if ((*unaff_EDI == 0) || (unaff_EDI[1] == 0)) {
      *unaff_EDI = 0;
      *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    }
    else {
      *unaff_EDI = 0x10000;
      *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    }
    goto LAB_007e222f;
  case 0x2c:
    if ((*unaff_EDI == 0) && (unaff_EDI[1] == 0)) {
      *unaff_EDI = 0;
      *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    }
    else {
      *unaff_EDI = 0x10000;
      *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    }
    goto LAB_007e222f;
  case 0x2e:
    *unaff_EDI = (*unaff_EDI != 0) - 1 & 0x10000;
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    goto LAB_007e222f;
  case 0x2f:
    if ((int)unaff_EDI[3] < (int)unaff_EDI[2]) {
      *unaff_EDI = unaff_EDI[1];
    }
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI + 1;
    goto LAB_007e222f;
  case 0x30:
    iVar19 = *(int *)(unaff_EBP + -8);
    uVar15 = (int)*(short *)((int)unaff_EDI + 2) + *(int *)(iVar19 + 0x318);
    if (*(uint *)(iVar19 + 0x310) <= uVar15) {
      return 3;
    }
    if (0x1f < ((*(int *)(unaff_EBP + -0x1c) - iVar19) + -0x128) / 0xc) {
      return 3;
    }
    iVar19 = *(int *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar19 + 8) = *(undefined4 *)(unaff_EBP + -0x10);
    piVar12 = (int *)(iVar19 + 0xc);
    *piVar12 = *(int *)(*(int *)(*(int *)(unaff_EBP + -8) + 800) + uVar15 * 4);
    *(undefined4 *)(iVar19 + 0x10) =
         *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -8) + 800) + 4 + uVar15 * 4);
    iVar9 = *piVar12;
    *(int **)(unaff_EBP + -0x1c) = piVar12;
    *(int *)(iVar19 + 0x14) = iVar9;
    if (iVar9 == 0) {
      return 3;
    }
    *(int **)(*(int *)(unaff_EBP + -8) + 0x2b4) = piVar12;
    iVar19 = *piVar12;
    goto LAB_007e2136;
  case 0x31:
    iVar19 = *(int *)(unaff_EBP + -8);
    uVar10 = (int)*(short *)((int)unaff_EDI + 2) + *(int *)(iVar19 + 0x31c);
    uVar15 = *(uint *)(iVar19 + 0x314);
    *(uint *)(unaff_EBP + 8) = uVar10;
    if ((uVar10 < uVar15) &&
       (iVar9 = *(int *)(unaff_EBP + -0x1c), ((iVar9 - iVar19) + -0x128) / 0xc < 0x20)) {
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(unaff_EBP + -0x10);
      iVar19 = *(int *)(unaff_EBP + 8);
      piVar12 = (int *)(iVar9 + 0xc);
      *piVar12 = *(int *)(*(int *)(*(int *)(unaff_EBP + -8) + 0x324) + iVar19 * 4);
      *(undefined4 *)(iVar9 + 0x10) =
           *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -8) + 0x324) + 4 + iVar19 * 4);
      iVar19 = *piVar12;
      *(int **)(unaff_EBP + -0x1c) = piVar12;
      *(int *)(iVar9 + 0x14) = iVar19;
      if (iVar19 != 0) {
        *(int **)(*(int *)(unaff_EBP + -8) + 0x2b4) = piVar12;
        uVar6 = *(undefined4 *)(iVar9 + 0x10);
        *(int *)(unaff_EBP + -0x10) = *piVar12;
        *(undefined4 *)(unaff_EBP + -0x20) = uVar6;
        *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI;
        goto LAB_007e222f;
      }
    }
switchD_007e102e_caseD_2:
    return 3;
  case 0x32:
    iVar19 = *(int *)(unaff_EBP + -8);
    if (*(uint *)(iVar19 + 0x2b4) <= iVar19 + 0x128U) {
      return 3;
    }
    *(uint *)(iVar19 + 0x2b4) = *(uint *)(iVar19 + 0x2b4) - 0xc;
    piVar12 = *(int **)(*(int *)(unaff_EBP + -8) + 0x2b4);
    iVar19 = piVar12[2];
    *(int **)(unaff_EBP + -0x1c) = piVar12;
LAB_007e2136:
    iVar9 = piVar12[1];
    *(int *)(unaff_EBP + -0x10) = iVar19;
    *(int *)(unaff_EBP + -0x20) = iVar9;
switchD_007e1288_caseD_22:
    *(uint **)(*(int *)(unaff_EBP + -8) + 0x124) = unaff_EDI;
    goto LAB_007e222f;
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x124) = *(undefined4 *)(unaff_EBP + -0xc);
  goto LAB_007e222f;
}

