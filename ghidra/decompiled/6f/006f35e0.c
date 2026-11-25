
undefined4 Lua_lua_lessthan(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = Lua_index2adr();
  iVar2 = Lua_index2adr();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    uVar3 = luaV_lessthan(iVar2);
    return uVar3;
  }
  return 0;
}

