
undefined4 Send_CMSG_LEAVE_BATTLEFIELD(void)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (DAT_00b6ebcc != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x2e1);
    if (DAT_008457cc < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (&DAT_00b6e9d0)[DAT_008457cc * 8];
    }
    CDataStore_AppendU32(uVar1);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return 0;
}

