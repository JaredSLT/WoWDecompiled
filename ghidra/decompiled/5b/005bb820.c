
void __thiscall WowConnection_SendOpcode4BlobIf194(int param_1,uint param_2,undefined4 param_3)

{
  undefined **local_41c;
  undefined4 local_418;
  undefined4 local_414;
  int local_410 [259];
  
  local_418 = 0;
  local_414 = 0;
  local_410[0] = 0;
  local_410[1] = 0;
  local_410[2] = 0xffffffff;
  local_41c = &PTR_FUN_0080a7a8;
  (*(code *)PTR_FUN_0080a7a8)(&local_418,&local_414,local_410);
  CDataStore_AppendU8(4);
  CDataStore_AppendU32_CmsgPing(*(undefined4 *)(param_1 + 0x78));
  CDataStore_AppendU8(0);
  CDataStore_AppendU16(param_2);
  thunk_Store_AppendBytesOrInvalidParam(param_3,param_2 & 0xffff);
  local_410[2] = 0;
  WowConnection_LockedSendIf194(&local_41c);
  local_41c = &PTR_FUN_0080a7a8;
  if (local_410[0] != -1) {
    (*(code *)PTR_FUN_0080a7ac)(&local_418,&local_414,local_410);
  }
  local_41c = &PTR_FUN_007ff9e4;
  if (local_410[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_418,&local_414,local_410);
  }
  return;
}

