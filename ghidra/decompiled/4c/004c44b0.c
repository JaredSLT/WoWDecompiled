
undefined4 __fastcall Lua_PushCountNonzeroDwords_b71bf8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CountNonzeroDwords_DAT_00b71bf8_Limit4(param_1);
  lua_pushnumber((double)iVar1);
  return 0;
}

