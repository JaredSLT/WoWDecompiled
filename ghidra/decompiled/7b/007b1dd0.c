
void __fastcall CParticleEmitter2_Preallocate(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8;
  
  iVar1 = TheTruncateItCalls();
  CParticleEmitter2_GrowParticles(iVar1);
  local_8 = 0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    do {
      iVar2 = TheTruncateItCalls();
      uVar3 = iVar2 * iVar1;
      if (0x1000 < uVar3) {
        uVar3 = 0x1000;
      }
      CParticleEmitter2_GrowParticles(uVar3);
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x7c));
  }
  return;
}

