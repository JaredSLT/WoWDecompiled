
undefined4 Lua_PushStringForB4e354Row(void)

{
  if (((-1 < DAT_00b4e354) && (DAT_00b4e354 <= DAT_00c0e04c)) &&
     (*(int *)(DAT_00c0e048 + DAT_00b4e354 * 4) != 0)) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_PushCStringOrNil();
  return 1;
}

