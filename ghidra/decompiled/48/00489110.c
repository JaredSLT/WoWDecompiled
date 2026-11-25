
undefined4 GetTexLodBias(void)

{
  int iVar1;
  
  iVar1 = StormHashC4edb0_FindEqualName();
  lua_pushnumber((double)*(float *)(iVar1 + 0x24));
  return 1;
}

