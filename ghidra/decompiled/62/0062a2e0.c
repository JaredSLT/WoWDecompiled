
undefined4 __fastcall UnitCombatLog_C_MeleeOutcomeChannel(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 0:
    return 0x1c;
  case 1:
    return 0x1e;
  case 2:
    if (((param_2 == 0) || (param_2 == 1)) || ((param_2 == 2 || (param_2 == 3)))) {
      return 0x24;
    }
  case 3:
    return 0x20;
  case 4:
    if ((((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) && (param_2 != 3)) {
      return 0x22;
    }
switchD_0062a2e5_caseD_6:
    return 0x24;
  case 5:
    return 0x22;
  case 6:
  case 7:
    goto switchD_0062a2e5_caseD_6;
  case 8:
  case 9:
    switch(param_2) {
    case 0:
    case 1:
      return 0x26;
    case 2:
    case 3:
      return 0x28;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      return 0x2a;
    }
  default:
    return 0x5e;
  }
}

