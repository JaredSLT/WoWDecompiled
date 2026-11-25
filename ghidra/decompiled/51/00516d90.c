
undefined4 Lua_PushUnitStringAfterCreatureLevel(void)

{
  int iVar1;
  
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  if (iVar1 != 0) {
    Unit_C_CreatureLevel();
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_PushCStringOrNil();
  return 1;
}

