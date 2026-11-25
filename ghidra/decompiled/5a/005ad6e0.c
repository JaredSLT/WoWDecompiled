
undefined4 GetWhoInfo(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar2 = iVar1 - 1;
  if (DAT_00c2a120 < uVar2) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    lua_pushnumber();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    return 6;
  }
  Lua_PushCStringOrNil();
  Lua_PushCStringOrNil();
  lua_pushnumber((double)(int)(&DAT_00c28248)[uVar2 * 0x28]);
  iVar1 = (&DAT_00c2824c)[uVar2 * 0x28];
  if (((iVar1 < 0) || (DAT_00c0dee4 < iVar1)) || (*(int *)(DAT_00c0dee0 + iVar1 * 4) == 0)) {
    FrameScript_GetText();
  }
  Lua_PushCStringOrNil();
  iVar1 = (&DAT_00c28250)[uVar2 * 0x28];
  if (((iVar1 < 0) || (DAT_00c0def8 < iVar1)) || (*(int *)(DAT_00c0def4 + iVar1 * 4) == 0)) {
    FrameScript_GetText();
  }
  Lua_PushCStringOrNil();
  iVar1 = (&DAT_00c28254)[uVar2 * 0x28];
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0e04c)) && (*(int *)(DAT_00c0e048 + iVar1 * 4) != 0)) {
    Lua_PushCStringOrNil();
    return 6;
  }
  FrameScript_GetText();
  Lua_PushCStringOrNil();
  return 6;
}

