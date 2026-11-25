
undefined4 OffhandHasWeapon(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    iVar1 = Bag_C_ItemAtSlot(0x10);
    if (iVar1 != 0) {
      iVar1 = ItemStats_GetClass();
      if (iVar1 == 2) {
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}

