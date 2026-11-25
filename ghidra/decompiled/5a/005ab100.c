
void __thiscall NetClient_SendCharDelete(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  NetClient_StoreStatusAndLog(7,0x38,0);
  if (*(int *)(param_1 + 0x1b00) == 0) {
    NetClient_LogStatusCodeFlagOff(4);
    return;
  }
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(0x38);
  CDataStore_Append8_SendIgnoredGuid(param_2,param_3);
  local_10[2] = 0;
  NetClient_SendBufIfState6(&local_1c);
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return;
}

