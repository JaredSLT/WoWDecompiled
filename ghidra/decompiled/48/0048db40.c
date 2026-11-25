
undefined4 Lua_PushGxDeviceSevenValues(void)

{
  int iVar1;
  
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar1 + 0xa8) == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if (*(int *)(iVar1 + 0x98) == -1) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if (*(int *)(iVar1 + 0x94) == -1) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if (*(int *)(iVar1 + 0xa4) == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  lua_pushnumber((double)*(int *)(iVar1 + 0x20));
  if (*(uint *)(iVar1 + 0xac) == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber((double)*(uint *)(iVar1 + 0xac));
  }
  if (*(int *)(iVar1 + 0xc4) != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 7;
  }
  Lua_lua_pushnil();
  return 7;
}

