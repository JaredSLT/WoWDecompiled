
undefined4 Lua_PushFriendCount_Off8_OrZero(void)

{
  uint uVar1;
  
  if (DAT_00c28168 != 0) {
    uVar1 = ReturnWhenZeroPair_Off8_Stride0x20_Limit0x32();
    lua_pushnumber((double)uVar1);
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

