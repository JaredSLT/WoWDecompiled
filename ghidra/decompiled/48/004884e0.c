
undefined4 __fastcall RegisterForSave(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00ceeac0 != 0) {
    luaL_error(param_1,s_RegisterForSave___is_only_availa_008421cc);
    return 0;
  }
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    lua_tostring_Index2adr();
    AbsentString_insert();
    return 0;
  }
  luaL_error(param_1,s_Usage__RegisterForSave__variable_008421a8);
  return 0;
}

