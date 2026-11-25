
undefined4 __fastcall SetChatWindowShown(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetChatWindowShown_index__00844fa8);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < 10) {
    uVar2 = FrameScript_CoerceEnabled(1);
    (&DAT_00b4fee4)[(iVar1 - 1U) * 0x26] = uVar2;
  }
  return 0;
}

