
undefined4 __fastcall IsAddOnLoadOnDemand(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    iVar2 = Lua_TypeTagIs3Or4();
    if (iVar2 == 0) {
      luaL_error(param_1,s_Usage__IsAddOnLoadOnDemand_index_00842e44);
      return 0;
    }
    lua_tostring_Index2adr();
  }
  else {
    lua_tonumber();
    TheTruncateItCalls();
    iVar2 = AddOn_GetByIndex();
    if (iVar2 == 0) {
      uVar3 = AddOn_GetCount();
      luaL_error(param_1,s_AddOn_index_must_be_in_the_range_00837d70,uVar3);
      return 0;
    }
  }
  cVar1 = HashLookup_be1b7c_ByteAt0x2C();
  if (cVar1 != '\0') {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

