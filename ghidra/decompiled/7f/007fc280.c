
undefined4 Lua_lstrlib_str_char(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *local_214;
  int local_8;
  
  iVar1 = Lua_lua_gettop();
  local_8 = iVar1;
  luaL_buffinit();
  iVar3 = 1;
  if (0 < iVar1) {
    do {
      luaL_checknumber();
      uVar2 = TheTruncateItCalls();
      if ((uVar2 & 0xff) != uVar2) {
        luaL_argerror(s_invalid_value_00882274);
      }
      if (&local_8 <= local_214) {
        Lua_StrbufFlushConcatReturnBase();
      }
      *(char *)local_214 = (char)uVar2;
      local_214 = (int *)((int)local_214 + 1);
      iVar3 = iVar3 + 1;
    } while (iVar3 <= local_8);
  }
  Lua_StrbufConcatSetLevel1();
  return 1;
}

