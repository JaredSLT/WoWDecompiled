
undefined4 Lua_PushServerLinkRatesRingMean(void)

{
  float *pfVar1;
  undefined8 uVar2;
  uint local_10;
  float local_c;
  float local_8;
  
  uVar2 = CONCAT44(&local_10,&local_c);
  pfVar1 = &local_8;
  ClientServices_GetNetConnection(pfVar1,&local_c,&local_10);
  ServerLink_RatesAndRingMeanUnderCs(pfVar1,uVar2);
  lua_pushnumber((double)local_8);
  lua_pushnumber((double)local_c);
  lua_pushnumber((double)local_10);
  return 3;
}

