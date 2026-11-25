
void Grunt_UnlockSession(undefined4 param_1,undefined4 param_2)

{
  undefined **local_41c;
  undefined4 local_418;
  undefined4 local_414;
  int local_410 [259];
  
  RetOnly_428(0x10000,10,s_Unlocking_session_for_account_id_0085e94c,param_1,param_2);
  local_418 = 0;
  local_414 = 0;
  local_410[0] = 0;
  local_410[1] = 0;
  local_410[2] = 0xffffffff;
  local_41c = &PTR_FUN_0080a7a8;
  (*(code *)PTR_FUN_0080a7a8)(&local_418,&local_414,local_410);
  CDataStore_AppendU8(0x23);
  CDataStore_AppendU32_CmsgPing(0);
  CDataStore_AppendU32_CmsgPing(param_1);
  CDataStore_AppendU32_CmsgPing(param_2);
  local_410[2] = 0;
  WowConnection_LockedSendIfD0(&local_41c);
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

