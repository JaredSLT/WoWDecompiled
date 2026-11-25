
undefined4 __fastcall ShowBuybackSellCursor(undefined4 param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  cVar2 = IsTargeting();
  if ((cVar2 == '\0') && (iVar3 = InterfaceCursor_GetMode(), iVar3 == 1)) {
    iVar3 = lua_isnumber();
    if (iVar3 == 0) {
      luaL_error(param_1,s_Usage__ShowBuybackSellCursor_ind_0084dd3c);
      return 0;
    }
    lua_tonumber();
    iVar3 = TheTruncateItCalls();
    if (iVar3 - 1U < DAT_00bddfac) {
      uVar5 = (&DAT_00bddf24)[iVar3 - 1U];
    }
    else {
      uVar5 = 0;
    }
    uVar8 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    iVar3 = TheTypedLookup(uVar6,uVar8);
    if ((((iVar3 != 0) && (uVar5 != 0)) && (uVar5 < *(uint *)(iVar3 + 0x1d38))) &&
       (*(int *)(*(int *)(iVar3 + 0x1d3c) + uVar5 * 8) != 0 ||
        *(int *)(*(int *)(iVar3 + 0x1d3c) + 4 + uVar5 * 8) != 0)) {
      lVar1 = **(longlong **)(iVar3 + 8);
      lVar7 = TheActivePlayerGetter();
      if (lVar7 == lVar1) {
        uVar4 = *(uint *)(*(int *)(iVar3 + 0xe68) + 0xf70);
      }
      else {
        uVar4 = 0;
      }
      if ((0xb < uVar5 - 0x45) ||
         (*(uint *)(*(int *)(iVar3 + 0xe68) + 0x1038 + (uVar5 - 0x45) * 4) <= uVar4)) {
        GxPalette_StoreBe2c2cThenBlit();
        return 0;
      }
      GxPalette_StoreBe2c2cThenBlit();
    }
  }
  return 0;
}

