
void Logon_SendXferReply(char param_1,int param_2,int param_3)

{
  undefined4 uVar1;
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
  if (param_1 == '\0') {
    uVar1 = 0x34;
  }
  else {
    if (param_2 != 0 || param_3 != 0) {
      CDataStore_AppendU8(0x33);
      CDataStore_Append8_SendIgnoredGuid(param_2,param_3);
      goto LAB_005bbfbe;
    }
    uVar1 = 0x32;
  }
  CDataStore_AppendU8(uVar1);
LAB_005bbfbe:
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

