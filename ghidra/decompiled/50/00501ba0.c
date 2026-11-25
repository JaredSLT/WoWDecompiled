
undefined4 __fastcall GetGetAvailableLevel(undefined4 param_1)

{
  int iVar1;
  int local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if (iVar1 - 1U < DAT_00be0834) {
      local_8 = (&DAT_00bdfe64)[(iVar1 - 1U) * 0x13];
    }
    else {
      local_8 = 0;
    }
    lua_pushnumber((double)local_8);
    return 1;
  }
  luaL_error(param_1,s_Usage__GetGetAvailableLevel_inde_0084ed1c);
  return 0;
}

