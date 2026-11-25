
undefined4 Lua_PushStringOrNil_B6efb4Slot(void)

{
  if ((((DAT_00b6efb4 != 0) && (-1 < DAT_00b6efb4)) && (DAT_00b6efb4 <= DAT_00c0d714)) &&
     (*(int *)(DAT_00c0d710 + DAT_00b6efb4 * 4) != 0)) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

