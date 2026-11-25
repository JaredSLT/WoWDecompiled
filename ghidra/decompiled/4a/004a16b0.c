
undefined4 __fastcall SetChatWindowDocked(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetChatWindowDocked_index_00844f7c);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < 10) {
    uVar3 = 0;
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      lua_tonumber();
      uVar3 = TheTruncateItCalls();
    }
    (&DAT_00b4fee0)[(iVar1 - 1U) * 0x26] = uVar3;
  }
  return 0;
}

