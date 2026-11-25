
int Lua_lstrlib_str_find(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  int local_1c;
  int local_18;
  
  iVar2 = Lua_CheckStringTag4StoreLen();
  pcVar3 = (char *)Lua_CheckStringTag4StoreLen();
  luaL_optnumber(0,0x3ff00000);
  TheTruncateItCalls();
  uVar7 = Lua_lstrlib_PosRelat();
  uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
  uVar6 = (int)uVar7 - 1;
  if ((int)uVar6 < 0) {
    uVar6 = 0;
  }
  else if (uVar5 < uVar6) {
    uVar6 = uVar5;
  }
  iVar4 = Lua_TruthyFromIndex2adr();
  if ((iVar4 == 0) && (iVar4 = Crt_Strpbrk(pcVar3,s____________008822a4), iVar4 != 0)) {
    cVar1 = *pcVar3;
    uVar6 = uVar6 + iVar2;
    do {
      iVar4 = Lua_lstrlib_match();
      if (iVar4 != 0) {
        lua_pushnumber((double)(int)((uVar6 - iVar2) + 1));
        lua_pushnumber((double)(iVar4 - iVar2));
        iVar2 = Lua_lstrlib_push_captures();
        return iVar2 + 2;
      }
    } while ((uVar6 < (uint)(local_18 + iVar2)) && (uVar6 = uVar6 + 1, cVar1 != '^'));
  }
  else {
    iVar4 = Lua_lstrlib_lmemfind(pcVar3,local_1c);
    if (iVar4 != 0) {
      lua_pushnumber((double)((iVar4 - iVar2) + 1));
      lua_pushnumber((double)(uint)((iVar4 - iVar2) + local_1c));
      return 2;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

