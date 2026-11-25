
int XML_little2_ScanAttsNameUntilGt(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  byte *pbVar4;
  int iVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *pbVar6;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  longlong lVar12;
  byte *pbVar7;
  
  pbVar4 = param_3;
  bVar9 = false;
joined_r0x007f2da6:
  if (param_2 == pbVar4) {
    return -1;
  }
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    uVar8 = (uint)*param_2;
    uVar11 = CONCAT44(param_2,(uint)*(byte *)(*param_2 + 0x4c + param_1));
  }
  else {
    uVar11 = XML_unicode_byte_type(bVar1,*param_2);
    uVar8 = extraout_ECX;
  }
  pbVar6 = (byte *)((ulonglong)uVar11 >> 0x20);
  if (0x18 < (int)uVar11 - 5U) goto switchD_007f2de5_caseD_8;
  lVar12 = ZEXT48(pbVar6) << 0x20;
  lVar3 = ZEXT48(pbVar6) << 0x20;
  switch((int)uVar11) {
  case 5:
switchD_007f2de5_caseD_5:
    bVar10 = SBORROW4((int)pbVar4 - (int)pbVar6,2);
    bVar9 = ((int)pbVar4 - (int)pbVar6) + -2 < 0;
    break;
  case 6:
switchD_007f2de5_caseD_6:
    bVar10 = SBORROW4((int)pbVar4 - (int)pbVar6,3);
    bVar9 = ((int)pbVar4 - (int)pbVar6) + -3 < 0;
    goto LAB_007f30cf;
  case 7:
switchD_007f2de5_caseD_7:
    bVar10 = SBORROW4((int)pbVar4 - (int)pbVar6,4);
    bVar9 = ((int)pbVar4 - (int)pbVar6) + -4 < 0;
    break;
  default:
    goto switchD_007f2de5_caseD_8;
  case 9:
  case 10:
  case 0x15:
    while( true ) {
      iVar5 = (int)((ulonglong)lVar3 >> 0x20);
      param_2 = (byte *)(iVar5 + 2);
      if (param_2 == pbVar4) {
        return -1;
      }
      cVar2 = *(char *)(iVar5 + 3);
      if (cVar2 == '\0') {
        lVar12 = CONCAT44(param_2,(uint)*(byte *)(*param_2 + 0x4c + param_1));
      }
      else {
        lVar12 = XML_unicode_byte_type(cVar2,*param_2);
      }
      pbVar6 = (byte *)((ulonglong)lVar12 >> 0x20);
      iVar5 = (int)lVar12;
      if (iVar5 == 0xe) break;
      if (iVar5 < 9) goto switchD_007f2de5_caseD_8;
      lVar3 = lVar12;
      if ((10 < iVar5) && (iVar5 != 0x15)) {
        *param_4 = pbVar6;
        return 0;
      }
    }
  case 0xe:
    bVar9 = false;
    do {
      iVar5 = (int)((ulonglong)lVar12 >> 0x20);
      param_2 = (byte *)(iVar5 + 2);
      if (param_2 == pbVar4) {
        return -1;
      }
      cVar2 = *(char *)(iVar5 + 3);
      if (cVar2 == '\0') {
        lVar12 = CONCAT44(param_2,(uint)*param_2);
        uVar8 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
      }
      else {
        lVar12 = XML_unicode_byte_type(cVar2,*param_2);
        uVar8 = (uint)lVar12;
      }
      pbVar6 = (byte *)((ulonglong)lVar12 >> 0x20);
      if ((uVar8 == 0xc) || (uVar8 == 0xd)) {
switchD_007f2fa6_caseD_4:
        param_2 = (byte *)((int)((ulonglong)lVar12 >> 0x20) + 2);
        do {
          if (param_2 == pbVar4) {
            return -1;
          }
          if (param_2[1] == 0) {
            lVar12 = CONCAT44(param_2,(uint)*(byte *)(*param_2 + 0x4c + param_1));
          }
          else {
            lVar12 = XML_unicode_byte_type(param_2[1],*param_2);
          }
          pbVar6 = (byte *)((ulonglong)lVar12 >> 0x20);
          if ((uint)lVar12 == uVar8) {
            param_2 = pbVar6 + 2;
            if (param_2 == pbVar4) {
              return -1;
            }
            if (pbVar6[3] == 0) {
              uVar11 = CONCAT44(param_2,(uint)*(byte *)(*param_2 + 0x4c + param_1));
            }
            else {
              uVar11 = XML_unicode_byte_type(pbVar6[3],*param_2);
            }
            pbVar6 = (byte *)((ulonglong)uVar11 >> 0x20);
            pbVar7 = pbVar6;
            switch((int)uVar11) {
            case 9:
            case 10:
            case 0x15:
              goto switchD_007f3040_caseD_9;
            case 0xb:
              goto switchD_007f3040_caseD_b;
            default:
              goto switchD_007f2de5_caseD_8;
            case 0x11:
              goto switchD_007f3040_caseD_11;
            }
          }
          switch((uint)lVar12) {
          case 0:
          case 1:
          case 2:
          case 8:
            goto switchD_007f2e73_caseD_8;
          case 3:
            iVar5 = XML_little2_nameTok(param_1,pbVar6 + 2,pbVar4,&param_2);
            if (iVar5 < 1) {
              if (iVar5 == 0) {
                *param_4 = param_2;
                return 0;
              }
              return iVar5;
            }
            break;
          default:
            goto switchD_007f2fa6_caseD_4;
          case 5:
            lVar12 = CONCAT44(pbVar6,(int)pbVar4 - (int)pbVar6);
            if ((int)pbVar4 - (int)pbVar6 < 2) {
              return -2;
            }
            goto switchD_007f2fa6_caseD_4;
          case 6:
            if ((int)pbVar4 - (int)pbVar6 < 3) {
              return -2;
            }
            param_2 = pbVar6 + 3;
            break;
          case 7:
            if ((int)pbVar4 - (int)pbVar6 < 4) {
              return -2;
            }
            param_2 = pbVar6 + 4;
          }
        } while( true );
      }
      if ((int)uVar8 < 9) goto switchD_007f2e73_caseD_8;
      if ((10 < (int)uVar8) && (uVar8 != 0x15)) {
        *param_4 = pbVar6;
        return 0;
      }
    } while( true );
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    goto switchD_007f2de5_caseD_16;
  case 0x17:
    if (bVar9) goto switchD_007f2de5_caseD_8;
    param_2 = pbVar6 + 2;
    bVar9 = true;
    if (param_2 == pbVar4) {
      return -1;
    }
    bVar1 = pbVar6[3];
    if (bVar1 == 0) {
      uVar8 = (uint)*param_2;
      uVar11 = CONCAT44(param_2,(uint)*(byte *)(*param_2 + 0x4c + param_1));
    }
    else {
      uVar11 = XML_unicode_byte_type(bVar1,*param_2);
      uVar8 = extraout_ECX_00;
    }
    pbVar6 = (byte *)((ulonglong)uVar11 >> 0x20);
    switch((int)uVar11) {
    case 5:
      bVar10 = SBORROW4((int)pbVar4 - (int)pbVar6,2);
      bVar9 = ((int)pbVar4 - (int)pbVar6) + -2 < 0;
      break;
    case 6:
      bVar10 = SBORROW4((int)pbVar4 - (int)pbVar6,3);
      bVar9 = ((int)pbVar4 - (int)pbVar6) + -3 < 0;
      goto LAB_007f3104;
    case 7:
      bVar10 = SBORROW4((int)pbVar4 - (int)pbVar6,4);
      bVar9 = ((int)pbVar4 - (int)pbVar6) + -4 < 0;
      break;
    default:
      goto switchD_007f2e73_caseD_8;
    case 0x16:
    case 0x18:
      goto switchD_007f2de5_caseD_16;
    case 0x1d:
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar8 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[bVar1] * 8) * 4) &
          1 << ((byte)uVar8 & 0x1f)) == 0) goto switchD_007f2e73_caseD_8;
      goto switchD_007f2de5_caseD_16;
    }
