
undefined4 TaxiNodeCost_PushGlobal(void)

{
  uint uVar1;
  
  uVar1 = TaxiNodeCost_ReturnGlobal();
  lua_pushnumber((double)uVar1);
  return 1;
}

