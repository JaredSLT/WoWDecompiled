
void StaticInit_CritSec_Alt9_Alt2_ThenRegisterAtexit(void)

{
  thunk_Import_InitializeCriticalSection_8_Alt9_Alt2();
  RegisterAtexit_DeleteCritSec_Alt9_Alt2();
  return;
}

