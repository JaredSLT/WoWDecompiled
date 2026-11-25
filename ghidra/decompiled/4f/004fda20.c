
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GetTradeSkillCooldown(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetTradeSkillCooldown_ind_0084e2e4);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if (((iVar2 - 1U < DAT_00bde04c) &&
      (piVar1 = *(int **)(DAT_00bddfc0 + (iVar2 - 1U) * 4), piVar1 != (int *)0x0)) && (0 < *piVar1))
  {
    iVar2 = SpellHistory_PickLatestWindow_Cat0(&local_c,&local_8,local_10);
    if (iVar2 != 0) {
      iVar2 = thunk_ServerLink_TruncTickOrTsc();
      lua_pushnumber((double)((float)(uint)((local_c + local_8) - iVar2) * _DAT_00801360));
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

