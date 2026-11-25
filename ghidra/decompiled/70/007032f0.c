
void Lua_luaB_pcall(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  Lua_ErrorValueExpected();
  uVar2 = 0;
  uVar1 = 0xffffffff;
  Lua_lua_gettop(0xffffffff,0);
  Lua_lua_pcall(uVar1,uVar2);
  lua_pushboolean();
  Lua_lua_insert();
  Lua_lua_gettop();
  return;
}

