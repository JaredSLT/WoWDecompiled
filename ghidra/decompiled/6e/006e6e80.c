
undefined4 SpellStopCasting(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Player_C_CheckActionMode();
  if (iVar2 != 0) {
    iVar2 = Spell_C_GetAutoRepeatId();
    if (iVar2 != 0) {
      StopAutoRepeat();
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
    cVar1 = IsCasting();
    if (cVar1 != '\0') {
      AbortCast(0x1c);
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

