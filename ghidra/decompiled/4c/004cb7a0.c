
undefined4 __fastcall PickupStablePet(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__PickupStablePet_index__00848f58);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar2 = iVar1 - 1;
  if ((int)uVar2 < 0) {
    piVar3 = &DAT_00b72058;
  }
  else if (uVar2 < DAT_00b72248) {
    piVar3 = &DAT_00b720c8 + uVar2 * 0x19;
  }
  else {
    piVar3 = (int *)0x0;
  }
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    SpellRecord_CursorGrab();
  }
  return 0;
}

