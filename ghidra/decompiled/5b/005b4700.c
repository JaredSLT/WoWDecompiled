
void NetClient_SendPlayerLogin(undefined4 param_1,undefined4 param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(0x3d);
  CDataStore_Append8_SendIgnoredGuid(param_1,param_2);
  local_10[2] = 0;
  NetClient_SendBufIfState6(&local_1c);
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return;
}

