
undefined4 HasPetUI(void)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x489);
  if (((iVar1 == 0) || ((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 4 & 1) != 0)) ||
     (*(int *)(*(int *)(iVar1 + 0x110) + 0x214) == 0)) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
    iVar1 = Player_C_IsPlayerOrClass3Pet();
    if (iVar1 != 0) {
      lua_pushnumber(0,0x3ff00000);
      return 2;
    }
  }
  Lua_lua_pushnil();
  return 2;
}

