
undefined4 GetWeaponEnchantInfo(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_8;
  
  TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup();
  if (iVar1 == 0) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    return 6;
  }
  iVar1 = Bag_C_ItemAtSlot();
  if (iVar1 != 0) {
    uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
    if (((uVar2 & 0x2000) == 0) && (*(int *)(*(int *)(iVar1 + 0x114) + 0x4c) != 0)) {
      lua_pushnumber(0,0x3ff00000);
      uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
      if (((uVar2 & 0x2000) == 0) && (*(int *)(*(int *)(iVar1 + 0x114) + 0x50) != 0)) {
        iVar3 = Item_C_SlotDurationMsLeft();
        lua_pushnumber((double)iVar3);
      }
      else {
        Lua_lua_pushnil();
      }
      uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
      if ((uVar2 & 0x2000) == 0) {
        local_8 = *(int *)(*(int *)(iVar1 + 0x114) + 0x54);
      }
      else {
        local_8 = 0;
      }
      lua_pushnumber((double)local_8);
      goto LAB_004c9888;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
LAB_004c9888:
  iVar1 = Bag_C_ItemAtSlot();
  if (iVar1 != 0) {
    uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
    if (((uVar2 & 0x2000) == 0) && (*(int *)(*(int *)(iVar1 + 0x114) + 0x4c) != 0)) {
      lua_pushnumber(0,0x3ff00000);
      uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
      if (((uVar2 & 0x2000) == 0) && (*(int *)(*(int *)(iVar1 + 0x114) + 0x50) != 0)) {
        iVar3 = Item_C_SlotDurationMsLeft();
        lua_pushnumber((double)iVar3);
      }
      else {
        Lua_lua_pushnil();
      }
      uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
      if ((uVar2 & 0x2000) == 0) {
        local_8 = *(int *)(*(int *)(iVar1 + 0x114) + 0x54);
      }
      else {
        local_8 = 0;
      }
      lua_pushnumber((double)local_8);
      return 6;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  return 6;
}

