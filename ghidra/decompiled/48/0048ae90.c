
undefined4 Player_HasBagFamily9(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    iVar1 = Player_FindBagFamilyItem(9,0x4f);
    if (iVar1 != 0) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

