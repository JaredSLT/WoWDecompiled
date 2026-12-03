
void __fastcall ChannelCmd_SendTwoArgs(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_220 [512];
  undefined4 local_20;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_20 = param_2;
  iVar1 = Lua_TypeTagIs3Or4();
  if ((iVar1 == 0) || (iVar1 = Lua_TypeTagIs3Or4(), iVar1 == 0)) {
    SStr_PrintfVaStack(local_220,0x200,s_Usage___s__channel____name___00844cd0,param_3);
    luaL_error(param_1,local_220);
    return;
  }
  lua_tostring_Index2adr();
  iVar1 = SendChatMessage_RecordWhenAtoiNz();
  if (iVar1 == 0) {
    return;
  }
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(local_20);
  Store_Store_AppendBytesOrInvalidParam(iVar1);
  uVar2 = lua_tostring_Index2adr();
  Store_Store_AppendBytesOrInvalidParam(uVar2);
  local_10[2] = 0;
  TheSendFanIn();
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] == -1) {
    return;
  }
  (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  return;
}

