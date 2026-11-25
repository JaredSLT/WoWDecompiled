
undefined4 __fastcall BuyMerchantItem(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar3,uVar4);
    if (iVar1 != 0) {
      INTERFACESOUND_CURSORDROPOBJECT();
      lua_tonumber();
      iVar1 = TheTruncateItCalls();
      iVar1 = iVar1 + -1;
      iVar2 = lua_isnumber();
      if (iVar2 != 0) {
        lua_tonumber();
        iVar2 = TheTruncateItCalls();
        if (0 < iVar2) {
          lua_tonumber();
          TheTruncateItCalls();
        }
      }
      if ((((-1 < iVar1) && (iVar1 < DAT_00bddfa8)) && (DAT_00bddfa0 != 0 || DAT_00bddfa4 != 0)) &&
         ((&DAT_00bdd118 + iVar1 * 7 != (int *)0x0 && ((&DAT_00bdd118)[iVar1 * 7] != 0)))) {
        Player_C_SendBuyItem(DAT_00bddfa0,DAT_00bddfa4,1);
      }
    }
    return 0;
  }
  luaL_error(param_1,s_Usage__BuyMerchantItem_index__0084dcd8);
  return 0;
}

