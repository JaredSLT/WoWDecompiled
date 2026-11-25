
/* re-ui.md: GetCharacterInfo is this address */

undefined4 __fastcall GetCharacterInfo(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetCharacterInfo_index__00838778);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  iVar1 = iVar1 + -1;
  if ((iVar1 < 0) || (DAT_00b42140 <= iVar1)) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    lua_pushnumber(0,0);
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    lua_pushnumber(0,0);
  }
  else {
    iVar2 = iVar1 * 0x120 + DAT_00b42144;
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    lua_pushnumber((double)*(byte *)(iVar2 + 0x108));
    iVar1 = *(int *)(iVar2 + 0x3c);
    if (((iVar1 < 0) || (DAT_00c0e04c < iVar1)) || (*(int *)(DAT_00c0e048 + iVar1 * 4) == 0)) {
      Lua_lua_pushnil();
    }
    else {
      Lua_PushCStringOrNil();
    }
    Lua_PushCStringOrNil();
    lua_pushnumber((double)*(byte *)(iVar2 + 0x102));
    if ((*(uint *)(iVar2 + 0xfc) & 0x2000) != 0) {
      lua_pushnumber(0,0x3ff00000);
      return 8;
    }
  }
  Lua_lua_pushnil();
  return 8;
}

