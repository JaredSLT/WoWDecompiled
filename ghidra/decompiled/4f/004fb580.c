
undefined4 __fastcall GetMerchantItemLink(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_120 [256];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetMerchantItemLink_index_0084dc8c);
  }
  else {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    iVar1 = iVar1 + -1;
    if ((((-1 < iVar1) && (iVar1 < DAT_00bddfa8)) && (DAT_00bddfa0 != 0 || DAT_00bddfa4 != 0)) &&
       ((iVar1 = iVar1 * 0x1c, iVar1 != -0xbdd118 && (*(int *)(&DAT_00bdd11c + iVar1) != 0)))) {
      uStack_20 = 0;
      uStack_1c = 0;
      iVar2 = ItemStats_GetOrQuery(*(int *)(&DAT_00bdd11c + iVar1),&uStack_20,0,0,0);
      if (iVar2 != 0) {
        ITEM_SUFFIX_TEMPLATE(*(undefined4 *)(&DAT_00bdd11c + iVar1),0);
        FormatItemLink(0,0,0,auStack_120);
        Lua_PushCStringOrNil();
        return 1;
      }
    }
  }
  return 0;
}

