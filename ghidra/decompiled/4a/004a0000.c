
undefined4 __fastcall LeaveChannelByName(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    uVar2 = 0;
    lua_tostring_Index2adr(0);
    ChatFrame_LeaveChannel(uVar2);
    return 0;
  }
  luaL_error(param_1,s_Usage__LeaveChannelByName__name__00844c08);
  return 0;
}

