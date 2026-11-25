
void RegisterAtexit_AfterCSortableParticle(void)

{
  Crt_AtexitMapOnexitResult(CMemBlock_GuardOnceDtorFreeBase);
  return;
}

