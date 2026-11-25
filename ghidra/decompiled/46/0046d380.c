
undefined4 NetConnection_PushOneOrNil_1b00(void)

{
  int iVar1;
  
  iVar1 = ClientServices_GetNetConnection();
  if (*(int *)(iVar1 + 0x1b00) != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

