
undefined4 __fastcall GetPastDrawResults(undefined4 param_1)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = PastDraw_CopyNthLiveQuadAndAge();
  if (iVar1 != 0) {
    lua_pushnumber((double)local_18);
    lua_pushnumber((double)local_14);
    lua_pushnumber((double)local_10);
    lua_pushnumber((double)local_c);
    lua_pushnumber((double)local_8);
    return 5;
  }
  luaL_error(param_1,s_Invalid_index_in_GetPastDrawResu_00848350);
  return 0;
}

