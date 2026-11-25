
undefined4 __fastcall IsAutorepeatAction(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__IsAutorepeatAction_slot__0084c0d0);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = ActionBar_Slot0EqualsAutoRepeat();
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

