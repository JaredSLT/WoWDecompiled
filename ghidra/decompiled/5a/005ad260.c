
undefined4 Lua_PushFriendIndexPlus1_At648(void)

{
  int iVar1;
  
  iVar1 = IndexOfPairAt_0x648_Stride0x20_Limit0x32();
  lua_pushnumber((double)(iVar1 + 1));
  return 1;
}

