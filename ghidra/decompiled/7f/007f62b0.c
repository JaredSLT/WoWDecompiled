
int XML_big2_scanAtts(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar3;
  int iVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *pbVar5;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  longlong lVar11;
  byte *pbVar6;
  
  pbVar3 = param_3;
  bVar8 = false;
joined_r0x007f62c6:
  if (param_2 == pbVar3) {
    return -1;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar7 = (uint)param_2[1];
    uVar10 = CONCAT44(param_2,(uint)*(byte *)(param_2[1] + 0x4c + param_1));
  }
  else {
    uVar10 = XML_unicode_byte_type(bVar1,param_2[1]);
    uVar7 = extraout_ECX;
  }
  pbVar5 = (byte *)((ulonglong)uVar10 >> 0x20);
  if (0x18 < (int)uVar10 - 5U) goto switchD_007f6306_caseD_8;
  lVar11 = ZEXT48(pbVar5) << 0x20;
  lVar2 = ZEXT48(pbVar5) << 0x20;
  switch((int)uVar10) {
  case 5:
switchD_007f6306_caseD_5:
    bVar9 = SBORROW4((int)pbVar3 - (int)pbVar5,2);
    bVar8 = ((int)pbVar3 - (int)pbVar5) + -2 < 0;
    break;
  case 6:
switchD_007f6306_caseD_6:
    bVar9 = SBORROW4((int)pbVar3 - (int)pbVar5,3);
    bVar8 = ((int)pbVar3 - (int)pbVar5) + -3 < 0;
    goto LAB_007f65f9;
  case 7:
switchD_007f6306_caseD_7:
    bVar9 = SBORROW4((int)pbVar3 - (int)pbVar5,4);
    bVar8 = ((int)pbVar3 - (int)pbVar5) + -4 < 0;
    break;
  default:
    goto switchD_007f6306_caseD_8;
  case 9:
  case 10:
  case 0x15:
    while( true ) {
      iVar4 = (int)((ulonglong)lVar2 >> 0x20);
      param_2 = (byte *)(iVar4 + 2);
      if (param_2 == pbVar3) {
        return -1;
      }
      if (*param_2 == 0) {
        lVar11 = CONCAT44(param_2,(uint)*(byte *)(*(byte *)(iVar4 + 3) + 0x4c + param_1));
      }
      else {
        lVar11 = XML_unicode_byte_type(*param_2,*(undefined1 *)(iVar4 + 3));
      }
      pbVar5 = (byte *)((ulonglong)lVar11 >> 0x20);
      iVar4 = (int)lVar11;
      if (iVar4 == 0xe) break;
      if (iVar4 < 9) goto switchD_007f6306_caseD_8;
      lVar2 = lVar11;
      if ((10 < iVar4) && (iVar4 != 0x15)) {
        *param_4 = pbVar5;
        return 0;
      }
    }
  case 0xe:
    bVar8 = false;
    do {
      iVar4 = (int)((ulonglong)lVar11 >> 0x20);
      param_2 = (byte *)(iVar4 + 2);
      if (param_2 == pbVar3) {
        return -1;
      }
      if (*param_2 == 0) {
        lVar11 = CONCAT44(param_2,(uint)*(byte *)(iVar4 + 3));
        uVar7 = (uint)*(byte *)(*(byte *)(iVar4 + 3) + 0x4c + param_1);
      }
      else {
        lVar11 = XML_unicode_byte_type(*param_2,*(undefined1 *)(iVar4 + 3));
        uVar7 = (uint)lVar11;
      }
      pbVar5 = (byte *)((ulonglong)lVar11 >> 0x20);
      if ((uVar7 == 0xc) || (uVar7 == 0xd)) {
switchD_007f64c8_caseD_4:
        param_2 = (byte *)((int)((ulonglong)lVar11 >> 0x20) + 2);
        do {
          if (param_2 == pbVar3) {
            return -1;
          }
          if (*param_2 == 0) {
            lVar11 = CONCAT44(param_2,(uint)*(byte *)(param_2[1] + 0x4c + param_1));
          }
          else {
            lVar11 = XML_unicode_byte_type(*param_2,param_2[1]);
          }
          pbVar5 = (byte *)((ulonglong)lVar11 >> 0x20);
          if ((uint)lVar11 == uVar7) {
            param_2 = pbVar5 + 2;
            if (param_2 == pbVar3) {
              return -1;
            }
            if (*param_2 == 0) {
              uVar10 = CONCAT44(param_2,(uint)*(byte *)(pbVar5[3] + 0x4c + param_1));
            }
            else {
              uVar10 = XML_unicode_byte_type(*param_2,pbVar5[3]);
            }
            pbVar5 = (byte *)((ulonglong)uVar10 >> 0x20);
            pbVar6 = pbVar5;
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
          switch((uint)lVar11) {
          case 0:
          case 1:
          case 2:
          case 8:
            goto switchD_007f6395_caseD_8;
          case 3:
            iVar4 = XML_big2_nameTok(param_1,pbVar5 + 2,pbVar3,&param_2);
            if (iVar4 < 1) {
              if (iVar4 == 0) {
                *param_4 = param_2;
                return 0;
              }
              return iVar4;
            }
            break;
          default:
            goto switchD_007f64c8_caseD_4;
          case 5:
            lVar11 = CONCAT44(pbVar5,(int)pbVar3 - (int)pbVar5);
            if ((int)pbVar3 - (int)pbVar5 < 2) {
              return -2;
            }
            goto switchD_007f64c8_caseD_4;
          case 6:
            if ((int)pbVar3 - (int)pbVar5 < 3) {
              return -2;
            }
            param_2 = pbVar5 + 3;
            break;
          case 7:
            if ((int)pbVar3 - (int)pbVar5 < 4) {
              return -2;
            }
            param_2 = pbVar5 + 4;
          }
        } while( true );
      }
      if ((int)uVar7 < 9) goto switchD_007f6395_caseD_8;
      if ((10 < (int)uVar7) && (uVar7 != 0x15)) {
        *param_4 = pbVar5;
        return 0;
      }
    } while( true );
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    goto switchD_007f6306_caseD_16;
  case 0x17:
    if (bVar8) goto switchD_007f6306_caseD_8;
    param_2 = pbVar5 + 2;
    bVar8 = true;
    if (param_2 == pbVar3) {
      return -1;
    }
    bVar1 = *param_2;
    if (bVar1 == 0) {
      uVar7 = (uint)pbVar5[3];
      uVar10 = CONCAT44(param_2,(uint)*(byte *)(pbVar5[3] + 0x4c + param_1));
    }
    else {
      uVar10 = XML_unicode_byte_type(bVar1,pbVar5[3]);
      uVar7 = extraout_ECX_00;
    }
    pbVar5 = (byte *)((ulonglong)uVar10 >> 0x20);
    switch((int)uVar10) {
    case 5:
      bVar9 = SBORROW4((int)pbVar3 - (int)pbVar5,2);
      bVar8 = ((int)pbVar3 - (int)pbVar5) + -2 < 0;
      break;
    case 6:
      bVar9 = SBORROW4((int)pbVar3 - (int)pbVar5,3);
      bVar8 = ((int)pbVar3 - (int)pbVar5) + -3 < 0;
      goto LAB_007f662e;
    case 7:
      bVar9 = SBORROW4((int)pbVar3 - (int)pbVar5,4);
      bVar8 = ((int)pbVar3 - (int)pbVar5) + -4 < 0;
      break;
    default:
      goto switchD_007f6395_caseD_8;
    case 0x16:
    case 0x18:
      goto switchD_007f6306_caseD_16;
    case 0x1d:
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar7 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[bVar1] * 8) * 4) &
          1 << ((byte)uVar7 & 0x1f)) == 0) goto switchD_007f6395_caseD_8;
      goto switchD_007f6306_caseD_16;
    }
