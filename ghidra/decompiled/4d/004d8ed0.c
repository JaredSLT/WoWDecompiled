
undefined4 Trainer_PushTrueIfIdleOrType1(void)

{
  if ((DAT_00b73a00 != 0 || DAT_00b73a04 != 0) && (DAT_00b73a08 != 1)) {
    Lua_lua_pushnil();
    return 1;
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

