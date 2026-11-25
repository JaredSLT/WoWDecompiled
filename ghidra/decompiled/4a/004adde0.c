
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MailInfo_SendQueryNextMailTime(void)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x284);
  local_10[2] = 0;
  TheSendFanIn();
  DAT_00b6efcc = 0;
  _DAT_00845eac = 0xbf800000;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

