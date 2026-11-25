
int __thiscall
XmlPrologTok(char param_1,int param_2,byte *param_3,byte *param_4,undefined4 *param_5)

{
  char cVar1;
  char *in_EAX;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int *unaff_EBX;
  byte *unaff_ESI;
  byte *pbVar5;
  int iVar6;
  
  pbVar5 = param_3;
  bVar4 = param_1 + *in_EAX;
  pbVar2 = (byte *)CONCAT31((int3)((uint)(in_EAX + *unaff_EBX) >> 8),
                            (char)(in_EAX + *unaff_EBX) + '\b');
  *pbVar2 = *pbVar2 | bVar4;
  *pbVar2 = *pbVar2 | bVar4;
  pbVar2 = pbVar2 + 0x3080808;
  *unaff_ESI = *unaff_ESI | (byte)pbVar2;
  *pbVar2 = *pbVar2 | bVar4;
  *pbVar2 = *pbVar2 | bVar4;
  if (param_3 == param_4) {
    return -4;
  }
  pbVar2 = param_3;
  switch(*(undefined1 *)(*param_3 + 0x4c + param_2)) {
  case 2:
    pbVar2 = param_3 + 1;
    if (pbVar2 == param_4) {
      return -1;
    }
    switch(*(undefined1 *)(*pbVar2 + 0x4c + param_2)) {
    case 5:
    case 6:
    case 7:
    case 0x16:
    case 0x18:
    case 0x1d:
      *param_5 = param_3;
      return 0x1d;
    case 0xf:
      iVar3 = XmlScanPiTok(param_2,param_3 + 2,param_4,param_5);
      return iVar3;
    case 0x10:
      iVar3 = XmlScanDeclTok(param_2,param_3 + 2,param_4,param_5);
      return iVar3;
    }
  default:
switchD_007ef808_caseD_3:
    *param_5 = pbVar2;
    return 0;
  case 4:
    pbVar5 = param_3 + 1;
    if (pbVar5 == param_4) {
      return -0x1a;
    }
    if (*pbVar5 == 0x5d) {
      if (param_3 + 2 == param_4) {
        return -1;
      }
      if (param_3[2] == 0x3e) {
        *param_5 = param_3 + 3;
        return 0x22;
      }
    }
    *param_5 = pbVar5;
    return 0x1a;
  case 5:
    if ((int)param_4 - (int)param_3 < 2) {
      return -2;
    }
    iVar3 = (**(code **)(param_2 + 0x158))(param_2,param_3);
    if (iVar3 != 0) {
      pbVar5 = param_3 + 2;
      param_3 = (byte *)0x12;
      goto LAB_007efb1e;
    }
    iVar3 = (**(code **)(param_2 + 0x14c))(param_2,param_3);
    if (iVar3 == 0) {
switchD_007efb4b_caseD_8:
      *param_5 = pbVar2;
      return 0;
    }
    pbVar5 = param_3 + 2;
    break;
  case 6:
    if ((int)param_4 - (int)param_3 < 3) {
      return -2;
    }
    iVar3 = (**(code **)(param_2 + 0x15c))(param_2,param_3);
    if (iVar3 != 0) {
      pbVar5 = param_3 + 3;
      param_3 = (byte *)0x12;
      goto LAB_007efb1e;
    }
    iVar3 = (**(code **)(param_2 + 0x150))(param_2,param_3);
    if (iVar3 == 0) {
switchD_007efc15_caseD_1d:
      *param_5 = pbVar2;
      return 0;
    }
    pbVar5 = param_3 + 3;
    break;
  case 7:
    if ((int)param_4 - (int)param_3 < 4) {
      return -2;
    }
    iVar3 = (**(code **)(param_2 + 0x160))(param_2,param_3);
    if (iVar3 != 0) {
      pbVar5 = param_3 + 4;
      param_3 = (byte *)0x12;
      goto LAB_007efb1e;
    }
    iVar3 = (**(code **)(param_2 + 0x154))(param_2,param_3);
    if (iVar3 == 0) goto switchD_007ef808_caseD_3;
    pbVar5 = param_3 + 4;
    break;
  case 9:
    if (param_3 + 1 == param_4) {
      *param_5 = param_4;
      return -0xf;
    }
  case 10:
  case 0x15:
    pbVar5 = param_3 + 1;
    if (pbVar5 != param_4) {
      param_3 = param_3 + 2;
      do {
        cVar1 = *(char *)(*pbVar5 + 0x4c + param_2);
        if (cVar1 == '\t') {
          if (param_3 == param_4) goto LAB_007ef8d9;
        }
        else if ((cVar1 != '\n') && (cVar1 != '\x15')) {
LAB_007ef8d9:
          *param_5 = pbVar5;
          return 0xf;
        }
        pbVar5 = pbVar5 + 1;
        param_3 = param_3 + 1;
      } while (pbVar5 != param_4);
    }
    *param_5 = pbVar5;
    return 0xf;
  case 0xb:
    *param_5 = param_3 + 1;
    return 0x11;
  case 0xc:
    iVar3 = XmlScanLiteralTok(0xc,param_2,param_3 + 1,param_4,param_5);
    return iVar3;
  case 0xd:
    iVar3 = XmlScanLiteralTok(0xd,param_2,param_3 + 1,param_4,param_5);
    return iVar3;
  case 0x13:
    iVar3 = XmlScanPoundNameTok(param_2,param_3 + 1,param_4,param_5);
    return iVar3;
  case 0x14:
    *param_5 = param_3 + 1;
    return 0x19;
  case 0x16:
  case 0x18:
    param_3 = (byte *)0x12;
    pbVar5 = pbVar5 + 1;
    goto LAB_007efb1e;
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
    pbVar5 = param_3 + 1;
    break;
  case 0x1e:
    iVar3 = XmlScanPercentTok(param_2,param_3 + 1,param_4,param_5);
    return iVar3;
  case 0x1f:
    *param_5 = param_3 + 1;
    return 0x17;
  case 0x20:
    pbVar2 = param_3 + 1;
    if (pbVar2 == param_4) {
      return -0x18;
    }
    switch(*(undefined1 *)(*pbVar2 + 0x4c + param_2)) {
    case 9:
    case 10:
    case 0xb:
    case 0x15:
    case 0x20:
    case 0x23:
    case 0x24:
      *param_5 = pbVar2;
      return 0x18;
    case 0xf:
      *param_5 = param_3 + 2;
      return 0x23;
    case 0x21:
      *param_5 = param_3 + 2;
      return 0x24;
    case 0x22:
      *param_5 = param_3 + 2;
      return 0x25;
    }
    goto switchD_007ef808_caseD_3;
  case 0x23:
    *param_5 = param_3 + 1;
    return 0x26;
  case 0x24:
    *param_5 = param_3 + 1;
    return 0x15;
  }
  param_3 = (byte *)0x13;
LAB_007efb1e:
  if (pbVar5 != param_4) {
    iVar3 = (int)param_4 - (int)pbVar5;
    do {
      pbVar2 = pbVar5;
      iVar6 = iVar3;
      switch(*(undefined1 *)(*pbVar5 + 0x4c + param_2)) {
      case 5:
        if (iVar3 < 2) {
          return -2;
        }
        iVar6 = (**(code **)(param_2 + 0x14c))(param_2,pbVar5);
        if (iVar6 == 0) goto switchD_007ef808_caseD_3;
        pbVar2 = pbVar5 + 2;
        iVar6 = iVar3 + -2;
        break;
      case 6:
        if (iVar3 < 3) {
          return -2;
        }
        iVar6 = (**(code **)(param_2 + 0x150))(param_2,pbVar5);
        if (iVar6 == 0) goto switchD_007efc15_caseD_1d;
        pbVar2 = pbVar5 + 3;
        iVar6 = iVar3 + -3;
        break;
      case 7:
        if (iVar3 < 4) {
          return -2;
        }
        iVar6 = (**(code **)(param_2 + 0x154))(param_2,pbVar5);
        if (iVar6 == 0) goto switchD_007efb4b_caseD_8;
        pbVar2 = pbVar5 + 4;
        iVar6 = iVar3 + -4;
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
        *param_5 = pbVar5;
        return (int)param_3;
      case 0xf:
        if (param_3 != (byte *)0x13) {
          *param_5 = pbVar5 + 1;
          return 0x1e;
        }
        goto switchD_007ef808_caseD_3;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
switchD_007efb4b_caseD_16:
        pbVar2 = pbVar2 + 1;
        iVar6 = iVar6 + -1;
        break;
      case 0x17:
        pbVar2 = pbVar5 + 1;
        iVar6 = iVar3 + -1;
        if (param_3 == (byte *)0x12) {
          if (pbVar2 == param_4) {
            return -1;
          }
          param_3 = (byte *)0x29;
          switch(*(undefined1 *)(*pbVar2 + 0x4c + param_2)) {
          case 5:
            if (iVar6 < 2) {
              return -2;
            }
            iVar6 = (**(code **)(param_2 + 0x14c))(param_2,pbVar2);
            if (iVar6 == 0) goto switchD_007efb4b_caseD_8;
            pbVar2 = pbVar5 + 3;
            iVar6 = iVar3 + -3;
            break;
          case 6:
            if (iVar6 < 3) {
              return -2;
            }
            iVar6 = (**(code **)(param_2 + 0x150))(param_2,pbVar2);
            if (iVar6 == 0) goto switchD_007ef808_caseD_3;
            pbVar2 = pbVar5 + 4;
            iVar6 = iVar3 + -4;
            break;
          case 7:
            if (iVar6 < 4) {
              return -2;
            }
            iVar6 = (**(code **)(param_2 + 0x154))(param_2,pbVar2);
            if (iVar6 == 0) goto switchD_007efc15_caseD_1d;
            pbVar2 = pbVar5 + 5;
            iVar6 = iVar3 + -5;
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
        else if (param_3 == (byte *)0x29) {
switchD_007efc15_caseD_8:
          param_3 = (byte *)0x13;
        }
        break;
      case 0x21:
        if (param_3 != (byte *)0x13) {
          *param_5 = pbVar5 + 1;
          return 0x1f;
        }
        goto switchD_007efc15_caseD_1d;
      case 0x22:
        if (param_3 != (byte *)0x13) {
          *param_5 = pbVar5 + 1;
          return 0x20;
        }
        goto switchD_007efb4b_caseD_8;
      }
      pbVar5 = pbVar2;
      iVar3 = iVar6;
    } while (pbVar2 != param_4);
  }
  return -(int)param_3;
}

