
undefined4 __fastcall GetChannelName(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 == 0) {
      luaL_error(param_1,s_Usage__GetChannelName__channelIn_00844cf0);
      return 0;
    }
    lua_tostring_Index2adr();
    piVar2 = (int *)SStr_CmpNI_2();
  }
  else {
    lua_tonumber();
    TheTruncateItCalls();
    piVar2 = (int *)GetChannelName_RecordForIndex();
  }
  if (piVar2 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = *piVar2;
  }
  lua_pushnumber((double)local_8);
  Lua_PushCStringOrNil();
  if (piVar2 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = piVar2[0x26];
  }
  lua_pushnumber((double)local_8);
  return 3;
}

