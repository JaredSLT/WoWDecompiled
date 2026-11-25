
undefined4 __fastcall SaveBindings(undefined4 param_1)

{
  int iVar1;
  
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((iVar1 != 1) && (iVar1 != 2)) {
    luaL_error(param_1,s_Usage__SaveBindings_1__2__00847144);
    return 0;
  }
  *(int *)(DAT_00b71290 + 0xd0) = iVar1;
  UIBindings_FillHashFromList(3,iVar1);
  if (iVar1 == 1) {
    UIBindings_FillHashFromList(1,2);
  }
  return 0;
}

