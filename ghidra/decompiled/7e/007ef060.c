
undefined4 XmlScanEndTagTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != param_3) {
    switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
    case 5:
      if ((int)param_3 - (int)param_2 < 2) {
        return 0xfffffffe;
      }
      iVar2 = (**(code **)(param_1 + 0x158))(param_1,param_2);
      if (iVar2 == 0) goto switchD_007ef096_caseD_8;
      param_2 = param_2 + 2;
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return 0xfffffffe;
      }
      iVar2 = (**(code **)(param_1 + 0x15c))(param_1,param_2);
      if (iVar2 == 0) {
switchD_007ef157_caseD_8:
        *param_4 = param_2;
        return 0;
      }
      param_2 = param_2 + 3;
      break;
    case 7:
      if ((int)param_3 - (int)param_2 < 4) {
        return 0xfffffffe;
      }
      iVar2 = (**(code **)(param_1 + 0x160))(param_1,param_2);
      if (iVar2 == 0) goto switchD_007ef096_caseD_1d;
      param_2 = param_2 + 4;
      break;
    default:
switchD_007ef096_caseD_8:
      *param_4 = param_2;
      return 0;
    case 0x16:
    case 0x18:
      param_2 = param_2 + 1;
      break;
    case 0x1d:
switchD_007ef096_caseD_1d:
      *param_4 = param_2;
      return 0;
    }
    if (param_2 != param_3) {
      iVar2 = (int)param_3 - (int)param_2;
      do {
        switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
        case 5:
          if (iVar2 < 2) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar1 == 0) goto switchD_007ef157_caseD_8;
          param_2 = param_2 + 2;
          iVar2 = iVar2 + -2;
          break;
        case 6:
          if (iVar2 < 3) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar1 == 0) goto switchD_007ef096_caseD_8;
          param_2 = param_2 + 3;
          iVar2 = iVar2 + -3;
          break;
        case 7:
          if (iVar2 < 4) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(param_1 + 0x154))(param_1,param_2);
          if (iVar1 == 0) goto switchD_007ef096_caseD_1d;
          param_2 = param_2 + 4;
          iVar2 = iVar2 + -4;
          break;
        default:
          goto switchD_007ef157_caseD_8;
        case 9:
        case 10:
        case 0x15:
          param_2 = param_2 + 1;
          if (param_2 == param_3) {
            return 0xffffffff;
          }
          goto LAB_007ef1e1;
        case 0xb:
          *param_4 = param_2 + 1;
          return 5;
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          param_2 = param_2 + 1;
          iVar2 = iVar2 + -1;
          break;
        case 0x1d:
          goto switchD_007ef096_caseD_1d;
        }
        if (param_2 == param_3) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  return 0xffffffff;
LAB_007ef1e1:
  do {
    switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
    case 9:
    case 10:
    case 0x15:
      param_2 = param_2 + 1;
      if (param_2 == param_3) {
        return 0xffffffff;
      }
      break;
    case 0xb:
      *param_4 = param_2 + 1;
      return 5;
    default:
      goto switchD_007ef096_caseD_8;
    }
  } while( true );
}

