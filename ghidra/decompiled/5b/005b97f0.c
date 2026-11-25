
undefined4 Grunt_SendCmd11IfReadU32Exact(int param_1)

{
  int iVar1;
  char cVar2;
  undefined **local_41c;
  undefined4 local_418;
  undefined4 local_414;
  int local_410 [259];
  
  iVar1 = param_1;
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  CDataStore_ReadU32_ApplyValues(&param_1);
  if (*(uint *)(iVar1 + 0x10) < *(uint *)(iVar1 + 0x14)) {
    return 1;
  }
  local_418 = 0;
  local_414 = 0;
  local_410[0] = 0;
  local_410[1] = 0;
  local_410[2] = 0xffffffff;
  local_41c = &PTR_FUN_0080a7a8;
  (*(code *)PTR_FUN_0080a7a8)(&local_418,&local_414,local_410);
  CDataStore_AppendU8(0x11);
  CDataStore_AppendU32_CmsgPing(param_1);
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
  return 2;
}

