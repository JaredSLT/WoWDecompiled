
void __thiscall CParticleEmitter2_GrowParticles(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_c;
  
  uVar2 = param_2;
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar4 = *(uint *)(param_1 + 0x38);
    if (uVar4 < param_2) {
      CParticleEmitter2_ReserveParticleCap(param_2,uVar4,*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x38));
      uVar1 = *(uint *)(param_1 + 0x38);
      if (uVar1 < param_2) {
        CParticle2_Reserve(param_2 - uVar1,1);
        uVar1 = *(uint *)(param_1 + 0x38);
        if (uVar1 < param_2) {
          iVar3 = uVar1 << 5;
          local_c = param_2 - uVar1;
          do {
            if (*(int *)(param_1 + 0x3c) + iVar3 != 0) {
              SegmentCount_Splat3(0);
              SegmentCount_Splat3(0);
            }
            iVar3 = iVar3 + 0x20;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
      }
      else if (param_2 < uVar1) {
        do {
          CParticle2_Destroy(0);
          param_2 = param_2 + 1;
        } while (param_2 < *(uint *)(param_1 + 0x38));
      }
      *(uint *)(param_1 + 0x38) = uVar2;
      PtrVec_I_SetCountGrowAlign64(uVar2);
      PtrVec_I_SetCountGrowAlign64(uVar2);
      do {
        iVar3 = *(int *)(param_1 + 0x78);
        *(int *)(param_1 + 0x78) = iVar3 + 1;
        *(uint *)(*(int *)(param_1 + 0x70) + iVar3 * 4) = uVar4;
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
      return;
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x48);
    if (uVar4 < param_2) {
      CParticleEmitter2_ReserveParticleCap(param_2,uVar4,*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x48));
      if (*(uint *)(param_1 + 0x48) < param_2) {
        if (*(uint *)(param_1 + 0x44) < param_2) {
          iVar3 = *(int *)(param_1 + 0x50);
          if (iVar3 == 0) {
            iVar3 = CParticle2_Model_AllocStep(param_2);
          }
          uVar5 = CParticle2_Model_RoundCapacity(param_2,iVar3);
          CParticle2_Model_SetCapacity(uVar5);
        }
        uVar1 = *(uint *)(param_1 + 0x48);
        if (uVar1 < param_2) {
          iVar3 = uVar1 << 6;
          local_c = param_2 - uVar1;
          do {
            if (*(int *)(param_1 + 0x4c) + iVar3 != 0) {
              CParticle2_Model_Init();
            }
            iVar3 = iVar3 + 0x40;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
      }
      else if (param_2 < *(uint *)(param_1 + 0x48)) {
        do {
          CParticle2_Model_Destroy(0);
          param_2 = param_2 + 1;
        } while (param_2 < *(uint *)(param_1 + 0x48));
      }
      *(uint *)(param_1 + 0x48) = uVar2;
      PtrVec_I_SetCountGrowAlign64(uVar2);
      if (*(uint *)(param_1 + 0x6c) < uVar2) {
        PtrVec_I_GrowCapByAlign(uVar2 - *(uint *)(param_1 + 0x6c),1);
      }
      *(uint *)(param_1 + 0x6c) = uVar2;
      do {
        iVar3 = *(int *)(param_1 + 0x78);
        *(int *)(param_1 + 0x78) = iVar3 + 1;
        *(uint *)(*(int *)(param_1 + 0x70) + iVar3 * 4) = uVar4;
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
  }
  return;
}

