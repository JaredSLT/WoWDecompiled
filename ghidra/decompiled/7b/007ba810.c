
void __fastcall CParticleEmitter_DecRefDelete(int *param_1)

{
  *param_1 = *param_1 + -1;
  if (*param_1 == 0) {
    CParticleEmitter_FreeParticles();
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

