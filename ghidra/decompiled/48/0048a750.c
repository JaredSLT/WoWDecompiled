
undefined4 LastInstance_PushNone(void)

{
  int iVar1;
  
  if (((-1 < DAT_00b4e378) && (DAT_00b4e378 <= DAT_00c0daac)) &&
     (iVar1 = *(int *)(DAT_00c0daa8 + DAT_00b4e378 * 4), iVar1 != 0)) {
    if (*(int *)(iVar1 + 8) == 0) {
      Lua_lua_pushnil();
    }
    else {
      lua_pushnumber(0,0x3ff00000);
    }
    Lua_PushCStringOrNil();
  }
  return 2;
}

