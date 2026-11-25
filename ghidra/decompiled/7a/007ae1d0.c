
void __fastcall ParticleEmitterRegistry_FreeArrays(int param_1)

{
  CParticleEmitter_DecRefCountedPools();
  if (*(int *)(param_1 + 0x38) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x38),s__PAVCParticleEmitter2___0087d66c,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x28),s__PAVCParticleEmitter___0087d64c,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x18),s__PAVCParticleEmitter2___0087d66c,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAVCParticleEmitter___0087d64c,0xfffffffe,0);
  }
  return;
}

