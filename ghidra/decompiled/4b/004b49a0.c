
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GetShapeshiftFormCooldown(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  uint local_10;
  uint local_c;
  uint local_8;
  
  fVar2 = (float10)lua_tonumber();
  if (fVar2 == (float10)_DAT_00802970) {
    luaL_error(param_1,s_Usage__GetShapeshiftFormCooldown_00846ab4);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00b71104) {
    local_8 = 0;
    local_c = 0;
    local_10 = 0;
    SpellHistory_PickLatestWindow_Cat0(&local_c,&local_8,&local_10);
    lua_pushnumber((double)local_8 * _DAT_00801608);
    lua_pushnumber((double)local_c * _DAT_00801608);
    lua_pushnumber((double)local_10);
    return 3;
  }
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0x3ff00000);
  return 3;
}

