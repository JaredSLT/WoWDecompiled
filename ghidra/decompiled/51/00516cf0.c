
undefined4 Script_Push1IfCharmedByGuid(void)

{
  int iVar1;
  
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  if ((iVar1 != 0) &&
     (*(int *)(*(int *)(iVar1 + 0x110) + 0x10) != 0 || *(int *)(*(int *)(iVar1 + 0x110) + 0x14) != 0
     )) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

