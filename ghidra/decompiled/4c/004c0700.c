
undefined4 Trade_PushCoinageUnless71728Zero(void)

{
  uint uVar1;
  
  if (DAT_00b71728 == 0 && DAT_00b7172c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = Player_ReadCoinageAdjust();
  }
  lua_pushnumber((double)uVar1);
  return 1;
}

