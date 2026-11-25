
undefined4 BattlefieldInfo_ApplyLuaFilterThenResolve(void)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
  }
  BattlefieldInfo_StoreFilterThenResolve();
  return 0;
}

