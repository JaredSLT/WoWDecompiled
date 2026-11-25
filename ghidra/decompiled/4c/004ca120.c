
void MeetingStone_SendLeave293(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  lVar1 = CONCAT44(DAT_00bc75fc,DAT_00bc75f8);
  if ((DAT_00bc6f48 != 0 || DAT_00bc6f4c != 0) && (lVar2 = TheActivePlayerGetter(), lVar2 != lVar1))
  {
    Player_C_FormatIndexedMessage(0x1af);
    return;
  }
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x293);
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return;
}

