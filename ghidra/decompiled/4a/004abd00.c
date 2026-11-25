
undefined4 __fastcall GetBattlefieldStatInfo(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetBattlefieldStatInfo_in_00845df0);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00b6ebd8) {
    iVar1 = (&DAT_00b6e6ec)[iVar1 - 1U];
    if (iVar1 < 0) goto LAB_004abd98;
  }
  else {
    iVar1 = 0;
  }
  if ((iVar1 <= DAT_00c0d570) && (*(int *)(DAT_00c0d56c + iVar1 * 4) != 0)) {
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    return 3;
  }
LAB_004abd98:
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  return 3;
}

