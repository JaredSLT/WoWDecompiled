
undefined4 __fastcall JoinBattlefield(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    FrameScript_CoerceEnabled(0);
    JoinBattlefield_Send();
    return 0;
  }
  luaL_error(param_1,s_Usage__JoinBattlefield_index__00845c6c);
  return 0;
}

