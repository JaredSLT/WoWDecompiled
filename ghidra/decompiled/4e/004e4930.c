
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GetPlayerBuffTimeLeft(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetPlayerBuffTimeLeft_buf_0084bcc0);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  uVar2 = PlayerBuff_MsUntilExpiry();
  lua_pushnumber((double)uVar2 * _DAT_00801608);
  return 1;
}

