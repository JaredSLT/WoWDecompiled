
undefined4 UnitManaMax(void)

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
  iVar1 = TheTypedLookup(uVar4,0x430);
  if (iVar1 != 0) {
    uVar3 = (uint)*(byte *)(*(int *)(iVar1 + 0x110) + 0x7b);
    if (uVar3 == 0xfffffffe) {
      uVar3 = *(uint *)(*(int *)(iVar1 + 0x110) + 0x58);
    }
    else {
      uVar3 = *(uint *)(*(int *)(iVar1 + 0x110) + 0x5c + uVar3 * 4);
    }
    uVar2 = UnitMana_PowerTableDword();
    lua_pushnumber((double)(uVar3 / uVar2));
    return 1;
  }
  iVar1 = Group_MemberRecordForGuid();
  if (iVar1 != 0) {
    uVar3 = UnitMana_PowerTableDword();
    lua_pushnumber((double)(*(ushort *)(iVar1 + 0x10) / uVar3));
    return 1;
  }
  iVar1 = Group_PetRecordForGuid();
  if (iVar1 != 0) {
    uVar3 = UnitMana_PowerTableDword();
    lua_pushnumber((double)(*(ushort *)(iVar1 + 0x62) / uVar3));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

