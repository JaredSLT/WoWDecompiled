
undefined4 __fastcall UnitHealthMax(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint local_8;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitHealthMax__unit___00850f64);
    return 0;
  }
  local_8 = 0;
  lua_tostring_Index2adr();
  uVar2 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(uVar2,0x3f7);
  if (iVar1 == 0) {
    iVar1 = Group_MemberRecordForGuid();
    if (iVar1 == 0) {
      iVar1 = Group_PetRecordForGuid();
      if (iVar1 != 0) {
        local_8 = (uint)*(ushort *)(iVar1 + 0x5e);
      }
    }
    else {
      local_8 = (uint)*(ushort *)(iVar1 + 0xc);
    }
  }
  else {
    local_8 = *(uint *)(*(int *)(iVar1 + 0x110) + 0x58);
  }
  lua_pushnumber((double)(int)local_8);
  return 1;
}

