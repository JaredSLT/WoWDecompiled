
void __fastcall ChannelCmd_SendOneArg(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_21c [512];
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    SStr_PrintfVaStack(local_21c,0x200,s_Usage___s__channel___00844c7c,param_3);
    luaL_error(param_1,local_21c);
    return;
  }
  lua_tostring_Index2adr();
  iVar1 = SendChatMessage_RecordWhenAtoiNz();
  if (iVar1 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    local_1c = &PTR_FUN_007ff9e4;
    CDataStore_AppendU32(param_2);
    Store_Store_AppendBytesOrInvalidParam(iVar1);
    local_10[2] = 0;
    TheSendFanIn();
    local_1c = &PTR_FUN_007ff9e4;
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

