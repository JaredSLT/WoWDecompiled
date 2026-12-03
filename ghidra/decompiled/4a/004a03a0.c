
undefined4 __fastcall SetChannelPassword(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = Lua_TypeTagIs3Or4();
  if ((iVar1 == 0) || (iVar1 = Lua_TypeTagIs3Or4(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__SetChannelPassword__name__00844ca0);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = SendChatMessage_RecordWhenAtoiNz();
  if (iVar1 == 0) {
    return 0;
  }
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x9c);
  Store_Store_AppendBytesOrInvalidParam(iVar1);
  uVar2 = lua_tostring_Index2adr();
  Store_Store_AppendBytesOrInvalidParam(uVar2);
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] == -1) {
    return 0;
  }
  (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  return 0;
}

