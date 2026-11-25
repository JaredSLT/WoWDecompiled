
undefined4 __fastcall LaunchURL(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__LaunchURL__URL___00837ca4);
    return 0;
  }
  lua_tostring_Index2adr();
  HttpUrl_OpenIfBlizzardHost();
  return 0;
}

