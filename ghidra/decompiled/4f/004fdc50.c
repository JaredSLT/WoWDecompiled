
undefined4 __fastcall GetTradeSkillNumMade(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetTradeSkillNumMade_inde_0084e308);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if ((((iVar2 - 1U < DAT_00bde04c) &&
       (piVar1 = *(int **)(DAT_00bddfc0 + (iVar2 - 1U) * 4), piVar1 != (int *)0x0)) &&
      (iVar2 = *piVar1, -1 < iVar2)) &&
     ((iVar2 <= DAT_00c0d78c && (*(int *)(DAT_00c0d788 + iVar2 * 4) != 0)))) {
    Spell_C_RoundPackedEffectMods(&local_8,&local_c,0,0,0);
    if (local_8 < 1) {
      local_8 = 1;
    }
    if (local_c < 1) {
      local_c = 1;
    }
    lua_pushnumber((double)local_8);
    lua_pushnumber((double)local_c);
    return 2;
  }
  lua_pushnumber(0,0x3ff00000);
  lua_pushnumber(0,0x3ff00000);
  return 2;
}

