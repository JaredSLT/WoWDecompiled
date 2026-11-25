
undefined4 __fastcall UnitCreatureFamily(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitCreatureFamily__unit__00851404);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  if (iVar1 != 0) {
    iVar1 = Unit_C_CreatureFamily();
    if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 <= DAT_00c0de80)) &&
       (*(int *)(DAT_00c0de7c + iVar1 * 4) != 0)) {
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

