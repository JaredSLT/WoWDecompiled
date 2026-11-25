
void GuildRoster_SendOpcode89IfDue(void)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  if ((DAT_00b73130 == 0) || (-1 < iVar1 - DAT_00b73130)) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x89);
    local_10[2] = 0;
    TheSendFanIn();
    DAT_00b73130 = iVar1 + 10000;
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

