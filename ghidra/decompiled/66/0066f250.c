
void RegisterExit_GuardMask80_c5a500(void)

{
  Crt_AtexitMapOnexitResult(SetInitGuard_c5a500_bit80);
  return;
}

