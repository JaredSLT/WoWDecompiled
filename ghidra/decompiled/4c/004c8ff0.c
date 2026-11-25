
/* WARNING: Removing unreachable block (ram,0x004c9079) */
/* WARNING: Removing unreachable block (ram,0x004c9082) */

undefined4 __fastcall CursorCanGoInSlot(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  iVar1 = InventorySlot_StoreTruncMinus1_IfInBand(1);
  if (iVar1 == 0) {
    luaL_error(param_1,s_Invalid_inventory_slot_in_Cursor_00848bd0);
    return 0;
  }
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    uVar2 = CursorItem_ReturnGuidIfArmed();
    iVar1 = Player_C_CanEquipItemInSlot(0,uVar2);
    if (iVar1 != 0) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

