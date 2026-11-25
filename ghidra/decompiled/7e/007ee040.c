
undefined4 XML_normal_cdataSectionTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  if (param_2 == param_3) {
    return 0xfffffffc;
  }
  switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
  case 2:
    uVar1 = XML_normal_ScanPiCdataEndContent(param_1,param_2 + 1,param_3,param_4);
    return uVar1;
  case 3:
    uVar1 = XmlScanNameOrCharRef(param_1,param_2 + 1,param_3,param_4);
    return uVar1;
  case 4:
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
      return 0xfffffffb;
    }
    if (*pbVar4 == 0x5d) {
      pbVar4 = param_2 + 2;
      if (pbVar4 == param_3) {
        return 0xfffffffb;
      }
      if (*pbVar4 == 0x3e) {
        *param_4 = pbVar4;
        return 0;
      }
      pbVar4 = param_2 + 1;
    }
    break;
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    iVar5 = (**(code **)(param_1 + 0x164))(param_1,param_2);
    if (iVar5 == 0) {
      pbVar4 = param_2 + 2;
      break;
    }
  case 0:
  case 1:
  case 8:
    *param_4 = param_2;
    return 0;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    iVar5 = (**(code **)(param_1 + 0x168))(param_1,param_2);
    if (iVar5 != 0) {
      *param_4 = param_2;
      return 0;
    }
    pbVar4 = param_2 + 3;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    iVar5 = (**(code **)(param_1 + 0x16c))(param_1,param_2);
    if (iVar5 != 0) {
      *param_4 = param_2;
      return 0;
    }
    pbVar4 = param_2 + 4;
    break;
  case 9:
    pbVar4 = param_2 + 1;
    if (pbVar4 != param_3) {
      if (*(char *)(*pbVar4 + 0x4c + param_1) == '\n') {
        pbVar4 = param_2 + 2;
      }
      *param_4 = pbVar4;
      return 7;
    }
    return 0xfffffffd;
  case 10:
    *param_4 = param_2 + 1;
    return 7;
  default:
    pbVar4 = param_2 + 1;
  }
  if (pbVar4 != param_3) {
    param_2 = pbVar4 + 2;
    pbVar3 = pbVar4 + 1;
    iVar5 = (int)param_3 - (int)pbVar4;
    do {
      switch(*(undefined1 *)(*pbVar4 + 0x4c + param_1)) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 8:
      case 9:
      case 10:
switchD_007ee1e3_caseD_0:
        *param_4 = pbVar4;
        return 6;
      case 4:
        if (pbVar3 == param_3) goto switchD_007ee1e3_caseD_0;
        if (*pbVar3 == 0x5d) {
          if (param_2 == param_3) goto switchD_007ee1e3_caseD_0;
          if (*param_2 == 0x3e) {
            *param_4 = pbVar4 + 2;
            return 0;
          }
        }
      default:
        pbVar4 = pbVar4 + 1;
        iVar5 = iVar5 + -1;
        pbVar3 = pbVar3 + 1;
        param_2 = param_2 + 1;
        break;
      case 5:
        if ((iVar5 < 2) || (iVar2 = (**(code **)(param_1 + 0x164))(param_1,pbVar4), iVar2 != 0)) {
          *param_4 = pbVar4;
          return 6;
        }
        pbVar4 = pbVar4 + 2;
        iVar5 = iVar5 + -2;
        pbVar3 = pbVar3 + 2;
        param_2 = param_2 + 2;
        break;
      case 6:
        if ((iVar5 < 3) || (iVar2 = (**(code **)(param_1 + 0x168))(param_1,pbVar4), iVar2 != 0))
        goto switchD_007ee1e3_caseD_0;
        pbVar4 = pbVar4 + 3;
        iVar5 = iVar5 + -3;
        pbVar3 = pbVar3 + 3;
        param_2 = param_2 + 3;
        break;
      case 7:
        if ((iVar5 < 4) || (iVar2 = (**(code **)(param_1 + 0x16c))(param_1,pbVar4), iVar2 != 0))
        goto LAB_007ee297;
        pbVar4 = pbVar4 + 4;
        iVar5 = iVar5 + -4;
        pbVar3 = pbVar3 + 4;
        param_2 = param_2 + 4;
      }
    } while (pbVar4 != param_3);
  }
LAB_007ee297:
  *param_4 = pbVar4;
  return 6;
}

