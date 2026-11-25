
void RegisterAtexit_SSyncTwoEvents(void)

{
  Crt_AtexitMapOnexitResult(thunk_Model2_Dtor_AssertM2Destroy);
  return;
}

