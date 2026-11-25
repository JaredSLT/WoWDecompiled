
undefined4 XmlCdataSectionTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  if (param_2 == param_3) {
    return 0xfffffffc;
  }
  switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
  default:
    pbVar2 = param_2 + 1;
    break;
  case 4:
    pbVar2 = param_2 + 1;
    if (pbVar2 == param_3) {
      return 0xffffffff;
    }
    if (*pbVar2 == 0x5d) {
      if (param_2 + 2 == param_3) {
        return 0xffffffff;
      }
      if (param_2[2] == 0x3e) {
        *param_4 = param_2 + 3;
        return 0x28;
      }
      pbVar2 = param_2 + 1;
    }
    break;
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(param_1 + 0x164))(param_1,param_2);
    if (iVar3 != 0) {
      *param_4 = param_2;
      return 0;
    }
    pbVar2 = param_2 + 2;
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(param_1 + 0x168))(param_1,param_2);
    if (iVar3 == 0) {
      pbVar2 = param_2 + 3;
      break;
    }
  case 0:
  case 1:
  case 8:
    *param_4 = param_2;
    return 0;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(param_1 + 0x16c))(param_1,param_2);
    if (iVar3 != 0) {
      *param_4 = param_2;
      return 0;
    }
    pbVar2 = param_2 + 4;
    break;
  case 9:
    pbVar2 = param_2 + 1;
    if (pbVar2 == param_3) {
      return 0xffffffff;
    }
    if (*(char *)(*pbVar2 + 0x4c + param_1) == '\n') {
      pbVar2 = param_2 + 2;
    }
    *param_4 = pbVar2;
    return 7;
  case 10:
    *param_4 = param_2 + 1;
    return 7;
  }
  if (pbVar2 != param_3) {
    iVar3 = (int)param_3 - (int)pbVar2;
    do {
      switch(*(undefined1 *)(*pbVar2 + 0x4c + param_1)) {
      case 0:
      case 1:
      case 4:
      case 8:
      case 9:
      case 10:
switchD_007edf64_caseD_0:
        *param_4 = pbVar2;
        return 6;
      default:
        pbVar2 = pbVar2 + 1;
        iVar3 = iVar3 + -1;
        break;
      case 5:
        if ((iVar3 < 2) || (iVar1 = (**(code **)(param_1 + 0x164))(param_1,pbVar2), iVar1 != 0))
        goto switchD_007edf64_caseD_0;
        pbVar2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6:
        if ((iVar3 < 3) || (iVar1 = (**(code **)(param_1 + 0x168))(param_1,pbVar2), iVar1 != 0))
        goto LAB_007edfc6;
        pbVar2 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7:
        if ((iVar3 < 4) || (iVar1 = (**(code **)(param_1 + 0x16c))(param_1,pbVar2), iVar1 != 0)) {
          *param_4 = pbVar2;
          return 6;
        }
        pbVar2 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
      }
    } while (pbVar2 != param_3);
  }
LAB_007edfc6:
  *param_4 = pbVar2;
  return 6;
}

