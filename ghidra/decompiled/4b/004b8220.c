
undefined4 __fastcall LoadBindings(undefined4 param_1)

{
  int iVar1;
  
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (2 < iVar1) {
    luaL_error(param_1,s_Usage__LoadBindings_0__1__2__00847124);
    return 0;
  }
  UIBindings_FillHashFromList(iVar1,3);
  return 0;
}

