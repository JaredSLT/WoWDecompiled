
/* WARNING: Removing unreachable block (ram,0x004e742a) */

undefined4 __fastcall IsUsableAction(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    iVar1 = IsUsableAction_SlotFields();
    if (iVar1 == 0) {
      Lua_lua_pushnil();
    }
    else {
      lua_pushnumber(0,0x3ff00000);
    }
    Lua_lua_pushnil();
    return 2;
  }
  luaL_error(param_1,s_Usage__IsUsableAction_slot__0084c0f0);
  return 0;
}

