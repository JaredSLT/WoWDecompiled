
undefined4 __fastcall GetCoinIcon(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetCoinIcon_amount__00842be0);
    return 0;
  }
  uVar2 = 0x104;
  lua_tonumber(0x104);
  TheTruncateItCalls();
  GetCoinIcon_FormatPath(uVar2);
  Lua_PushCStringOrNil();
  return 1;
}

