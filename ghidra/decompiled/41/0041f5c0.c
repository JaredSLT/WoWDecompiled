
/* boot.md: named as code in this sentence */

void thunk_EvtSched_SignalAndRunEngineThread(void)

{
  Import_SetEvent_2();
  EvtSched_EngineThreadLoop(1);
  DAT_00883f20 = 0;
  return;
}

