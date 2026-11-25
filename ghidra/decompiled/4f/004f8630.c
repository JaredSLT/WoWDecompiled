
undefined4 Player_C_GetBankSlotCost(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = BankBagSlotPrices_GetCost();
  }
  lua_pushnumber((double)uVar2);
  return 1;
}

