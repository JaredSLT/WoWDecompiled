
undefined4 __fastcall UnitCombatLog_C_AuraRemovedChannel(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
    return 0x41;
  case 2:
  case 3:
    return 0x42;
  default:
    return 0x43;
  }
}

