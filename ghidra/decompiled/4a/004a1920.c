
undefined4 __fastcall GetSavedInstanceInfo(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetSavedInstanceInfo_inde_00844fd0);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00b6e5e8) {
    iVar2 = (iVar1 - 1U) * 0xc;
    iVar1 = *(int *)(iVar2 + DAT_00b4fdf4);
    if (((-1 < iVar1) && (iVar1 <= DAT_00c0daac)) && (*(int *)(DAT_00c0daa8 + iVar1 * 4) != 0)) {
      Lua_PushCStringOrNil();
      lua_pushnumber((double)*(uint *)(iVar2 + 4 + DAT_00b4fdf4));
      lua_pushnumber((double)*(int *)(iVar2 + 8 + DAT_00b4fdf4));
      return 3;
    }
  }
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
  return 3;
}

