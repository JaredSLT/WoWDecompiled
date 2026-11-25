
undefined4 Player_C_PickupMerchantItem(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  uVar6 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar6);
  if (iVar2 != 0) {
    lVar5 = CursorItem_ReturnGuidIfArmed();
    if (lVar5 != 0) {
      CmsgSellItem_SendVendorItemCount(DAT_00bddfa0,DAT_00bddfa4,lVar5);
      INTERFACESOUND_CURSORDROPOBJECT();
      return 0;
    }
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      lua_tonumber();
      iVar2 = TheTruncateItCalls();
      iVar2 = iVar2 + -1;
      if (((-1 < iVar2) && (iVar2 < DAT_00bddfa8)) && (DAT_00bddfa0 != 0 || DAT_00bddfa4 != 0)) {
        if ((&DAT_00bdd118 + iVar2 * 7 != (int *)0x0) && ((&DAT_00bdd118)[iVar2 * 7] != 0)) {
          iVar1 = *(int *)(&DAT_00bdd11c + iVar2 * 0x1c);
          iVar3 = CursorItem_ReturnHeldDword();
          if (iVar3 != iVar1) {
            Cursor_SetHeldAndDropSound(iVar2,5);
            return 0;
          }
          INTERFACESOUND_CURSORDROPOBJECT();
          return 0;
        }
      }
    }
    INTERFACESOUND_CURSORDROPOBJECT();
  }
  return 0;
}

