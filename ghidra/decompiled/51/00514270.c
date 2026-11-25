
undefined4 Script_PushMouseTurnBit(void)

{
  int iVar1;
  
  iVar1 = Client_GetTickPtr();
  if ((*(byte *)(iVar1 + 4) & 1) != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

