
undefined4 __fastcall SortAuctionItems(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if ((iVar1 == 0) || (iVar1 = Lua_TypeTagIs3Or4(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__SortAuctionItems__type_____0084955c);
  }
  else {
    uVar2 = lua_tostring_Index2adr();
    uVar3 = lua_tostring_Index2adr();
    iVar1 = SStr_CmpNI(uVar3,s_quality_008495ac,0x7fffffff);
    if ((((iVar1 == 0) ||
         (((iVar1 = SStr_CmpNI(uVar3,s_level_008495a4,0x7fffffff), iVar1 == 0 ||
           (iVar1 = SStr_CmpNI(uVar3,s_duration_00849598,0x7fffffff), iVar1 == 0)) ||
          (iVar1 = SStr_CmpNI(uVar3,s_buyout_00849590,0x7fffffff), iVar1 == 0)))) ||
        (((iVar1 = SStr_CmpNI(uVar3,s_status_00849588,0x7fffffff), iVar1 == 0 ||
          (iVar1 = SStr_CmpNI(uVar3,&DAT_00849584,0x7fffffff), iVar1 == 0)) ||
         (iVar1 = SStr_CmpNI(uVar3,&DAT_00838090,0x7fffffff), iVar1 == 0)))) ||
       (iVar1 = SStr_CmpNI(uVar3,s_seller_00846400,0x7fffffff), iVar1 == 0)) {
      iVar1 = SStr_CmpNI(uVar2,s_owner_0084941c,0x7fffffff);
      if (iVar1 == 0) {
        AuctionOwned_MoveSortKeyFrontAndQsort();
        return 0;
      }
      iVar1 = SStr_CmpNI(uVar2,s_bidder_00849414,0x7fffffff);
      if (iVar1 == 0) {
        AuctionBidder_MoveSortKeyFrontAndQsort();
        return 0;
      }
      iVar1 = SStr_CmpNI(uVar2,&DAT_0084940c,0x7fffffff);
      if (iVar1 == 0) {
        AuctionBrowse_MoveSortKeyFrontAndQsort();
        return 0;
      }
    }
  }
  return 0;
}

