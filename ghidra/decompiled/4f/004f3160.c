
undefined4 __fastcall GetNumTalents(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetNumTalents_tabIndex__0084cdf4);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((iVar1 - 1U < DAT_00bdcd24) && (iVar1 = *(int *)(DAT_00bdcd28 + (iVar1 - 1U) * 4), iVar1 != 0)
     ) {
    lua_pushnumber((double)*(uint *)(iVar1 + 8));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

