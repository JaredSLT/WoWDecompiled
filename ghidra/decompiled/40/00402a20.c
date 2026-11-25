
undefined4 FlushTextureStatus_Store_DAT_00882628(void)

{
  undefined4 **local_10;
  uint local_c;
  undefined4 local_8;
  
  local_10 = &local_10;
  local_c = (uint)&local_10 | 1;
  local_8 = 0;
  thunk_ServerLink_TruncTickOrTsc(&PTR_FUN_007ffa10,8);
  CTextureCache_ReleaseStaleGrid();
  SysMessage_FlushStatus();
  DAT_00882628 = EvtTimer_ScheduleDelayForTls(0);
  CStatus_Dtor_UnlinkList();
  return 1;
}

