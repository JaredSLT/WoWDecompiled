
undefined4 Lua_PushFindIndex_b73128_Plus1(void)

{
  int iVar1;
  
  iVar1 = FindIndex_DAT_00b73128_In_DAT_00b72704();
  lua_pushnumber((double)(iVar1 + 1));
  return 1;
}

