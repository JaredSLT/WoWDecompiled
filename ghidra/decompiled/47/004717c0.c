
undefined4 __fastcall SetSelectedClass(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetSelectedClass_index__008384cc);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  ChrClassesRec_Set8380f0AndRefillSections();
  return 0;
}

