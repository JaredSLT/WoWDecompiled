
undefined4 PetInfo_PushOneWhenPetGuid(void)

{
  if (DAT_00b714a0 != 0 || DAT_00b714a4 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

