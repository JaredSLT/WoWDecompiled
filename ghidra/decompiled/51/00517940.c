
undefined4 __fastcall UnitPowerType(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitPowerType__unit___00850fb8);
    return 0;
  }
  lua_tostring_Index2adr();
  uVar2 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(uVar2,0x448);
  if (iVar1 != 0) {
    lua_pushnumber((double)*(byte *)(*(int *)(iVar1 + 0x110) + 0x7b));
    return 1;
  }
  iVar1 = Group_MemberRecordForGuid();
  if (iVar1 != 0) {
    lua_pushnumber((double)*(byte *)(iVar1 + 9));
    return 1;
  }
  iVar1 = Group_PetRecordForGuid();
  if (iVar1 != 0) {
    lua_pushnumber((double)*(byte *)(iVar1 + 0x58));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

