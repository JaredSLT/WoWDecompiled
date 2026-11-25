
undefined4 __fastcall UnitCombatLog_HarmMsgId(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 0:
    return 0x2e;
  case 1:
    return 0x30;
  case 2:
    if (((param_2 == 0) || (param_2 == 1)) || ((param_2 == 2 || (param_2 == 3)))) {
      return 0x36;
    }
  case 3:
    return 0x32;
  case 4:
    if ((((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) && (param_2 != 3)) {
      return 0x34;
    }
switchD_00626be5_caseD_6:
    return 0x36;
  case 5:
    return 0x34;
  case 6:
  case 7:
    goto switchD_00626be5_caseD_6;
  case 8:
  case 9:
    switch(param_2) {
    case 0:
    case 1:
      return 0x38;
    case 2:
    case 3:
      return 0x3a;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      return 0x3c;
    }
  default:
    return 0x5e;
  }
}

