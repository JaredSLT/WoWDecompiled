
void Model2_DestroyCacheAndEmitters(void)

{
  M2Cache_Destroy();
  ParticleEmitterRegistry_Destroy();
  RibbonEmitterRegistry_Destroy();
  return;
}

