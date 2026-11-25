
byte * XmlScanDeclTargetTokens(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  char in_AL;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  pbVar1 = param_3;
  pbVar4 = param_2;
  DAT_02010505 = DAT_02010505 + in_AL;
  if (param_2 == param_3) {
    return (byte *)0xffffffff;
  }
  pbVar3 = pbVar4;
  switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)(param_1 + 0x158))(param_1,param_2);
    if (iVar6 != 0) {
      pbVar3 = pbVar4 + 2;
      break;
    }
  default:
switchD_007eec6c_caseD_8:
    *param_4 = pbVar3;
    return (byte *)0x0;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)(param_1 + 0x15c))(param_1,param_2);
    pbVar5 = pbVar4;
    if (iVar6 == 0) {
switchD_007eed37_caseD_8:
      *param_4 = pbVar5;
      return (byte *)0x0;
    }
    pbVar3 = pbVar4 + 3;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)(param_1 + 0x160))(param_1,param_2);
    if (iVar6 == 0) {
      *param_4 = pbVar4;
      return (byte *)0x0;
    }
    pbVar3 = pbVar4 + 4;
    break;
  case 0x16:
  case 0x18:
    pbVar3 = param_2 + 1;
    break;
  case 0x1d:
switchD_007eec6c_caseD_1d:
    *param_4 = pbVar3;
    return (byte *)0x0;
  }
  if (pbVar3 == pbVar1) {
    return (byte *)0xffffffff;
  }
  iVar6 = (int)pbVar1 - (int)pbVar3;
  do {
    pbVar5 = pbVar3;
    switch(*(undefined1 *)(*pbVar3 + 0x4c + param_1)) {
    case 5:
      if (iVar6 < 2) {
        return (byte *)0xfffffffe;
      }
      iVar2 = (**(code **)(param_1 + 0x14c))(param_1,pbVar3);
      if (iVar2 == 0) goto switchD_007eed37_caseD_8;
      pbVar3 = pbVar3 + 2;
      iVar6 = iVar6 + -2;
      break;
    case 6:
      if (iVar6 < 3) {
        return (byte *)0xfffffffe;
      }
      iVar2 = (**(code **)(param_1 + 0x150))(param_1,pbVar3);
      if (iVar2 == 0) goto switchD_007eec6c_caseD_8;
      pbVar3 = pbVar3 + 3;
      iVar6 = iVar6 + -3;
      break;
    case 7:
      if (iVar6 < 4) {
        return (byte *)0xfffffffe;
      }
      iVar2 = (**(code **)(param_1 + 0x154))(param_1,pbVar3);
      if (iVar2 == 0) goto switchD_007eec6c_caseD_1d;
      pbVar3 = pbVar3 + 4;
      iVar6 = iVar6 + -4;
      break;
    default:
      goto switchD_007eed37_caseD_8;
    case 9:
    case 10:
    case 0x15:
      iVar6 = XmlClassifyXmlDeclTarget(param_1,pbVar4,pbVar3,&param_2);
      if (iVar6 == 0) goto switchD_007eec6c_caseD_1d;
      pbVar3 = pbVar3 + 1;
      if (pbVar3 == param_3) {
        return (byte *)0xffffffff;
      }
      iVar6 = (int)param_3 - (int)pbVar3;
      goto LAB_007eedf0;
    case 0xf:
      iVar6 = XmlClassifyXmlDeclTarget(param_1,pbVar4,pbVar3,&param_2);
      if (iVar6 == 0) goto switchD_007eec6c_caseD_8;
      pbVar5 = pbVar3 + 1;
      if (pbVar5 == param_3) {
        return (byte *)0xffffffff;
      }
      if (*pbVar5 == 0x3e) {
        *param_4 = pbVar3 + 2;
        return param_2;
      }
      goto switchD_007eed37_caseD_8;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      pbVar3 = pbVar3 + 1;
      iVar6 = iVar6 + -1;
      break;
    case 0x1d:
      goto switchD_007eec6c_caseD_1d;
    }
    if (pbVar3 == param_3) {
      return (byte *)0xffffffff;
    }
  } while( true );
LAB_007eedf0:
  pbVar5 = pbVar3;
  switch(*(undefined1 *)(*pbVar3 + 0x4c + param_1)) {
  case 0:
  case 1:
  case 8:
    goto switchD_007eed37_caseD_8;
  default:
    pbVar4 = pbVar3 + 1;
    iVar6 = iVar6 + -1;
    break;
  case 5:
    if (iVar6 < 2) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x164))(param_1,pbVar3);
    if (iVar2 != 0) goto switchD_007eed37_caseD_8;
    pbVar4 = pbVar3 + 2;
    iVar6 = iVar6 + -2;
    break;
  case 6:
    if (iVar6 < 3) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x168))(param_1,pbVar3);
    if (iVar2 != 0) goto switchD_007eec6c_caseD_8;
    pbVar4 = pbVar3 + 3;
    iVar6 = iVar6 + -3;
    break;
  case 7:
    if (iVar6 < 4) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x16c))(param_1,pbVar3);
    if (iVar2 != 0) goto switchD_007eec6c_caseD_1d;
    pbVar4 = pbVar3 + 4;
    iVar6 = iVar6 + -4;
    break;
  case 0xf:
    pbVar4 = pbVar3 + 1;
    iVar6 = iVar6 + -1;
    if (pbVar4 == param_3) {
      return (byte *)0xffffffff;
    }
    if (*pbVar4 == 0x3e) {
      *param_4 = pbVar3 + 2;
      return param_2;
    }
  }
  pbVar3 = pbVar4;
  if (pbVar4 == param_3) {
    return (byte *)0xffffffff;
  }
  goto LAB_007eedf0;
}