LAB_007f65f9:
    if (bVar9 != bVar8) {
      return -2;
    }
    goto switchD_007f6306_caseD_8;
  case 0x1d:
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar7 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) &
        1 << ((byte)uVar7 & 0x1f)) == 0) goto switchD_007f6306_caseD_8;
    goto switchD_007f6306_caseD_16;
  }
LAB_007f662e:
  if (bVar9 != bVar8) {
    return -2;
  }
switchD_007f6395_caseD_8:
  *param_4 = pbVar5;
  return 0;
  do {
    pbVar5 = (byte *)((ulonglong)uVar10 >> 0x20);
    pbVar6 = pbVar5;
    switch((int)uVar10) {
    case 5:
      goto switchD_007f6306_caseD_5;
    case 6:
      goto switchD_007f6306_caseD_6;
    case 7:
      goto switchD_007f6306_caseD_7;
    default:
      goto switchD_007f6306_caseD_8;
    case 9:
    case 10:
    case 0x15:
switchD_007f6563_caseD_9:
      param_2 = pbVar5 + 2;
      if (param_2 == pbVar3) {
        return -1;
      }
      if (*param_2 == 0) {
        uVar10 = CONCAT44(param_2,(uint)*(byte *)(pbVar5[3] + 0x4c + param_1));
      }
      else {
        uVar10 = XML_unicode_byte_type(*param_2,pbVar5[3]);
      }
      break;
    case 0xb:
      goto switchD_007f6563_caseD_b;
    case 0x11:
      goto switchD_007f6563_caseD_11;
    case 0x16:
    case 0x18:
      goto switchD_007f65a9_caseD_16;
    case 0x1d:
      if ((*(uint *)(&DAT_00820fb8 +
                    ((uint)(pbVar5[1] >> 5) + (uint)(byte)(&DAT_008214b8)[*pbVar5] * 8) * 4) &
          1 << (pbVar5[1] & 0x1f)) == 0) goto switchD_007f6306_caseD_8;
      goto switchD_007f65a9_caseD_16;
    }
  } while( true );
switchD_007f65a9_caseD_16:
switchD_007f6306_caseD_16:
  param_2 = pbVar5 + 2;
  goto joined_r0x007f62c6;
switchD_007f6563_caseD_b:
  *param_4 = pbVar5 + 2;
  return 1;
switchD_007f6563_caseD_11:
  pbVar5 = pbVar6 + 2;
  if (pbVar5 == pbVar3) {
    return -1;
  }
  if ((*pbVar5 == 0) && (pbVar6[3] == 0x3e)) {
    *param_4 = pbVar6 + 4;
    return 3;
  }
switchD_007f6306_caseD_8:
  *param_4 = pbVar5;
  return 0;
}

