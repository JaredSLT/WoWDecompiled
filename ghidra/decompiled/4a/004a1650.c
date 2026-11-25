
undefined4 __fastcall SetChatWindowLocked(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetChatWindowLocked_index_00844f50);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < 10) {
    uVar2 = FrameScript_CoerceEnabled(0);
    (&DAT_00b4fedc)[(iVar1 - 1U) * 0x26] = uVar2;
  }
  return 0;
}

