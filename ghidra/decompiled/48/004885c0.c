
undefined4 EvtContext_FindLockedNode8_2(void)

{
  int iVar1;
  
  iVar1 = EvtContext_FindLockedNode8();
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

