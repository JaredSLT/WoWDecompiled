
undefined4 __fastcall FrameScript_PushTableOrNil(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x28);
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

