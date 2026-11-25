
void InitThenAtexit_CSortableParticleRecord(void)

{
  CSortableParticleRecord_InitGlobal();
  RegisterAtexit_AfterCSortableParticle();
  return;
}

