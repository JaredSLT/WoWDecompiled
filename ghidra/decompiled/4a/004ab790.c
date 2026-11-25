
undefined4 __fastcall GetBattlefieldEstimatedWaitTime(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetBattlefieldEstimatedWa_00845d50);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((iVar1 - 1U < 3) && (iVar1 = (iVar1 - 1U) * 0x20, iVar1 != -0xb6e9d0)) {
    lua_pushnumber((double)*(uint *)(&DAT_00b6e9e8 + iVar1));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

