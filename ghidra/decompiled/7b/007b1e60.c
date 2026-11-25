
void __thiscall CParticleEmitter2_ReserveParticleCap(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if ((param_2 & param_2 - 1) != 0) {
    iVar1 = param_2 * 2;
    param_2 = iVar1 - 1;
    for (uVar2 = iVar1 - 2U & param_2; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
      param_2 = uVar2;
    }
  }
  if ((uint)(param_3 + param_4) < param_2) {
    iVar1 = param_2 - (param_3 + param_4);
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar2 = *(int *)(param_1 + 0x38) + iVar1;
      if (*(uint *)(param_1 + 0x34) < uVar2) {
        CParticle2_SetCapacity(uVar2);
      }
    }
    else {
      uVar2 = *(int *)(param_1 + 0x48) + iVar1;
      if (*(uint *)(param_1 + 0x44) < uVar2) {
        CParticle2_Model_SetCapacity(uVar2);
      }
    }
    uVar2 = *(int *)(param_1 + 0x58) + iVar1;
    if (*(uint *)(param_1 + 0x54) < uVar2) {
      PtrVec_I_SetCapExact(uVar2);
    }
    uVar2 = *(int *)(param_1 + 0x6c) + iVar1;
    if (*(uint *)(param_1 + 0x68) < uVar2) {
      PtrVec_I_SetCapExact(uVar2);
    }
  }
  return;
}

