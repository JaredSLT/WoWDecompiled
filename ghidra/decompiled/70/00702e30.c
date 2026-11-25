
undefined4 Lua_luaB_tonumber(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  float10 fVar4;
  char *local_8;
  
  luaL_optnumber(0,0x40240000);
  iVar1 = TheTruncateItCalls();
  if (iVar1 == 10) {
    Lua_ErrorValueExpected();
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      fVar4 = (float10)lua_tonumber();
      lua_pushnumber((double)fVar4);
      return 1;
    }
  }
  else {
    pcVar2 = (char *)Lua_CheckStringTag4StoreLen(0);
    if ((iVar1 < 2) || (0x24 < iVar1)) {
      luaL_argerror(s_base_out_of_range_00872b6c);
    }
    uVar3 = Crt_strtoul(pcVar2,&local_8,iVar1);
    if (pcVar2 != local_8) {
      iVar1 = Crt_isspace();
      while (iVar1 != 0) {
        local_8 = local_8 + 1;
        iVar1 = Crt_isspace();
      }
      if (*local_8 == '\0') {
        lua_pushnumber((double)uVar3);
        return 1;
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}

