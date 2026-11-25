
void EventReg_LockDrainAndFreelist(undefined4 param_1)

{
  Import_EnterCriticalSection();
  EventReg_FreeChainsAt24And30();
  Freelist_PushNodeDecLive(param_1,0,0);
  Import_LeaveCriticalSection_3();
  return;
}

