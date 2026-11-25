
int XmlScanPrologDispatch(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  pbVar4 = param_2;
  if (param_2 == param_3) {
    return -4;
  }
  pbVar3 = param_2;
  switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
  case 2:
    pbVar3 = param_2 + 1;
    if (pbVar3 == param_3) {
      return -1;
    }
    switch(*(undefined1 *)(*pbVar3 + 0x4c + param_1)) {
    case 5:
    case 6:
    case 7:
    case 0x16:
    case 0x18:
    case 0x1d:
      *param_4 = param_2;
      return 0x1d;
    case 0xf:
      iVar2 = XmlScanPiTok(param_1,param_2 + 2,param_3,param_4);
      return iVar2;
    case 0x10:
      iVar2 = XmlScanDeclTok(param_1,param_2 + 2,param_3,param_4);
      return iVar2;
    }
  default:
switchD_007ef808_caseD_3:
    *param_4 = pbVar3;
    return 0;
  case 4:
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
      return -0x1a;
    }
    if (*pbVar4 == 0x5d) {
      if (param_2 + 2 == param_3) {
        return -1;
      }
      if (param_2[2] == 0x3e) {
        *param_4 = param_2 + 3;
        return 0x22;
      }
    }
    *param_4 = pbVar4;
    return 0x1a;
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x158))(param_1,param_2);
    if (iVar2 != 0) {
      pbVar4 = param_2 + 2;
      param_2 = (byte *)0x12;
      goto LAB_007efb1e;
    }
    iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
    if (iVar2 == 0) {
switchD_007efb4b_caseD_8:
      *param_4 = pbVar3;
      return 0;
    }
    pbVar4 = param_2 + 2;
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x15c))(param_1,param_2);
    if (iVar2 != 0) {
      pbVar4 = param_2 + 3;
      param_2 = (byte *)0x12;
      goto LAB_007efb1e;
    }
    iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
    if (iVar2 == 0) {
switchD_007efc15_caseD_1d:
      *param_4 = pbVar3;
      return 0;
    }
    pbVar4 = param_2 + 3;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x160))(param_1,param_2);
    if (iVar2 != 0) {
      pbVar4 = param_2 + 4;
      param_2 = (byte *)0x12;
      goto LAB_007efb1e;
    }
    iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
    if (iVar2 == 0) goto switchD_007ef808_caseD_3;
    pbVar4 = param_2 + 4;
    break;
  case 9:
    if (param_2 + 1 == param_3) {
      *param_4 = param_3;
      return -0xf;
    }
  case 10:
  case 0x15:
    pbVar4 = param_2 + 1;
    if (pbVar4 != param_3) {
      param_2 = param_2 + 2;
      do {
        cVar1 = *(char *)(*pbVar4 + 0x4c + param_1);
        if (cVar1 == '\t') {
          if (param_2 == param_3) goto LAB_007ef8d9;
        }
        else if ((cVar1 != '\n') && (cVar1 != '\x15')) {
LAB_007ef8d9:
          *param_4 = pbVar4;
          return 0xf;
        }
        pbVar4 = pbVar4 + 1;
        param_2 = param_2 + 1;
      } while (pbVar4 != param_3);
    }
    *param_4 = pbVar4;
    return 0xf;
  case 0xb:
    *param_4 = param_2 + 1;
    return 0x11;
  case 0xc:
    iVar2 = XmlScanLiteralTok(0xc,param_1,param_2 + 1,param_3,param_4);
    return iVar2;
  case 0xd:
    iVar2 = XmlScanLiteralTok(0xd,param_1,param_2 + 1,param_3,param_4);
    return iVar2;
  case 0x13:
    iVar2 = XmlScanPoundNameTok(param_1,param_2 + 1,param_3,param_4);
    return iVar2;
  case 0x14:
    *param_4 = param_2 + 1;
    return 0x19;
  case 0x16:
  case 0x18:
    param_2 = (byte *)0x12;
    pbVar4 = pbVar4 + 1;
    goto LAB_007efb1e;
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
    pbVar4 = param_2 + 1;
    break;
  case 0x1e:
    iVar2 = XmlScanPercentTok(param_1,param_2 + 1,param_3,param_4);
    return iVar2;
  case 0x1f:
    *param_4 = param_2 + 1;
    return 0x17;
  case 0x20:
    pbVar3 = param_2 + 1;
    if (pbVar3 == param_3) {
      return -0x18;
    }
    switch(*(undefined1 *)(*pbVar3 + 0x4c + param_1)) {
    case 9:
    case 10:
    case 0xb:
    case 0x15:
    case 0x20:
    case 0x23:
    case 0x24:
      *param_4 = pbVar3;
      return 0x18;
    case 0xf:
      *param_4 = param_2 + 2;
      return 0x23;
    case 0x21:
      *param_4 = param_2 + 2;
      return 0x24;
    case 0x22:
      *param_4 = param_2 + 2;
      return 0x25;
    }
    goto switchD_007ef808_caseD_3;
  case 0x23:
    *param_4 = param_2 + 1;
    return 0x26;
  case 0x24:
    *param_4 = param_2 + 1;
    return 0x15;
  }
  param_2 = (byte *)0x13;
