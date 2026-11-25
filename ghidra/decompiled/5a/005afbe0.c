
void __fastcall Send_CMSG_REQUEST_ACCOUNT_DATA(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x20a);
  CDataStore_AppendU32(param_1);
  local_10[2] = 0;
  TheSendFanIn();
  (&DAT_0085dcfc)[param_1 * 0x2c] = 1;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

