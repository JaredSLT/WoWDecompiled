
undefined4 __fastcall UnitCombatLog_GainMsgId(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 0:
    return 0x2f;
  case 1:
    return 0x31;
  case 2:
    if (((param_2 == 0) || (param_2 == 1)) || ((param_2 == 2 || (param_2 == 3)))) {
      return 0x37;
    }
  case 3:
    return 0x33;
  case 4:
    if ((((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) && (param_2 != 3)) {
      return 0x35;
    }
switchD_00627825_caseD_6:
    return 0x37;
  case 5:
    return 0x35;
  case 6:
  case 7:
    goto switchD_00627825_caseD_6;
  case 8:
  case 9:
    switch(param_2) {
    case 0:
    case 1:
      return 0x39;
    case 2:
    case 3:
      return 0x3b;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      return 0x3d;
    }
  default:
    return 0x5e;
  }
}

