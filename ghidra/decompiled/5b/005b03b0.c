
void StaticInit_CritSec_Alt3_ThenRegisterAtexit(void)

{
  thunk_Import_InitializeCriticalSection_8_Alt3();
  RegisterAtexit_DeleteCritSec_Alt3();
  return;
}

