
undefined4 XmlScanNameOrCharRef(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 != param_3) {
    switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
    case 5:
      if ((int)param_3 - (int)param_2 < 2) {
        return 0xfffffffe;
      }
      iVar3 = (**(code **)(param_1 + 0x158))(param_1,param_2);
      if (iVar3 == 0) {
switchD_007ee41b_caseD_8:
        *param_4 = param_2;
        return 0;
      }
      param_2 = param_2 + 2;
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return 0xfffffffe;
      }
      iVar3 = (**(code **)(param_1 + 0x15c))(param_1,param_2);
      if (iVar3 == 0) goto switchD_007ee356_caseD_8;
      param_2 = param_2 + 3;
      break;
    case 7:
      if ((int)param_3 - (int)param_2 < 4) {
        return 0xfffffffe;
      }
      iVar3 = (**(code **)(param_1 + 0x160))(param_1,param_2);
      if (iVar3 == 0) goto switchD_007ee356_caseD_1d;
      param_2 = param_2 + 4;
      break;
    default:
switchD_007ee356_caseD_8:
      *param_4 = param_2;
      return 0;
    case 0x13:
      uVar2 = XmlScanCharRefTok(param_1,param_2 + 1,param_3,param_4);
      return uVar2;
    case 0x16:
    case 0x18:
      param_2 = param_2 + 1;
      break;
    case 0x1d:
switchD_007ee356_caseD_1d:
      *param_4 = param_2;
      return 0;
    }
    if (param_2 != param_3) {
      iVar3 = (int)param_3 - (int)param_2;
      do {
        switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
        case 5:
          if (iVar3 < 2) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar1 == 0) goto switchD_007ee356_caseD_8;
          param_2 = param_2 + 2;
          iVar3 = iVar3 + -2;
          break;
        case 6:
          if (iVar3 < 3) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar1 == 0) goto switchD_007ee41b_caseD_8;
          param_2 = param_2 + 3;
          iVar3 = iVar3 + -3;
          break;
        case 7:
          if (iVar3 < 4) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(param_1 + 0x154))(param_1,param_2);
          if (iVar1 == 0) goto switchD_007ee356_caseD_1d;
          param_2 = param_2 + 4;
          iVar3 = iVar3 + -4;
          break;
        default:
          goto switchD_007ee41b_caseD_8;
        case 0x12:
          *param_4 = param_2 + 1;
          return 9;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          param_2 = param_2 + 1;
          iVar3 = iVar3 + -1;
          break;
        case 0x1d:
          goto switchD_007ee356_caseD_1d;
        }
        if (param_2 == param_3) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}

