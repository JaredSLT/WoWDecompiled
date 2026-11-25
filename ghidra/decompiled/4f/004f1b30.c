
undefined4 __fastcall GetMacroIndexByName(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetMacroIndexByName_name__0084ccb4);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = Macro_IndexOfNodeField18();
  lua_pushnumber((double)(iVar1 + 1));
  return 1;
}

