
undefined4 __fastcall
switchD_007ee1e3::switchdataD_007ee314
          (undefined4 param_1,int *param_2,int param_3,byte *param_4,byte *param_5,
          undefined4 *param_6)

{
  char *in_EAX;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *in_EAX = *in_EAX + (char)in_EAX;
  *param_2 = (int)(in_EAX + *param_2);
  pcVar1 = in_EAX + *(int *)((int)in_EAX * 2);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  if (param_4 != param_5) {
    switch(*(undefined1 *)(*param_4 + 0x4c + param_3)) {
    case 5:
      if ((int)param_5 - (int)param_4 < 2) {
        return 0xfffffffe;
      }
      iVar4 = (**(code **)(param_3 + 0x158))(param_3,param_4);
      if (iVar4 == 0) {
switchD_007ee41b_caseD_8:
        *param_6 = param_4;
        return 0;
      }
      param_4 = param_4 + 2;
      break;
    case 6:
      if ((int)param_5 - (int)param_4 < 3) {
        return 0xfffffffe;
      }
      iVar4 = (**(code **)(param_3 + 0x15c))(param_3,param_4);
      if (iVar4 == 0) goto switchD_007ee356_caseD_8;
      param_4 = param_4 + 3;
      break;
    case 7:
      if ((int)param_5 - (int)param_4 < 4) {
        return 0xfffffffe;
      }
      iVar4 = (**(code **)(param_3 + 0x160))(param_3,param_4);
      if (iVar4 == 0) goto switchD_007ee356_caseD_1d;
      param_4 = param_4 + 4;
      break;
    default:
switchD_007ee356_caseD_8:
      *param_6 = param_4;
      return 0;
    case 0x13:
      uVar3 = XmlScanCharRefTok(param_3,param_4 + 1,param_5,param_6);
      return uVar3;
    case 0x16:
    case 0x18:
      param_4 = param_4 + 1;
      break;
    case 0x1d:
switchD_007ee356_caseD_1d:
      *param_6 = param_4;
      return 0;
    }
    if (param_4 != param_5) {
      iVar4 = (int)param_5 - (int)param_4;
      do {
        switch(*(undefined1 *)(*param_4 + 0x4c + param_3)) {
        case 5:
          if (iVar4 < 2) {
            return 0xfffffffe;
          }
          iVar2 = (**(code **)(param_3 + 0x14c))(param_3,param_4);
          if (iVar2 == 0) goto switchD_007ee356_caseD_8;
          param_4 = param_4 + 2;
          iVar4 = iVar4 + -2;
          break;
        case 6:
          if (iVar4 < 3) {
            return 0xfffffffe;
          }
          iVar2 = (**(code **)(param_3 + 0x150))(param_3,param_4);
          if (iVar2 == 0) goto switchD_007ee41b_caseD_8;
          param_4 = param_4 + 3;
          iVar4 = iVar4 + -3;
          break;
        case 7:
          if (iVar4 < 4) {
            return 0xfffffffe;
          }
          iVar2 = (**(code **)(param_3 + 0x154))(param_3,param_4);
          if (iVar2 == 0) goto switchD_007ee356_caseD_1d;
          param_4 = param_4 + 4;
          iVar4 = iVar4 + -4;
          break;
        default:
          goto switchD_007ee41b_caseD_8;
        case 0x12:
          *param_6 = param_4 + 1;
          return 9;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          param_4 = param_4 + 1;
          iVar4 = iVar4 + -1;
          break;
        case 0x1d:
          goto switchD_007ee356_caseD_1d;
        }
        if (param_4 == param_5) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}

