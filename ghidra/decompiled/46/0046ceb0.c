
undefined4 __fastcall PlayGlueMusic(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__PlayGlueMusic__filename___00837c78);
    return 0;
  }
  lua_tostring_Index2adr();
  EnableMusic_ApplyPath();
  return 0;
}

