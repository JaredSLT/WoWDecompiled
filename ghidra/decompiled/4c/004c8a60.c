
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GetInventoryItemCooldown(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  undefined4 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_14 = 0;
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetInventoryItemCooldown__00848a74);
    return 0;
  }
  iVar2 = InventorySlot_StoreTruncMinus1_IfInBand();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Invalid_inventory_slot_in_GetInv_00848a40);
    return 0;
  }
  if (uStack_14 != 0xffffffff) {
    lua_tostring_Index2adr();
    uStack_1c = ScriptEvents_LookupUnit();
    cVar1 = Player_C_CanInspectUnit();
    if (cVar1 != '\0') {
      iVar2 = Bag_C_ItemAtSlot();
      if (iVar2 != 0) {
        uStack_20 = 0;
        uStack_1c = 0;
        iVar3 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar2 + 8) + 0xc),&uStack_20,0,0,0);
        if (((iVar3 != 0) && (*(int *)(iVar3 + 0x11c) != 0)) &&
           ((*(int *)(iVar3 + 0x144) == 0 || (*(int *)(*(int *)(iVar2 + 0x114) + 0x28) != 0)))) {
          uStack_14 = 0;
          uStack_18 = 0;
          uStack_1c = 0;
          ItemStats_ReturnLatestOpenSpellWindow(&uStack_14,&uStack_1c);
          lua_pushnumber((double)uStack_14 * _DAT_00801608);
          lua_pushnumber((double)uStack_18 * _DAT_00801608);
          dVar4 = (double)uStack_1c;
          goto LAB_004c8bf9;
        }
      }
    }
  }
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  dVar4 = 0.0;
LAB_004c8bf9:
  lua_pushnumber(dVar4);
  return 3;
}

