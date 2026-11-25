
undefined4
Grunt_SendProveSession(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,char param_7)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 local_460 [64];
  undefined **local_420;
  undefined4 local_41c;
  undefined4 local_418;
  int local_414;
  int local_410;
  undefined4 local_40c;
  int local_8;
  
  uVar2 = (uint)(param_7 != '\0');
  uVar3 = OsNet_FillThenFormatSockAddr(local_460,0x40);
  RetOnly_428(0x10000,10,s_Proving_session_for__s_from__s___0085e920,param_2,uVar3,uVar2);
  uVar3 = Grunt_InsertRandomRequest(0,param_1,0);
  local_41c = 0;
  local_418 = 0;
  local_414 = 0;
  local_410 = 0;
  local_40c = 0xffffffff;
  local_420 = &PTR_FUN_0080a7a8;
  PacketBuilder_FlushIfFieldSet();
  CDataStore_AppendU8(0x21);
  local_8 = local_410;
  CDataStore_AppendU16(0);
  CDataStore_AppendU32_CmsgPing(uVar3);
  uVar1 = SStr_Len(param_2);
  CDataStore_AppendU8(uVar1);
  thunk_Store_AppendBytesOrInvalidParam(param_2,uVar1);
  CDataStore_AppendU32_CmsgPing(param_3);
  CDataStore_AppendU32_CmsgPing(param_4);
  CDataStore_AppendU32_CmsgPing(param_5);
  thunk_Store_AppendBytesOrInvalidParam(param_6,0x14);
  CDataStore_AppendU8(param_7 != '\0');
  CDataStore_PutU16At(local_8,(local_410 - local_8) + -2);
  local_40c = 0;
  WowConnection_LockedSendIfD0(&local_420);
  local_420 = &PTR_FUN_0080a7a8;
  if (local_414 != -1) {
    (*(code *)PTR_FUN_0080a7ac)(&local_41c,&local_418,&local_414);
  }
  local_420 = &PTR_FUN_007ff9e4;
  if (local_414 != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_41c,&local_418,&local_414);
  }
  return uVar3;
}

