
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UnitAttackSpeed(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  if (iVar1 == 0) {
    lua_pushnumber(0,0);
  }
  else {
    lua_pushnumber((double)((float)*(uint *)(*(int *)(iVar1 + 0x110) + 0x1e0) * _DAT_00801360));
    if ((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 4 & 1) != 0) {
      if (*(uint *)(iVar1 + 0x1d38) < 0x11) {
        uVar2 = 0;
        uVar4 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x1d3c) + 0x80);
        uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x1d3c) + 0x84);
      }
      iVar3 = TheTypedLookup(uVar2,uVar4,0x634);
      if (iVar3 != 0) {
        iVar3 = ItemStats_GetClass();
        if (iVar3 == 2) {
          lua_pushnumber((double)((float)*(uint *)(*(int *)(iVar1 + 0x110) + 0x1e4) * _DAT_00801360));
          return 2;
        }
      }
    }
  }
  Lua_lua_pushnil();
  return 2;
}

