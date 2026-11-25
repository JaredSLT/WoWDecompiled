
undefined4 Lua_PushIgnoreCount_Off650_OrZero(void)

{
  uint uVar1;
  
  if (DAT_00c28168 != 0) {
    uVar1 = ReturnWhenZeroPair_Off0x650_Stride8_Limit0x19();
    lua_pushnumber((double)uVar1);
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

