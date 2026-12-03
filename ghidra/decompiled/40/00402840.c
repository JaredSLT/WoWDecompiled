
undefined4 FrameBegin_RegisterM2CVars(void)

{
  Return_669();
  Return_67();
  HeapUsage_Register();
  Boot_StoreParamInvokeRegAndFrizqt();
  ConsoleClient_InitArialAndCommands();
  AsyncFileLoader_Register();
  Texture_Init();
  DAT_008826ac = CVar_find_or_insert(0,&DAT_0082e748,0,1,0,0);
  DAT_008826dc = CVar_find_or_insert(0,&DAT_0082e748,0,1,0,0);
  DAT_008826a8 = CVar_find_or_insert(0,&DAT_0082e748,0,1,0,0);
  DAT_0088251c = CVar_find_or_insert(0,&DAT_0082e748,0,1,0,0);
  DAT_00882724 = CVar_find_or_insert(0,&DAT_0082e570,0,1,0,0);
  DAT_00882678 = CVar_find_or_insert(0,&DAT_0082e748,0,1,0,0);
  DAT_00882660 = CVar_find_or_insert(0,&DAT_0082e748,0,1,0,0);
  DAT_00882714 = CVar_find_or_insert(0,&DAT_0082e570,0,1,0,0);
  thunk_Model2_bls();
  Store_EvtTimer_ScheduleDelayForTls();
  StartupTail_movieCvar();
  return 1;
}

