
undefined4 UnitMana(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  lua_tostring_Index2adr();
  uVar4 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(uVar4,0x412);
  if (iVar1 != 0) {
    if ((*(uint *)(*(int *)(iVar1 + 0x110) + 0x224) >> 5 & 1) == 0) {
      uVar3 = (uint)*(byte *)(*(int *)(iVar1 + 0x110) + 0x7b);
      if (uVar3 == 0xfffffffe) {
        uVar3 = *(uint *)(*(int *)(iVar1 + 0x110) + 0x40);
      }
      else {
        uVar3 = *(uint *)(*(int *)(iVar1 + 0x110) + 0x44 + uVar3 * 4);
      }
    }
    else {
      uVar3 = 0;
    }
    uVar2 = UnitMana_PowerTableDword();
    lua_pushnumber((double)(uVar3 / uVar2));
    return 1;
  }
  iVar1 = Group_MemberRecordForGuid();
  if (iVar1 != 0) {
    uVar3 = UnitMana_PowerTableDword();
    lua_pushnumber((double)(*(ushort *)(iVar1 + 0xe) / uVar3));
    return 1;
  }
  iVar1 = Group_PetRecordForGuid();
  if (iVar1 != 0) {
    uVar3 = UnitMana_PowerTableDword();
    lua_pushnumber((double)(*(ushort *)(iVar1 + 0x60) / uVar3));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

