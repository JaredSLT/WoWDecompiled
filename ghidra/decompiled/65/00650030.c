
void InitCritSec_2_ThenOnexit(void)

{
  Import_InitializeCriticalSection_2();
  Onexit_AfterInitCritSec_2();
  return;
}

