
undefined4 PaperDoll_PushOneIfPlaceOnSlot(void)

{
  int iVar1;
  
  iVar1 = thunk_PaperDoll_PlaceOnSlot();
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

