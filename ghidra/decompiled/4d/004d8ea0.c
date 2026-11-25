
undefined4 Trainer_PushTrueIfType2(void)

{
  if (DAT_00b73a08 == 2) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

