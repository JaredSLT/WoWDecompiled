
undefined4 LuaPushRowPlus1_DAT_00bddfc0(void)

{
  int iVar1;
  
  iVar1 = Find_DAT_00bddfc0_RowMatching_DAT_00bde044();
  lua_pushnumber((double)(iVar1 + 1));
  return 1;
}

