
undefined4 GetBillingPlan(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 local_8;
  
  iVar3 = ClientServices_GetNetConnection();
  bVar1 = *(byte *)(iVar3 + 0x1afc);
  local_8 = 0;
  bVar2 = bVar1 & 0x16;
  if (bVar2 == 2) {
    local_8 = 1;
  }
  else if (bVar2 == 4) {
    local_8 = 2;
  }
  else if ((bVar1 & 0x16) == 0) {
    local_8 = 3;
  }
  else if (bVar2 == 0x10) {
    local_8 = 4;
  }
  lua_pushnumber((double)local_8);
  lua_pushnumber((double)(bVar1 >> 5 & 1));
  lua_pushnumber((double)(bVar1 >> 3 & 1));
  return 3;
}

