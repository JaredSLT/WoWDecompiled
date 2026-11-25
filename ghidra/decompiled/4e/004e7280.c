
undefined4 __fastcall IsAttackAction(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__IsAttackAction_slot__0084c094);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = ActionBar_SlotRowF4Is4e();
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

