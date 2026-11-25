
undefined4 __fastcall GetTradePlayerItemLink(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetTradePlayerItemLink_in_00847c6c);
  }
  else {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    iVar1 = iVar1 + -1;
    if ((iVar1 < 0) || (6 < iVar1)) {
      uVar3 = 0;
      uVar2 = 0;
    }
    else {
      uVar3 = (&DAT_00b716d0)[iVar1 * 2];
      uVar2 = (&DAT_00b716d4)[iVar1 * 2];
    }
    iVar1 = TheTypedLookup(uVar3,uVar2,0x304);
    if (iVar1 != 0) {
      Item_FormatLinkWithSuffix();
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  return 0;
}

