
undefined4 Lua_PushFindIndex_b712a8_Plus1(void)

{
  int iVar1;
  
  iVar1 = FindIndex_DAT_00b712a8_Match_DAT_00b713e8();
  lua_pushnumber((double)(iVar1 + 1));
  return 1;
}

