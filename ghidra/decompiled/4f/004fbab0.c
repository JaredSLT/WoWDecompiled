
undefined4 __fastcall ShowMerchantSellCursor(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  cVar1 = IsTargeting();
  if ((cVar1 == '\0') && (iVar2 = InterfaceCursor_GetMode(), iVar2 == 1)) {
    iVar2 = lua_isnumber();
    if (iVar2 == 0) {
      luaL_error(param_1,s_Usage__ShowMerchantSellCursor_in_0084dd14);
      return 0;
    }
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    iVar2 = iVar2 + -1;
    if ((((-1 < iVar2) && (iVar2 < DAT_00bddfa8)) && (DAT_00bddfa0 != 0 || DAT_00bddfa4 != 0)) &&
       ((iVar2 * 0x1c != -0xbdd118 && (*(int *)(&DAT_00bdd11c + iVar2 * 0x1c) != 0)))) {
      uVar4 = 0x90;
      uVar3 = TheActivePlayerGetter(0x90);
      iVar2 = TheTypedLookup(uVar3,uVar4);
      if (iVar2 != 0) {
        TheActivePlayerGetter();
      }
      GxPalette_StoreBe2c2cThenBlit();
    }
  }
  return 0;
}

