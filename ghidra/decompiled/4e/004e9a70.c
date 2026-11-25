
undefined4 Lua_PushFiveStride4Strings(void)

{
  uint uVar1;
  
  luaD_checkstack();
  uVar1 = 4;
  do {
    Lua_PushCStringOrNil();
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x18);
  return 5;
}

