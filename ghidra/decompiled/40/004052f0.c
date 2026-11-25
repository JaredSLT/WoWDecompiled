
undefined4 Send_EmptyOpcode_2ba_EnsureDAT_008827c8(void)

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
  CDataStore_AppendU32(0x2ba);
  local_10[2] = 0;
  if (DAT_008827c8 == 0) {
    DAT_008827c8 = SMem3_AllocThenZeroIfFlag8(0x28,&PTR_FUN_0082e200,0xffffffff,0);
    if (DAT_008827c8 == 0) {
      DAT_008827c8 = 0;
    }
    else {
      *(undefined4 *)(DAT_008827c8 + 0x20) = 0;
    }
  }
  NetClient_SendBufIfState6(&local_1c);
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return 1;
}

