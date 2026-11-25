
void __thiscall ParticleSystem_UpdateAndCullEmitters(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  for (iVar4 = *(int *)(param_1 + 4); iVar4 != 0; iVar4 = iVar4 + -1) {
    CParticle_EmitIntegrate_ClampDt(param_2,param_3);
  }
  iVar4 = *(int *)(param_1 + 0x24);
  while (iVar4 != 0) {
    iVar4 = iVar4 + -1;
    CParticle_EmitIntegrate_ClampDt(param_2,param_3);
    iVar1 = *(int *)(param_1 + 0x28);
    if (*(int *)(*(int *)(iVar1 + iVar4 * 4) + 0x50) == 0) {
      *(undefined4 *)(iVar1 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + -4 + *(int *)(param_1 + 0x24) * 4);
      uVar5 = *(int *)(param_1 + 0x24) - 1;
      if (*(uint *)(param_1 + 0x24) < uVar5) {
        CParticleEmitterPtr_Grow(uVar5 - *(uint *)(param_1 + 0x24),1);
      }
      *(uint *)(param_1 + 0x24) = uVar5;
      CParticleEmitter_DecRefDelete();
    }
  }
  for (iVar4 = *(int *)(param_1 + 0x14); iVar4 != 0; iVar4 = iVar4 + -1) {
    M2Particle_CopyVec3To23c_UnlessBit40(param_2,param_3,0);
  }
  iVar4 = *(int *)(param_1 + 0x34);
  while (iVar4 != 0) {
    iVar4 = iVar4 + -1;
    M2Particle_CopyVec3To23c_UnlessBit40(param_2,param_3,1);
    iVar1 = *(int *)(param_1 + 0x38);
    if (*(int *)(*(int *)(iVar1 + iVar4 * 4) + 100) == 0) {
      *(undefined4 *)(iVar1 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + -4 + *(int *)(param_1 + 0x34) * 4);
      uVar5 = *(int *)(param_1 + 0x34) - 1;
      if ((*(uint *)(param_1 + 0x34) < uVar5) && (*(uint *)(param_1 + 0x30) < uVar5)) {
        uVar2 = *(uint *)(param_1 + 0x3c);
        if (uVar2 == 0) {
          if (uVar5 < 0x40) {
            uVar2 = uVar5;
            for (uVar3 = *(int *)(param_1 + 0x34) - 2U & uVar5; uVar3 != 0;
                uVar3 = uVar3 - 1 & uVar3) {
              uVar2 = uVar3;
            }
            if (uVar2 == 0) {
              uVar2 = 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x3c) = 0x40;
            uVar2 = 0x40;
          }
        }
        uVar3 = uVar5;
        if (uVar5 % uVar2 != 0) {
          uVar3 = (uVar2 - uVar5 % uVar2) + uVar5;
        }
        CParticleEmitter2Ptr_SetCapacity(uVar3);
      }
      *(uint *)(param_1 + 0x34) = uVar5;
      DecCount4_CallV14();
    }
  }
  return;
}

