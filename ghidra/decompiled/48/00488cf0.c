
undefined4 __fastcall SetCVarDefault(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetCVarDefault__cvar___0084238c);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = ConsoleVar_FindRecordIfFlag31();
  if (iVar1 == 0) {
    uVar2 = lua_tostring_Index2adr();
    luaL_error(param_1,s_Couldn_t_find_CVar_named___s__00842310,uVar2);
    return 0;
  }
  if (*(int *)(iVar1 + 0x30) != 0) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

