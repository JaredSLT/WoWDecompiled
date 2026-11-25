
undefined4 XML_little2_contentTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  byte *pbVar5;
  undefined4 unaff_EBX;
  uint uVar6;
  undefined3 uVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  bVar1 = param_2[1];
  uVar6 = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar1);
  if (bVar1 == 0) {
    uVar4 = (uint)*param_2;
    uVar2 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
  }
  else {
    uVar10 = XML_unicode_byte_type(uVar6,*param_2);
    param_2 = (byte *)((ulonglong)uVar10 >> 0x20);
    uVar2 = (uint)uVar10;
    uVar4 = extraout_ECX;
  }
  pbVar5 = param_2;
  switch(uVar2) {
  case 5:
switchD_007f2120_caseD_5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6:
switchD_007f2120_caseD_6:
    pbVar5 = param_2;
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
  default:
switchD_007f2120_caseD_8:
    *param_4 = pbVar5;
    return 0;
  case 7:
switchD_007f2120_caseD_7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0xf:
    uVar3 = XML_little2_scanPi(param_1,param_2 + 2,param_3,param_4);
    return uVar3;
  case 0x10:
    pbVar5 = param_2 + 2;
    if (pbVar5 == param_3) {
      return 0xffffffff;
    }
    if (param_2[3] == 0) {
      uVar10 = CONCAT44(pbVar5,(uint)*(byte *)(*pbVar5 + 0x4c + param_1));
    }
    else {
      uVar10 = XML_unicode_byte_type(param_2[3],*pbVar5);
    }
    param_2 = (byte *)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 0x14) {
      uVar3 = XML_little2_CdataSectOpenTok(param_1,param_2 + 2,param_3,param_4);
      return uVar3;
    }
    if ((int)uVar10 == 0x1b) {
      uVar3 = XML_little2_scanComment(param_1,param_2 + 2,param_3,param_4);
      return uVar3;
    }
    break;
  case 0x11:
    uVar3 = XML_little2_scanEndTag(param_1,param_2 + 2,param_3,param_4);
    return uVar3;
  case 0x16:
  case 0x18:
