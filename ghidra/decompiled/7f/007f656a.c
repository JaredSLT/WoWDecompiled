
/* WARNING (jumptable): Unable to track spacebase fully for stack */

int __fastcall XML_unicode_ScanTokByByteType(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *pbVar5;
  int unaff_EBX;
  int unaff_EBP;
  uint uVar6;
  byte *unaff_EDI;
  bool bVar7;
  bool bVar8;
  longlong lVar9;
  undefined8 uVar10;
  
switchD_007f6563_caseD_9:
  pbVar5 = param_2 + 2;
  *(byte **)(unaff_EBP + 0xc) = pbVar5;
  if (pbVar5 == unaff_EDI) {
    return -1;
  }
  if (*pbVar5 == 0) {
    uVar10 = CONCAT44(pbVar5,(uint)*(byte *)(param_2[3] + 0x4c + unaff_EBX));
  }
  else {
    uVar10 = XML_unicode_byte_type(*pbVar5,param_2[3]);
  }
  param_2 = (byte *)((ulonglong)uVar10 >> 0x20);
  pbVar5 = param_2;
  switch((int)uVar10) {
  case 5:
    goto switchD_007f6306_caseD_5;
  case 6:
switchD_007f6306_caseD_6:
    bVar8 = SBORROW4((int)unaff_EDI - (int)param_2,3);
    bVar7 = ((int)unaff_EDI - (int)param_2) + -3 < 0;
LAB_007f65f9:
    if (bVar8 != bVar7) {
      return -2;
    }
    break;
  case 7:
switchD_007f6306_caseD_7:
    bVar8 = SBORROW4((int)unaff_EDI - (int)param_2,4);
    bVar7 = ((int)unaff_EDI - (int)param_2) + -4 < 0;
    goto LAB_007f662e;
  case 9:
  case 10:
  case 0x15:
    goto switchD_007f6563_caseD_9;
  case 0xb:
switchD_007f6563_caseD_b:
    **(undefined4 **)(unaff_EBP + 0x14) = param_2 + 2;
    return 1;
  case 0x11:
switchD_007f6563_caseD_11:
    param_2 = pbVar5 + 2;
    *(byte **)(unaff_EBP + 0xc) = param_2;
    if (param_2 == unaff_EDI) {
      return -1;
    }
    if ((*param_2 == 0) && (pbVar5[3] == 0x3e)) {
      **(undefined4 **)(unaff_EBP + 0x14) = pbVar5 + 4;
      return 3;
    }
    break;
  case 0x16:
  case 0x18:
switchD_007f65a9_caseD_16:
    iVar4 = *(int *)(unaff_EBP + 8);
switchD_007f6306_caseD_16:
    pbVar5 = param_2 + 2;
    *(byte **)(unaff_EBP + 0xc) = pbVar5;
    if (pbVar5 == unaff_EDI) {
      return -1;
    }
    bVar1 = *pbVar5;
    if (bVar1 == 0) {
      uVar6 = (uint)param_2[3];
      uVar10 = CONCAT44(pbVar5,(uint)*(byte *)(param_2[3] + 0x4c + iVar4));
    }
    else {
      uVar10 = XML_unicode_byte_type(bVar1,param_2[3]);
      uVar6 = extraout_ECX;
    }
    param_2 = (byte *)((ulonglong)uVar10 >> 0x20);
    if (0x18 < (int)uVar10 - 5U) break;
    lVar9 = ZEXT48(param_2) << 0x20;
    lVar2 = ZEXT48(param_2) << 0x20;
    switch((int)uVar10) {
    case 5:
      goto switchD_007f6306_caseD_5;
    case 6:
      goto switchD_007f6306_caseD_6;
    case 7:
      goto switchD_007f6306_caseD_7;
    default:
      break;
    case 9:
    case 10:
    case 0x15:
      goto switchD_007f6306_caseD_9;
    case 0xe:
      goto switchD_007f6306_caseD_e;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_007f6306_caseD_16;
    case 0x17:
      if (*(int *)(unaff_EBP + -4) != 0) break;
      pbVar5 = param_2 + 2;
      *(undefined4 *)(unaff_EBP + -4) = 1;
      *(byte **)(unaff_EBP + 0xc) = pbVar5;
      if (pbVar5 == unaff_EDI) {
        return -1;
      }
      bVar1 = *pbVar5;
      if (bVar1 == 0) {
        uVar6 = (uint)param_2[3];
        uVar10 = CONCAT44(pbVar5,(uint)*(byte *)(param_2[3] + 0x4c + iVar4));
      }
      else {
        uVar10 = XML_unicode_byte_type(bVar1,param_2[3]);
        uVar6 = extraout_ECX_00;
      }
      param_2 = (byte *)((ulonglong)uVar10 >> 0x20);
      switch((int)uVar10) {
      case 5:
        bVar8 = SBORROW4((int)unaff_EDI - (int)param_2,2);
        bVar7 = ((int)unaff_EDI - (int)param_2) + -2 < 0;
        goto LAB_007f65f9;
      case 6:
        bVar8 = SBORROW4((int)unaff_EDI - (int)param_2,3);
        bVar7 = ((int)unaff_EDI - (int)param_2) + -3 < 0;
        goto LAB_007f662e;
      case 7:
        bVar8 = SBORROW4((int)unaff_EDI - (int)param_2,4);
        bVar7 = ((int)unaff_EDI - (int)param_2) + -4 < 0;
        goto LAB_007f65f9;
      default:
        goto switchD_007f6395_caseD_8;
      case 0x16:
      case 0x18:
        break;
      case 0x1d:
        if ((*(uint *)(&DAT_00820fb8 +
                      (((uVar6 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[bVar1] * 8) * 4) &
            1 << ((byte)uVar6 & 0x1f)) == 0) goto switchD_007f6395_caseD_8;
      }
      goto switchD_007f6306_caseD_16;
    case 0x1d:
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar6 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) &
          1 << ((byte)uVar6 & 0x1f)) == 0) break;
      goto switchD_007f6306_caseD_16;
    }
  case 0x1d:
    if ((*(uint *)(&DAT_00820fb8 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_008214b8)[*param_2] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) != 0) goto switchD_007f65a9_caseD_16;
  }
