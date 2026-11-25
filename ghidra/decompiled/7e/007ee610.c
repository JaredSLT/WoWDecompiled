
undefined4 XML_normal_ScanPiCdataEndContent(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  pbVar4 = param_2;
  switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    iVar5 = (**(code **)(param_1 + 0x158))(param_1,param_2);
    if (iVar5 == 0) {
      *param_4 = param_2;
      return 0;
    }
    param_2 = param_2 + 2;
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    iVar5 = (**(code **)(param_1 + 0x15c))(param_1,param_2);
    if (iVar5 == 0) {
      *param_4 = param_2;
      return 0;
    }
    param_2 = param_2 + 3;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    iVar5 = (**(code **)(param_1 + 0x160))(param_1,param_2);
    if (iVar5 != 0) {
      param_2 = param_2 + 4;
      break;
    }
  default:
switchD_007ee646_caseD_8:
    *param_4 = pbVar4;
    return 0;
  case 0xf:
    uVar3 = XmlScanPiTok(param_1,param_2 + 1,param_3,param_4);
    return uVar3;
  case 0x10:
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
      return 0xffffffff;
    }
    cVar1 = *(char *)(*pbVar4 + 0x4c + param_1);
    if (cVar1 == '\x14') {
      uVar3 = XML_normal_CdataSectOpenTok(param_1,param_2 + 2,param_3,param_4);
      return uVar3;
    }
    if (cVar1 == '\x1b') {
      uVar3 = XmlScanCommentTok(param_1,param_2 + 2,param_3,param_4);
      return uVar3;
    }
switchD_007ee86b_caseD_8:
    *param_4 = pbVar4;
    return 0;
  case 0x11:
    uVar3 = XmlScanEndTagTok(param_1,param_2 + 1,param_3,param_4);
    return uVar3;
  case 0x16:
  case 0x18:
    param_2 = param_2 + 1;
  }
  bVar2 = false;
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  iVar5 = (int)param_3 - (int)param_2;
  do {
    pbVar4 = param_2;
    iVar6 = iVar5;
    switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
    case 5:
      if (iVar5 < 2) {
        return 0xfffffffe;
      }
      iVar6 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
      if (iVar6 == 0) goto switchD_007ee86b_caseD_8;
      param_2 = param_2 + 2;
      iVar5 = iVar5 + -2;
      break;
    case 6:
      if (iVar5 < 3) {
        return 0xfffffffe;
      }
      iVar6 = (**(code **)(param_1 + 0x150))(param_1,param_2);
      if (iVar6 == 0) goto switchD_007ee711_caseD_8;
      param_2 = param_2 + 3;
      iVar5 = iVar5 + -3;
      break;
    case 7:
      if (iVar5 < 4) {
        return 0xfffffffe;
      }
      iVar5 = (**(code **)(param_1 + 0x154))(param_1,param_2);
      if (iVar5 == 0) goto switchD_007ee646_caseD_8;
LAB_007ee82b:
      param_2 = pbVar4 + 4;
      iVar5 = iVar6 + -4;
      break;
    default:
      goto switchD_007ee711_caseD_8;
    case 9:
    case 10:
    case 0x15:
      pbVar4 = param_2 + 1;
      if (pbVar4 == param_3) {
        return 0xffffffff;
      }
      goto LAB_007ee850;
    case 0xb:
      goto switchD_007ee711_caseD_b;
    case 0x11:
      goto switchD_007ee711_caseD_11;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
switchD_007ee711_caseD_16:
      param_2 = pbVar4 + 1;
      iVar5 = iVar6 + -1;
      break;
    case 0x17:
      if (bVar2) goto switchD_007ee86b_caseD_8;
      pbVar4 = param_2 + 1;
      iVar6 = iVar5 + -1;
      bVar2 = true;
      if (pbVar4 == param_3) {
        return 0xffffffff;
      }
      switch(*(undefined1 *)(*pbVar4 + 0x4c + param_1)) {
      case 5:
        if (iVar6 < 2) {
          return 0xfffffffe;
        }
        iVar6 = (**(code **)(param_1 + 0x158))(param_1,pbVar4);
        if (iVar6 == 0) goto switchD_007ee646_caseD_8;
        param_2 = param_2 + 3;
        iVar5 = iVar5 + -3;
        break;
      case 6:
        if (iVar6 < 3) {
          return 0xfffffffe;
        }
        iVar6 = (**(code **)(param_1 + 0x15c))(param_1,pbVar4);
        if (iVar6 == 0) goto switchD_007ee86b_caseD_8;
        param_2 = param_2 + 4;
        iVar5 = iVar5 + -4;
        break;
      case 7:
        if (iVar6 < 4) {
          return 0xfffffffe;
        }
        iVar5 = (**(code **)(param_1 + 0x160))(param_1,pbVar4);
        if (iVar5 != 0) goto LAB_007ee82b;
        goto switchD_007ee711_caseD_8;
      default:
        goto switchD_007ee646_caseD_8;
      case 0x16:
      case 0x18:
        goto switchD_007ee711_caseD_16;
      case 0x1d:
        goto switchD_007ee711_caseD_8;
      }
      break;
    case 0x1d:
      goto switchD_007ee646_caseD_8;
    }
    if (param_2 == param_3) {
      return 0xffffffff;
    }
  } while( true );
switchD_007ee711_caseD_11:
  pbVar4 = param_2 + 1;
  if (pbVar4 == param_3) {
    return 0xffffffff;
  }
  if (*pbVar4 == 0x3e) {
    *param_4 = param_2 + 2;
    return 4;
  }
  goto switchD_007ee646_caseD_8;
switchD_007ee86b_caseD_9:
  pbVar4 = pbVar4 + 1;
  if (pbVar4 == param_3) {
    return 0xffffffff;
  }
  goto LAB_007ee850;
switchD_007ee711_caseD_b:
  *param_4 = pbVar4 + 1;
  return 2;
LAB_007ee850:
  param_2 = pbVar4;
  switch(*(undefined1 *)(*pbVar4 + 0x4c + param_1)) {
  case 5:
    if ((int)param_3 - (int)pbVar4 < 2) {
      return 0xfffffffe;
    }
    iVar5 = (**(code **)(param_1 + 0x158))(param_1,pbVar4);
    if (iVar5 == 0) {
switchD_007ee711_caseD_8:
      *param_4 = pbVar4;
      return 0;
    }
    pbVar4 = pbVar4 + 2;
    break;
  case 6:
    if ((int)param_3 - (int)pbVar4 < 3) {
      return 0xfffffffe;
    }
    iVar5 = (**(code **)(param_1 + 0x15c))(param_1,pbVar4);
    if (iVar5 == 0) goto switchD_007ee646_caseD_8;
    pbVar4 = pbVar4 + 3;
    break;
  case 7:
    if ((int)param_3 - (int)pbVar4 < 4) {
      return 0xfffffffe;
    }
    iVar5 = (**(code **)(param_1 + 0x160))(param_1,pbVar4);
    if (iVar5 == 0) {
      *param_4 = pbVar4;
      return 0;
    }
    pbVar4 = pbVar4 + 4;
    break;
  default:
    goto switchD_007ee86b_caseD_8;
  case 9:
  case 10:
  case 0x15:
    goto switchD_007ee86b_caseD_9;
  case 0xb:
    goto switchD_007ee711_caseD_b;
  case 0x11:
    goto switchD_007ee711_caseD_11;
  case 0x16:
  case 0x18:
    pbVar4 = pbVar4 + 1;
  }
  uVar3 = XML_normal_contentTok(param_1,pbVar4,param_3,param_4);
  return uVar3;
}