switchD_007f2120_caseD_16:
    param_2 = param_2 + 2;
    bVar8 = false;
    if (param_2 == param_3) {
      return 0xffffffff;
    }
    do {
      bVar1 = param_2[1];
      uVar7 = (undefined3)(uVar6 >> 8);
      uVar6 = CONCAT31(uVar7,bVar1);
      if (bVar1 == 0) {
        uVar4 = (uint)*param_2;
        uVar10 = CONCAT44(param_2,(uint)*(byte *)(*param_2 + 0x4c + param_1));
      }
      else {
        uVar10 = XML_unicode_byte_type(uVar6,*param_2);
        uVar4 = extraout_ECX_00;
      }
      param_2 = (byte *)((ulonglong)uVar10 >> 0x20);
      pbVar5 = param_2;
      switch((int)uVar10) {
      case 5:
        if ((int)param_3 - (int)param_2 < 2) {
          return 0xfffffffe;
        }
        *param_4 = param_2;
        return 0;
      case 6:
        bVar9 = SBORROW4((int)param_3 - (int)param_2,3);
        bVar8 = ((int)param_3 - (int)param_2) + -3 < 0;
        goto LAB_007f22b3;
      case 7:
        if ((int)param_3 - (int)param_2 < 4) {
          return 0xfffffffe;
        }
        *param_4 = param_2;
        return 0;
      default:
        goto switchD_007f21c5_caseD_8;
      case 9:
      case 10:
      case 0x15:
        param_2 = param_2 + 2;
        if (param_2 == param_3) {
          return 0xffffffff;
        }
        goto LAB_007f2310;
      case 0xb:
        goto switchD_007f21c5_caseD_b;
      case 0x11:
        goto switchD_007f21c5_caseD_11;
      case 0x17:
        if (!bVar8) {
          pbVar5 = param_2 + 2;
          bVar8 = true;
          if (pbVar5 == param_3) {
            return 0xffffffff;
          }
          bVar1 = param_2[3];
          uVar6 = CONCAT31(uVar7,bVar1);
          if (bVar1 == 0) {
            uVar4 = (uint)*pbVar5;
            uVar10 = CONCAT44(pbVar5,(uint)*(byte *)(*pbVar5 + 0x4c + param_1));
          }
          else {
            uVar10 = XML_unicode_byte_type(uVar6,*pbVar5);
            uVar4 = extraout_ECX_01;
          }
          param_2 = (byte *)((ulonglong)uVar10 >> 0x20);
          switch((int)uVar10) {
          case 5:
            bVar9 = SBORROW4((int)param_3 - (int)param_2,2);
            bVar8 = ((int)param_3 - (int)param_2) + -2 < 0;
            break;
          case 6:
            if ((int)param_3 - (int)param_2 < 3) {
              return 0xfffffffe;
            }
            *param_4 = param_2;
            return 0;
          case 7:
            bVar9 = SBORROW4((int)param_3 - (int)param_2,4);
            bVar8 = ((int)param_3 - (int)param_2) + -4 < 0;
            break;
          default:
            goto switchD_007f21c5_caseD_8;
          case 0x16:
          case 0x18:
            goto switchD_007f21c5_caseD_16;
          case 0x1d:
            uVar6 = 1 << ((byte)uVar4 & 0x1f);
            if ((*(uint *)(&DAT_00820fb8 +
                          (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[bVar1] * 8) * 4) &
                uVar6) != 0) goto switchD_007f21c5_caseD_16;
            goto switchD_007f21c5_caseD_8;
          }
LAB_007f22b3:
          pbVar5 = param_2;
          if (bVar9 != bVar8) {
            return 0xfffffffe;
          }
        }
        goto switchD_007f2120_caseD_8;
      case 0x1d:
        uVar6 = 1 << ((byte)uVar4 & 0x1f);
        if ((*(uint *)(&DAT_00820fb8 +
                      (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) & uVar6)
            == 0) goto switchD_007f2120_caseD_8;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
switchD_007f21c5_caseD_16:
        param_2 = param_2 + 2;
        if (param_2 == param_3) {
          return 0xffffffff;
        }
      }
    } while( true );
  case 0x1d:
    uVar6 = 1 << ((byte)uVar4 & 0x1f);
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[bVar1] * 8) * 4) & uVar6) !=
        0) goto switchD_007f2120_caseD_16;
    goto switchD_007f2120_caseD_8;
  }
switchD_007f21c5_caseD_8:
  *param_4 = param_2;
  return 0;
switchD_007f21c5_caseD_11:
  pbVar5 = param_2 + 2;
  if (pbVar5 == param_3) {
    return 0xffffffff;
  }
  if ((param_2[3] == 0) && (*pbVar5 == 0x3e)) {
    *param_4 = param_2 + 4;
    return 4;
  }
  goto switchD_007f2120_caseD_8;
switchD_007f2342_caseD_9:
  param_2 = param_2 + 2;
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  goto LAB_007f2310;
switchD_007f21c5_caseD_b:
  *param_4 = param_2 + 2;
  return 2;
LAB_007f2310:
  if (param_2[1] == 0) {
    uVar10 = CONCAT44(param_2,(uint)*(byte *)(*param_2 + 0x4c + param_1));
  }
  else {
    uVar10 = XML_unicode_byte_type(param_2[1],*param_2);
  }
  param_2 = (byte *)((ulonglong)uVar10 >> 0x20);
  switch((int)uVar10) {
  case 5:
    goto switchD_007f2120_caseD_5;
  case 6:
    goto switchD_007f2120_caseD_6;
  case 7:
    goto switchD_007f2120_caseD_7;
  default:
    goto switchD_007f21c5_caseD_8;
  case 9:
  case 10:
  case 0x15:
    goto switchD_007f2342_caseD_9;
  case 0xb:
    goto switchD_007f21c5_caseD_b;
  case 0x11:
    goto switchD_007f21c5_caseD_11;
  case 0x16:
  case 0x18:
    break;
  case 0x1d:
    pbVar5 = param_2;
    if ((*(uint *)(&DAT_00820fb8 +
                  ((uint)(*param_2 >> 5) + (uint)(byte)(&DAT_008214b8)[param_2[1]] * 8) * 4) &
        1 << (*param_2 & 0x1f)) == 0) goto switchD_007f2120_caseD_8;
  }
  uVar3 = XML_little2_ScanAttsNameUntilGt(param_1,param_2 + 2,param_3,param_4);
  return uVar3;
}

