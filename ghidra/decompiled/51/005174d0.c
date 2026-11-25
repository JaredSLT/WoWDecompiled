
undefined4 __fastcall UnitHealth(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint local_8;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitHealth__unit___00850f48);
    return 0;
  }
  local_8 = 0;
  lua_tostring_Index2adr();
  uVar2 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(uVar2,0x3dd);
  if (iVar1 == 0) {
    iVar1 = Group_MemberRecordForGuid();
    if (iVar1 == 0) {
      iVar1 = Group_PetRecordForGuid();
      if (iVar1 != 0) {
        local_8 = (uint)*(ushort *)(iVar1 + 0x5c);
      }
    }
    else {
      local_8 = (uint)*(ushort *)(iVar1 + 10);
    }
  }
  else if ((*(uint *)(*(int *)(iVar1 + 0x110) + 0x224) >> 5 & 1) == 0) {
    local_8 = *(uint *)(*(int *)(iVar1 + 0x110) + 0x40);
    local_8 = local_8 & ((int)local_8 < 1) - 1;
  }
  else {
    local_8 = 0;
  }
  lua_pushnumber((double)(int)local_8);
  return 1;
}

