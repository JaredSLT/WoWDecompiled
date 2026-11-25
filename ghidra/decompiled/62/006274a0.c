
undefined4 __fastcall UnitCombatLog_PositiveChannel(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
    return 0x47;
  case 2:
  case 3:
    return 0x49;
  case 4:
  case 5:
    return 0x4b;
  case 6:
  case 7:
    return 0x4d;
  case 8:
  case 9:
    return 0x4f;
  default:
    return 0x5e;
  }
}

