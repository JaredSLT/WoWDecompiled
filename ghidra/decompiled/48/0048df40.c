
undefined4 CSimpleTop_PushMetaAt7cOrNil(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00cf0bd8 + 0x7c);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) == 0) {
      FrameScript_CreateFramescriptMeta(0);
    }
    luaH_getnum_CopyFourAdvanceTop(*(undefined4 *)(iVar1 + 8));
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

