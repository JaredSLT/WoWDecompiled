
undefined4 __fastcall IsEquippedAction(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__IsEquippedAction_slot__0084c12c);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = Player_C_ActionItemEquipped();
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

