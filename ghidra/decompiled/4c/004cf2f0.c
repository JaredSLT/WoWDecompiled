
undefined4 __fastcall GetAuctionItemLink(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_120 [256];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  iVar1 = Lua_TypeTagIs3Or4();
  if ((iVar1 == 0) || (iVar1 = lua_isnumber(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__GetAuctionItemLink__type__00849474);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar4 = iVar1 - 1;
  iVar1 = SStr_CmpNI(uVar2,s_owner_0084941c,0x7fffffff);
  if (iVar1 == 0) {
    if (DAT_00b72624 <= uVar4) {
      return 0;
    }
    iVar1 = (&DAT_00b72340)[uVar4];
  }
  else {
    iVar1 = SStr_CmpNI(uVar2,s_bidder_00849414,0x7fffffff);
    if (iVar1 == 0) {
      if (DAT_00b7262c <= uVar4) {
        return 0;
      }
      iVar1 = (&DAT_00b72470)[uVar4];
    }
    else {
      iVar1 = SStr_CmpNI(uVar2,&DAT_0084940c,0x7fffffff);
      if (iVar1 != 0) {
        return 0;
      }
      if (DAT_00b7261c <= uVar4) {
        return 0;
      }
      iVar1 = (&DAT_00b72278)[uVar4];
    }
  }
  if (iVar1 == 0) {
    return 0;
  }
  uStack_20 = 0;
  uStack_1c = 0;
  iVar3 = ItemStats_GetOrQuery(*(undefined4 *)(iVar1 + 8),&uStack_20,0,0,0);
  if (iVar3 == 0) {
    return 0;
  }
  ITEM_SUFFIX_TEMPLATE(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10));
  FormatItemLink(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),
               *(undefined4 *)(iVar1 + 0x14),auStack_120);
  Lua_PushCStringOrNil();
  return 1;
}