LAB_007f30cf:
    if (bVar10 != bVar9) {
      return -2;
    }
    goto switchD_007f2de5_caseD_8;
  case 0x1d:
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar8 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) &
        1 << ((byte)uVar8 & 0x1f)) == 0) goto switchD_007f2de5_caseD_8;
    goto switchD_007f2de5_caseD_16;
  }
LAB_007f3104:
  if (bVar10 != bVar9) {
    return -2;
  }
switchD_007f2e73_caseD_8:
  *param_4 = pbVar6;
  return 0;
  do {
    pbVar6 = (byte *)((ulonglong)uVar11 >> 0x20);
    pbVar7 = pbVar6;
    switch((int)uVar11) {
    case 5:
      goto switchD_007f2de5_caseD_5;
    case 6:
      goto switchD_007f2de5_caseD_6;
    case 7:
      goto switchD_007f2de5_caseD_7;
    default:
      goto switchD_007f2de5_caseD_8;
    case 9:
    case 10:
    case 0x15:
switchD_007f3040_caseD_9:
      param_2 = pbVar6 + 2;
      if (param_2 == pbVar4) {
        return -1;
      }
      if (pbVar6[3] == 0) {
        uVar11 = CONCAT44(param_2,(uint)*(byte *)(*param_2 + 0x4c + param_1));
      }
      else {
        uVar11 = XML_unicode_byte_type(pbVar6[3],*param_2);
      }
      break;
    case 0xb:
      goto switchD_007f3040_caseD_b;
    case 0x11:
      goto switchD_007f3040_caseD_11;
    case 0x16:
    case 0x18:
      goto switchD_007f307f_caseD_16;
    case 0x1d:
      if ((*(uint *)(&DAT_00820fb8 +
                    ((uint)(*pbVar6 >> 5) + (uint)(byte)(&DAT_008214b8)[pbVar6[1]] * 8) * 4) &
          1 << (*pbVar6 & 0x1f)) == 0) goto switchD_007f2de5_caseD_8;
      goto switchD_007f307f_caseD_16;
    }
  } while( true );
switchD_007f307f_caseD_16:
switchD_007f2de5_caseD_16:
  param_2 = pbVar6 + 2;
  goto joined_r0x007f2da6;
switchD_007f3040_caseD_b:
  *param_4 = pbVar6 + 2;
  return 1;
switchD_007f3040_caseD_11:
  pbVar6 = pbVar7 + 2;
  if (pbVar6 == pbVar4) {
    return -1;
  }
  if ((pbVar7[3] == 0) && (*pbVar6 == 0x3e)) {
    *param_4 = pbVar7 + 4;
    return 3;
  }
switchD_007f2de5_caseD_8:
  *param_4 = pbVar6;
  return 0;
}

