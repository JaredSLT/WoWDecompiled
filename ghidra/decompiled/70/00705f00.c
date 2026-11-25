
undefined4 Lua_PushCountUntilBit0_ScreenCc4(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(DAT_00cf0bd8 + 0xcc4);
  uVar2 = 0;
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0));
      uVar1 = *(uint *)(*(int *)(DAT_00cf0bd8 + 0xcbc) + uVar1 + 4)) {
    uVar2 = uVar2 + 1;
  }
  lua_pushnumber((double)uVar2);
  return 1;
}

