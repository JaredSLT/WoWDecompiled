
void ServerLink_TickThenSampleRatesUnderCs(void)

{
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  Import_EnterCriticalSection();
  thunk_ServerLink_TruncTickOrTsc();
  ServerLink_RatesAndRingMeanUnderCs(local_10,local_c,local_8);
  Import_LeaveCriticalSection_3();
  return;
}

