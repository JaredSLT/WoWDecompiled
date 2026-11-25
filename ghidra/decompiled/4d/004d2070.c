
undefined4 __fastcall GuildControlSetRankFlag(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GuildControlSetRankFlag_i_00849c5c);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < 0xd) {
    uVar2 = FrameScript_CoerceEnabled(0);
    (&DAT_00849674)[(iVar1 - 1U) * 2] = uVar2;
  }
  return 0;
}

