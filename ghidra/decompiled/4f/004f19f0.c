
undefined4 Macro_LuaPushIconCountAfterLoad(void)

{
  if (DAT_00bdcc1c == 0) {
    UIMacros_LoadIcons();
  }
  lua_pushnumber((double)DAT_00bdcc1c);
  return 1;
}

