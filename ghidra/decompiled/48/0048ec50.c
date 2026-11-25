
undefined4 GetBillingTimeRested_Alt(void)

{
  int iVar1;
  
  iVar1 = ClientServices_GetNetConnection();
  lua_pushnumber((double)*(uint *)(iVar1 + 0x1af8));
  return 1;
}

