
undefined4 MailInfo_SendGetMailList23a(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar2 = DAT_00b6ef8c;
  iVar1 = DAT_00b6ef88;
  if (DAT_00b6efc8 == 0) {
    if (DAT_00b6ef88 != 0 || DAT_00b6ef8c != 0) {
      iVar3 = thunk_ServerLink_TruncTickOrTsc();
      if ((DAT_00b6efc4 != 0) && (iVar3 - DAT_00b6efc4 < 0)) {
        FrameScript_SignalEvent();
        return 0;
      }
      DAT_00b6efc4 = iVar3 + 60000;
      DAT_00b6efc8 = 1;
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x23a);
      CDataStore_Append8_SendIgnoredGuid(iVar1,iVar2);
      local_10[2] = 0;
      TheSendFanIn();
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      }
    }
  }
  return 0;
}

