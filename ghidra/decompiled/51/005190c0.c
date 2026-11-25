
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UnitRangedAttackPower(void)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 3 & 1) != 0)) {
    lua_pushnumber((double)(int)ROUND((*(float *)(*(int *)(iVar1 + 0x110) + 0x290) + _DAT_007ff9d8) *
                                    (float)*(int *)(*(int *)(iVar1 + 0x110) + 0x288)));
    lua_pushnumber((double)(int)ROUND((*(float *)(*(int *)(iVar1 + 0x110) + 0x290) + _DAT_007ff9d8) *
                                    (float)(int)*(short *)(*(int *)(iVar1 + 0x110) + 0x28c)));
    lua_pushnumber((double)(int)ROUND((*(float *)(*(int *)(iVar1 + 0x110) + 0x290) + _DAT_007ff9d8) *
                                    (float)(int)*(short *)(*(int *)(iVar1 + 0x110) + 0x28e)));
    return 3;
  }
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  return 3;
}

