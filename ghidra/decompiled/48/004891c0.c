
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GetGamma(void)

{
  int iVar1;
  
  iVar1 = StormHashC4edb0_FindEqualName();
  lua_pushnumber((double)((float)_DAT_008015b8 - *(float *)(iVar1 + 0x24)));
  return 1;
}

