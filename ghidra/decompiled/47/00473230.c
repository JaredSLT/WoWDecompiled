
undefined4 __fastcall SetCharSelectBackground(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetCharSelectBackground___0083874c);
    return 0;
  }
  lua_tostring_Index2adr();
  CharSelectModelFrame_SetStringStorePair();
  return 0;
}

