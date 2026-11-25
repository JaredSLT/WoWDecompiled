
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GetChatWindowInfo(void)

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
  if (9 < uVar2) {
    return 0;
  }
  iVar1 = uVar2 * 0x98;
  Lua_PushCStringOrNil();
  lua_pushnumber((double)(uint)(&DAT_00b4fed4)[uVar2 * 0x26]);
  lua_pushnumber((double)((float)*(byte *)((int)&DAT_00b4fed8 + iVar1 + 2) * _DAT_008026c8));
  lua_pushnumber((double)((float)*(byte *)((int)&DAT_00b4fed8 + iVar1 + 1) * _DAT_008026c8));
  lua_pushnumber((double)((float)*(byte *)(&DAT_00b4fed8 + uVar2 * 0x26) * _DAT_008026c8));
  lua_pushnumber((double)((float)*(byte *)((int)&DAT_00b4fed8 + iVar1 + 3) * _DAT_008026c8));
  if ((&DAT_00b4fee4)[uVar2 * 0x26] == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if ((&DAT_00b4fedc)[uVar2 * 0x26] == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if ((&DAT_00b4fee0)[uVar2 * 0x26] != 0) {
    lua_pushnumber((double)(uint)(&DAT_00b4fee0)[uVar2 * 0x26]);
    return 9;
  }
  Lua_lua_pushnil();
  return 9;
}

