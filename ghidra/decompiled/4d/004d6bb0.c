
undefined4 __fastcall SetSelectedFaction(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetSelectedFaction_index__0084a3b0);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  DAT_00b73768 = FactionIndex_ReadEntryPlus4();
  return 0;
}