switchD_007f6306_caseD_8:
  **(undefined4 **)(unaff_EBP + 0x14) = param_2;
  return 0;
switchD_007f6306_caseD_9:
  iVar3 = (int)((ulonglong)lVar2 >> 0x20);
  pbVar5 = (byte *)(iVar3 + 2);
  *(byte **)(unaff_EBP + 0xc) = pbVar5;
  if (pbVar5 == unaff_EDI) {
    return -1;
  }
  if (*pbVar5 == 0) {
    lVar9 = CONCAT44(pbVar5,(uint)*(byte *)(*(byte *)(iVar3 + 3) + 0x4c + iVar4));
  }
  else {
    lVar9 = XML_unicode_byte_type(*pbVar5,*(undefined1 *)(iVar3 + 3));
  }
  param_2 = (byte *)((ulonglong)lVar9 >> 0x20);
  iVar3 = (int)lVar9;
  if (iVar3 != 0xe) {
    if (iVar3 < 9) goto switchD_007f6306_caseD_8;
    lVar2 = lVar9;
    if ((10 < iVar3) && (iVar3 != 0x15)) {
      **(undefined4 **)(unaff_EBP + 0x14) = param_2;
      return 0;
    }
    goto switchD_007f6306_caseD_9;
  }
switchD_007f6306_caseD_e:
  *(undefined4 *)(unaff_EBP + -4) = 0;
  do {
    iVar4 = (int)((ulonglong)lVar9 >> 0x20);
    pbVar5 = (byte *)(iVar4 + 2);
    *(byte **)(unaff_EBP + 0xc) = pbVar5;
    if (pbVar5 == unaff_EDI) {
      return -1;
    }
    if (*pbVar5 == 0) {
      lVar9 = CONCAT44(pbVar5,(uint)*(byte *)(iVar4 + 3));
      unaff_EBX = *(int *)(unaff_EBP + 8);
      uVar6 = (uint)*(byte *)(*(byte *)(iVar4 + 3) + 0x4c + unaff_EBX);
    }
    else {
      lVar9 = XML_unicode_byte_type(*pbVar5,*(undefined1 *)(iVar4 + 3));
      uVar6 = (uint)lVar9;
      unaff_EBX = *(int *)(unaff_EBP + 8);
    }
    param_2 = (byte *)((ulonglong)lVar9 >> 0x20);
    if ((uVar6 == 0xc) || (uVar6 == 0xd)) {
switchD_007f64c8_caseD_4:
      param_2 = (byte *)((int)((ulonglong)lVar9 >> 0x20) + 2);
LAB_007f6494:
      *(byte **)(unaff_EBP + 0xc) = param_2;
      do {
        if (param_2 == unaff_EDI) {
          return -1;
        }
        if (*param_2 == 0) {
          lVar9 = CONCAT44(param_2,(uint)*(byte *)(param_2[1] + 0x4c + unaff_EBX));
        }
        else {
          lVar9 = XML_unicode_byte_type(*param_2,param_2[1]);
        }
        param_2 = (byte *)((ulonglong)lVar9 >> 0x20);
        if ((uint)lVar9 == uVar6) {
          pbVar5 = param_2 + 2;
          *(byte **)(unaff_EBP + 0xc) = pbVar5;
          if (pbVar5 == unaff_EDI) {
            return -1;
          }
          if (*pbVar5 == 0) {
            uVar10 = CONCAT44(pbVar5,(uint)*(byte *)(param_2[3] + 0x4c + unaff_EBX));
          }
          else {
            uVar10 = XML_unicode_byte_type(*pbVar5,param_2[3]);
          }
          param_2 = (byte *)((ulonglong)uVar10 >> 0x20);
          pbVar5 = param_2;
          switch((int)uVar10) {
          case 9:
          case 10:
          case 0x15:
            goto switchD_007f6563_caseD_9;
          case 0xb:
            goto switchD_007f6563_caseD_b;
          default:
            goto switchD_007f6306_caseD_8;
          case 0x11:
            goto switchD_007f6563_caseD_11;
          }
        }
        switch((uint)lVar9) {
        case 0:
        case 1:
        case 2:
        case 8:
          goto switchD_007f6395_caseD_8;
        case 3:
          iVar4 = XML_big2_nameTok(unaff_EBX,param_2 + 2);
          if (iVar4 < 1) {
            if (iVar4 == 0) {
              **(undefined4 **)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + 0xc);
              return 0;
            }
            return iVar4;
          }
          param_2 = *(byte **)(unaff_EBP + 0xc);
          break;
        default:
          goto switchD_007f64c8_caseD_4;
        case 5:
          lVar9 = CONCAT44(param_2,(int)unaff_EDI - (int)param_2);
          if ((int)unaff_EDI - (int)param_2 < 2) {
            return -2;
          }
          goto switchD_007f64c8_caseD_4;
        case 6:
          goto switchD_007f64c8_caseD_6;
        case 7:
          if ((int)unaff_EDI - (int)param_2 < 4) {
            return -2;
          }
          param_2 = param_2 + 4;
          goto LAB_007f6494;
        }
      } while( true );
    }
    if ((int)uVar6 < 9) goto switchD_007f6395_caseD_8;
    if ((10 < (int)uVar6) && (uVar6 != 0x15)) {
      **(undefined4 **)(unaff_EBP + 0x14) = param_2;
      return 0;
    }
  } while( true );
switchD_007f64c8_caseD_6:
  if ((int)unaff_EDI - (int)param_2 < 3) {
    return -2;
  }
  param_2 = param_2 + 3;
  goto LAB_007f6494;
switchD_007f6306_caseD_5:
  bVar8 = SBORROW4((int)unaff_EDI - (int)param_2,2);
  bVar7 = ((int)unaff_EDI - (int)param_2) + -2 < 0;
LAB_007f662e:
  if (bVar8 != bVar7) {
    return -2;
  }
switchD_007f6395_caseD_8:
  **(undefined4 **)(unaff_EBP + 0x14) = param_2;
  return 0;
}

