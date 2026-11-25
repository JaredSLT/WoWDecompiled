
undefined4 __fastcall
Player_C_DispatchVendor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = TheActivePlayerGetter();
  if ((lVar3 != 0) && (iVar1 = TheTypedLookup(lVar3,0x506), iVar1 != 0)) {
    switch(param_2) {
    case 0x19f:
      uVar2 = Player_C_ListInventory(param_4);
      return uVar2;
    case 0x1a1:
      uVar2 = Player_C_SellItemResult(param_4);
      return uVar2;
    case 0x1a4:
      uVar2 = Player_C_VendorItemCount(param_4);
      return uVar2;
    case 0x1a5:
      uVar2 = Player_C_BuyFailed(param_4);
      return uVar2;
    }
  }
  return 0;
}

