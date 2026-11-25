
undefined4 ScriptEvents_Mask1d4_OrPartyRaid(void)

{
  int iVar1;
  undefined8 uVar2;
  
  lua_tostring_Index2adr();
  uVar2 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(uVar2,0x1d4);
  if (iVar1 == 0) {
    iVar1 = Group_GuidInPartyOrRaid();
    if (iVar1 == 0) {
      Lua_lua_pushnil();
      return 1;
    }
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

