
undefined4 Lua_luaB_loadstring(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8;
  
  uVar1 = Lua_CheckStringTag4StoreLen(&local_8);
  uVar1 = Lua_CheckOrMeasureCString(uVar1,0);
  iVar2 = Lua_LoadChunkSkipBom(local_8,uVar1);
  if (iVar2 == 0) {
    return 1;
  }
  Lua_lua_pushnil();
  Lua_lua_insert();
  return 2;
}

