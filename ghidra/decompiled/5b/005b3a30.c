
void StaticInit_CritSec_Alt4_ThenRegisterAtexit(void)

{
  thunk_Import_InitializeCriticalSection_8_Alt4();
  RegisterAtexit_DeleteCritSec_c2a30c_Bit2();
  return;
}

