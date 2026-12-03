
void InitThenAtexit_CSortableParticleRecord_InitGlobal(void)

{
  CSortableParticleRecord_InitGlobal();
  RegisterAtexit_AfterCSortableParticle();
  return;
}

