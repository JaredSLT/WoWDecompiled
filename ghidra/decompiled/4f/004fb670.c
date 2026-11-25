
undefined4 __fastcall GetMerchantItemMaxStack(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetMerchantItemMaxStack_i_0084dcb0);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  iVar1 = iVar1 + -1;
  if ((((-1 < iVar1) && (iVar1 < DAT_00bddfa8)) && (DAT_00bddfa0 != 0 || DAT_00bddfa4 != 0)) &&
     (((iVar1 = iVar1 * 0x1c, iVar1 != -0xbdd118 && (*(int *)(&DAT_00bdd130 + iVar1) < 2)) &&
      (*(int *)(&DAT_00bdd11c + iVar1) != 0)))) {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = ItemStats_GetOrQuery(*(int *)(&DAT_00bdd11c + iVar1),&uStack_18,0,0,0);
    if (iVar1 != 0) {
      lua_pushnumber((double)*(int *)(iVar1 + 0x60));
      return 1;
    }
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

