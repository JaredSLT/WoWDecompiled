
undefined4 Lua_PushFindIndex_b737b0_Plus1(void)

{
  int iVar1;
  
  iVar1 = FindIndex_DAT_00b737b0_Match_DAT_00b73a0c();
  lua_pushnumber((double)(iVar1 + 1));
  return 1;
}

