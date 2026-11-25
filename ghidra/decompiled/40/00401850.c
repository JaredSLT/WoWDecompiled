
undefined4 Chat_PrintTimePlayed(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_108 [256];
  undefined4 local_8;
  
  CDataStore_ReadU32(&local_8);
  CDataStore_ReadU32(&param_2);
  ConsoleClient_VWriteLineStack08(s_Time_played__0082e2a4);
  FormatDuration_dd_dh_dm_ds(local_8);
  ConsoleClient_VWriteLineStack08(s_Total___s_0082e298,local_108);
  FormatDuration_dd_dh_dm_ds(param_2);
  ConsoleClient_VWriteLineStack08(s_Level___s_0082e28c,local_108);
  FrameScript_SignalEventArgs(0x103,&DAT_0082e284,local_8,param_2);
  return 1;
}

