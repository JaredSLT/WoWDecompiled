
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GetPetActionCooldown(void)

{
  int iVar1;
  int *piVar2;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((DAT_00b714a0 == 0 && DAT_00b714a4 == 0) || (9 < iVar1 - 1U)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = &DAT_00b71438 + (iVar1 - 1U);
  }
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  if ((((piVar2 != (int *)0x0) && (*piVar2 != 0)) && ((*(byte *)((int)piVar2 + 3) & 0x3f) != 0)) &&
     ((*(byte *)((int)piVar2 + 3) & 0x3f) < 6)) {
    SpellHistory_PickLatestWindow_Cat0(&local_c,&local_8,&local_10);
  }
  lua_pushnumber((double)local_8 * _DAT_00801608);
  lua_pushnumber((double)local_c * _DAT_00801608);
  lua_pushnumber((double)local_10);
  return 3;
}

