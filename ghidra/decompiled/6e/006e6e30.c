
undefined4 SpellStopTargeting(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Player_C_CheckActionMode();
  if (iVar2 != 0) {
    cVar1 = IsTargeting();
    AbortCast_IfTargeting();
    if (cVar1 != '\0') {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

