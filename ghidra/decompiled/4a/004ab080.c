
undefined4 GetNumBattlefields(void)

{
  uint uVar1;
  
  uVar1 = GetBattlefieldInfo_Count();
  lua_pushnumber((double)uVar1);
  return 1;
}

