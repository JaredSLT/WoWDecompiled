
undefined4 __fastcall SetCurrentScreen(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetCurrentScreen__screen__00837c54);
    return 0;
  }
  lua_tostring_Index2adr();
  SStr_CopyCapped64ToB41478();
  AsyncFileReadWaitAll_ProgressDrain();
  return 0;
}

