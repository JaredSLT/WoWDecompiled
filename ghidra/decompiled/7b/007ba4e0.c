
uint __fastcall CParticleEmitter_FreeParticles(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x5c),s__I_00832e00,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x48),s__I_00832e00,0xfffffffe,0);
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    do {
      iVar2 = CParticle_ClearHead();
      uVar1 = iVar2 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x34));
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar1 = SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x38),s___AVCParticle___0087d830,0xfffffffe,0);
  }
  return uVar1;
}

