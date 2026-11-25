
undefined4 __fastcall GetPlayerBuffTimeLeft_PushByte(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetPlayerBuffTimeLeft_buf_0084bcc0);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = GetPlayerBuff_SlotPtr();
  if (iVar1 != 0) {
    lua_pushnumber((double)*(byte *)(iVar1 + 9));
    return 1;
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

