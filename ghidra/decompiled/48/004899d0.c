
undefined4 __fastcall TargetUnit(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    lua_tostring_Index2adr();
    ScriptEvents_ResolveUnitToken();
    GameUI_SelectTargetGuid();
    return 0;
  }
  luaL_error(param_1,s_Usage__TargetUnit__unit___00842644);
  return 0;
}

