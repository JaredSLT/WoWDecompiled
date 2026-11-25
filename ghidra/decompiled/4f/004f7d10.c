
undefined4 __fastcall DoCraft(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__DoCraft_index__0084d5c4);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((iVar1 - 1U < DAT_00bdcfc0) && (*(int *)(DAT_00bdcf78 + (iVar1 - 1U) * 4) != 0)) {
    Player_C_TryCast(0,0);
  }
  return 0;
}

