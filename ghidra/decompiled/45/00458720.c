
undefined4 __fastcall PlayMusic(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    lua_tostring_Index2adr();
    FmodSound_FadeBothThenOpenB06ccc();
    return 0;
  }
  lua_pushfstring(param_1,s_Usage__PlayMusic__music___00835f7c);
  lua_error();
  return 0;
}

