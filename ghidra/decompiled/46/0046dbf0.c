
undefined4 GetBillingTimeRemaining(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = ClientServices_GetNetConnection();
  uVar2 = *(uint *)(iVar1 + 0x1af4);
  iVar1 = ClientServices_GetNetConnection();
  if ((*(byte *)(iVar1 + 0x1afc) & 2) != 0) {
    uVar2 = 0;
  }
  lua_pushnumber((double)uVar2);
  return 1;
}

