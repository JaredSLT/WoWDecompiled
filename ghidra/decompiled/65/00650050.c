
void Onexit_AfterInitCritSec_2(void)

{
  Crt_AtexitMapOnexitResult(Import_DeleteCriticalSection_2);
  return;
}