LAB_007efb1e:
  if (pbVar4 != param_3) {
    iVar2 = (int)param_3 - (int)pbVar4;
    do {
      pbVar3 = pbVar4;
      iVar5 = iVar2;
      switch(*(undefined1 *)(*pbVar4 + 0x4c + param_1)) {
      case 5:
        if (iVar2 < 2) {
          return -2;
        }
        iVar5 = (**(code **)(param_1 + 0x14c))(param_1,pbVar4);
        if (iVar5 == 0) goto switchD_007ef808_caseD_3;
        pbVar3 = pbVar4 + 2;
        iVar5 = iVar2 + -2;
        break;
      case 6:
        if (iVar2 < 3) {
          return -2;
        }
        iVar5 = (**(code **)(param_1 + 0x150))(param_1,pbVar4);
        if (iVar5 == 0) goto switchD_007efc15_caseD_1d;
        pbVar3 = pbVar4 + 3;
        iVar5 = iVar2 + -3;
        break;
      case 7:
        if (iVar2 < 4) {
          return -2;
        }
        iVar5 = (**(code **)(param_1 + 0x154))(param_1,pbVar4);
        if (iVar5 == 0) goto switchD_007efb4b_caseD_8;
        pbVar3 = pbVar4 + 4;
        iVar5 = iVar2 + -4;
        break;
      default:
        goto switchD_007efb4b_caseD_8;
      case 9:
      case 10:
      case 0xb:
      case 0x14:
      case 0x15:
      case 0x1e:
      case 0x20:
      case 0x23:
      case 0x24:
        *param_4 = pbVar4;
        return (int)param_2;
      case 0xf:
        if (param_2 != (byte *)0x13) {
          *param_4 = pbVar4 + 1;
          return 0x1e;
        }
        goto switchD_007ef808_caseD_3;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
switchD_007efb4b_caseD_16:
        pbVar3 = pbVar3 + 1;
        iVar5 = iVar5 + -1;
        break;
      case 0x17:
        pbVar3 = pbVar4 + 1;
        iVar5 = iVar2 + -1;
        if (param_2 == (byte *)0x12) {
          if (pbVar3 == param_3) {
            return -1;
          }
          param_2 = (byte *)0x29;
          switch(*(undefined1 *)(*pbVar3 + 0x4c + param_1)) {
          case 5:
            if (iVar5 < 2) {
              return -2;
            }
            iVar5 = (**(code **)(param_1 + 0x14c))(param_1,pbVar3);
            if (iVar5 == 0) goto switchD_007efb4b_caseD_8;
            pbVar3 = pbVar4 + 3;
            iVar5 = iVar2 + -3;
            break;
          case 6:
            if (iVar5 < 3) {
              return -2;
            }
            iVar5 = (**(code **)(param_1 + 0x150))(param_1,pbVar3);
            if (iVar5 == 0) goto switchD_007ef808_caseD_3;
            pbVar3 = pbVar4 + 4;
            iVar5 = iVar2 + -4;
            break;
          case 7:
            if (iVar5 < 4) {
              return -2;
            }
            iVar5 = (**(code **)(param_1 + 0x154))(param_1,pbVar3);
            if (iVar5 == 0) goto switchD_007efc15_caseD_1d;
            pbVar3 = pbVar4 + 5;
            iVar5 = iVar2 + -5;
            break;
          default:
            goto switchD_007efc15_caseD_8;
          case 0x16:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
            goto switchD_007efb4b_caseD_16;
          case 0x1d:
            goto switchD_007efc15_caseD_1d;
          }
        }
        else if (param_2 == (byte *)0x29) {
switchD_007efc15_caseD_8:
          param_2 = (byte *)0x13;
        }
        break;
      case 0x21:
        if (param_2 != (byte *)0x13) {
          *param_4 = pbVar4 + 1;
          return 0x1f;
        }
        goto switchD_007efc15_caseD_1d;
      case 0x22:
        if (param_2 != (byte *)0x13) {
          *param_4 = pbVar4 + 1;
          return 0x20;
        }
        goto switchD_007efb4b_caseD_8;
      }
      pbVar4 = pbVar3;
      iVar2 = iVar5;
    } while (pbVar3 != param_3);
  }
  return -(int)param_2;
}

