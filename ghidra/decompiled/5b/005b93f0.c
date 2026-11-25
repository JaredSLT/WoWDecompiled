
undefined4 __thiscall ServerLink_HandleServerName(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined **local_50c;
  undefined4 local_508;
  undefined4 local_504;
  int local_500 [304];
  undefined1 local_40 [20];
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  undefined8 local_c;
  
  cVar1 = Grunt_LinkHasBytesLeft();
  if (cVar1 == '\0') {
    return 0;
  }
  CDataStore_ReadBytes(local_2c,0x10);
  if (*(uint *)(param_2 + 0x10) < *(uint *)(param_2 + 0x14)) {
    return 1;
  }
  local_c = ServerLink_ReadTsc();
  uVar2 = SStr_Len(*(undefined4 *)(param_1 + 0x94));
  RetOnly_428(0x10000,10,s_Server_name__s_0085e7e4,*(undefined4 *)(param_1 + 0x94));
  MD5_InitState();
  Md5_Update(8);
  Md5_FinalizeCopyThenZeroCtx();
  Grunt_Sha1StoreInitWords();
  Sha1_UpdateBytes(0x10);
  Sha1_UpdateBytes(0x10);
  Sha1_UpdateBytes(uVar2);
  Sha1_UpdateBytes(0x10);
  Sha1_WriteDigest20();
  local_508 = 0;
  local_504 = 0;
  local_500[0] = 0;
  local_500[1] = 0;
  local_500[2] = 0xffffffff;
  local_50c = &PTR_FUN_0080a7a8;
  (*(code *)PTR_FUN_0080a7a8)(&local_508,&local_504,local_500);
  CDataStore_AppendU8(1);
  CDataStore_AppendU8(uVar2);
  thunk_Store_AppendBytesOrInvalidParam(*(undefined4 *)(param_1 + 0x94),uVar2);
  CDataStore_AppendU8(0);
  thunk_Store_AppendBytesOrInvalidParam(local_1c,0x10);
  thunk_Store_AppendBytesOrInvalidParam(local_40,0x14);
  local_500[2] = 0;
  WowConnection_LockedSendIfD0(&local_50c);
  local_50c = &PTR_FUN_0080a7a8;
  if (local_500[0] != -1) {
    (*(code *)PTR_FUN_0080a7ac)(&local_508,&local_504,local_500);
  }
  local_50c = &PTR_FUN_007ff9e4;
  if (local_500[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_508,&local_504,local_500);
  }
  return 2;
}

