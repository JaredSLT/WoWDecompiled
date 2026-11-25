
undefined4 ScriptEvents_Mask1b1_VirtOrGroup(void)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  lua_tostring_Index2adr();
  uVar3 = ScriptEvents_ResolveUnitToken();
  piVar1 = (int *)TheTypedLookup(uVar3,0x1b1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x58))();
    if (iVar2 != 0) goto LAB_00516012;
  }
  iVar2 = Player_C_SelfPartyOrRaid();
  if (iVar2 == 0) {
    Lua_lua_pushnil();
    return 1;
  }
LAB_00516012:
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

