
void thunk_Crt_AtexitMapOnexitResult_8(void)

{
  Crt_AtexitMapOnexitResult(CritSec_DeleteThenFreeChunks);
  return;
}

