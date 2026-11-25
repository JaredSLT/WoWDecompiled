
undefined4 __fastcall StartDuelUnit(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__StartDuelUnit__unit___0084a07c);
  }
  else {
    lua_tostring_Index2adr();
    lVar2 = ScriptEvents_ResolveUnitToken();
    if (lVar2 != 0) {
      thunk_Player_C_TryCast(lVar2);
      return 0;
    }
  }
  return 0;
}

