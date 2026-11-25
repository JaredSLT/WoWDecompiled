
undefined4 __fastcall Return1ForPow2Le200(uint param_1)

{
  bool bVar1;
  
  if (param_1 < 0x21) {
    if (param_1 != 0x20) {
      switch(param_1) {
      case 1:
      case 2:
      case 4:
      case 8:
      case 0x10:
        break;
      default:
        goto switchD_005a7e56_caseD_3;
      }
    }
  }
  else {
    if (param_1 < 0x101) {
      if (param_1 == 0x100) {
        return 1;
      }
      if (param_1 == 0x40) {
        return 1;
      }
      bVar1 = param_1 == 0x80;
    }
    else {
      bVar1 = param_1 == 0x200;
    }
    if (!bVar1) {
switchD_005a7e56_caseD_3:
      return 0;
    }
  }
  return 1;
}

