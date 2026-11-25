
void InitThenAtexit_CritSec_Alt7(void)

{
  thunk_Import_InitializeCriticalSection_8_Alt7();
  RegisterAtexit_AfterCritSec_Alt7();
  return;
}

