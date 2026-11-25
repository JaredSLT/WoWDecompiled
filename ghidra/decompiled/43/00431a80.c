
undefined4 __fastcall EditMask_CharAllowed(char param_1,byte param_2)

{
  if ((-1 < param_1) && (param_1 < ' ')) {
    return 1;
  }
  if ((param_2 & 1) != 0) {
    if (('`' < param_1) && (param_1 < '{')) {
      return 1;
    }
    if (('@' < param_1) && (param_1 < '[')) {
      return 1;
    }
  }
  if ((((param_2 & 2) != 0) && ('/' < param_1)) && (param_1 < ':')) {
    return 1;
  }
  if (((param_2 & 4) != 0) && ((param_1 == '+' || (param_1 == '-')))) {
    return 1;
  }
  if (((param_2 & 8) != 0) && (param_1 == '.')) {
    return 1;
  }
  if (((param_2 & 0x10) != 0) && (param_1 == ' ')) {
    return 1;
  }
  if (((param_2 & 0x20) != 0) && (param_1 == '_')) {
    return 1;
  }
  if ((((param_2 & 0x40) != 0) && (-1 < param_1)) && (param_1 < '\x7f')) {
    return 1;
  }
  return 0;
}

