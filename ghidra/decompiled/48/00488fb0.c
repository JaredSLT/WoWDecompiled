
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 shadowLevel_PushStoredDelta(void)

{
  int iVar1;
  
  iVar1 = StormHashC4edb0_FindEqualName();
  lua_pushnumber(_DAT_008015b8 - (double)*(int *)(iVar1 + 0x28));
  return 1;
}

