
undefined4 __fastcall GetTradeTargetItemLink(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_120 [256];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetTradeTargetItemLink_in_00847c1c);
  }
  else {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    iVar2 = iVar2 + -1;
    if (((-1 < iVar2) && (iVar2 < 7)) && (iVar1 = (&DAT_00b714f4)[iVar2], iVar1 != 0)) {
      uStack_20 = 0;
      uStack_1c = 0;
      iStack_18 = ItemStats_GetOrQuery(iVar1,&uStack_20,0,0,0);
      if (iStack_18 != 0) {
        ITEM_SUFFIX_TEMPLATE(iVar1,(&DAT_00b714b8)[iVar2]);
        FormatItemLink((&DAT_00b715c0)[iVar2],(&DAT_00b714b8)[iVar2],(&DAT_00b715a0)[iVar2],
                     auStack_120);
        Lua_PushCStringOrNil();
        return 1;
      }
    }
  }
  return 0;
}

