
undefined4 Cursor_LuaPushRepairMode(void)

{
  int iVar1;
  
  iVar1 = InterfaceCursor_GetMode();
  if (iVar1 == 0x11) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

