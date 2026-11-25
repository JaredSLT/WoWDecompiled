
void __thiscall CParticleEmitter2_IntegrateLiveParticles(int *param_1,float param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint local_10;
  uint local_c;
  int *local_8;
  
  if (param_2 < DAT_007ffd74 == (param_2 == DAT_007ffd74)) {
    uVar12 = param_1[0x6b];
    if ((((uVar12 & 1) != 0) && ((uVar12 & 2) != 0)) || ((uVar12 & 0x20) != 0)) {
      (**(code **)*param_1)();
    }
    if (param_3 == 0) {
      CParticleEmitter2_SpawnFromAccumulator(param_2,param_1 + 0x7f);
    }
    local_10 = 0;
    if (param_1[0x19] != 0) {
      do {
        if (param_1[10] == 0) {
          iVar9 = param_1[0xf];
          iVar7 = 5;
        }
        else {
          iVar9 = param_1[0x13];
          iVar7 = 6;
        }
        piVar11 = (int *)((*(int *)(param_1[0x17] + local_10 * 4) << iVar7) + iVar9);
        fVar8 = param_2 + (float)piVar11[7];
        piVar11[7] = (int)fVar8;
        if ((float)param_1[0x2b] <= fVar8) {
LAB_007b5bd9:
          (**(code **)(*param_1 + 0xc))(piVar11);
          uVar6 = *(undefined4 *)(param_1[0x17] + local_10 * 4);
          iVar9 = param_1[0x1e];
          param_1[0x1e] = iVar9 + 1;
          *(undefined4 *)(param_1[0x1c] + iVar9 * 4) = uVar6;
          *(undefined4 *)(param_1[0x17] + local_10 * 4) =
               *(undefined4 *)(param_1[0x17] + -4 + param_1[0x19] * 4);
          param_1[0x19] = param_1[0x19] + -1;
          local_10 = local_10 - 1;
        }
        else {
          if (fVar8 <= (float)param_1[0x3c]) {
            *(undefined1 *)(piVar11 + 3) = 0;
          }
          else {
            *(undefined1 *)(piVar11 + 3) = 1;
          }
          iVar9 = *piVar11;
          iVar7 = piVar11[1];
          iVar2 = piVar11[2];
          if (param_1[10] == 0) {
            iVar10 = IntegrateMotion_ReturnCull(piVar11,param_2);
          }
          else {
            iVar10 = Particle_SpinQuatThenIntegrate(piVar11,param_2);
          }
          if (iVar10 == 0) goto LAB_007b5bd9;
          local_c = 0;
          if (param_1[0x1f] != 0) {
            local_8 = param_1 + 0x20;
            piVar1 = param_1 + 0x8b;
            do {
              iVar10 = *local_8;
              iVar3 = *piVar1;
              iVar4 = param_1[0x8c];
              iVar5 = param_1[0x8d];
              *piVar1 = *piVar11;
              param_1[0x8c] = piVar11[1];
              param_1[0x8d] = piVar11[2];
              if ((*(uint *)(iVar10 + 0x1ac) & 0x400) != 0) {
                *(int *)(iVar10 + 600) = piVar11[4];
                *(int *)(iVar10 + 0x25c) = piVar11[5];
                *(int *)(iVar10 + 0x260) = piVar11[6];
              }
              if ((*(uint *)(iVar10 + 0x1ac) & 0x1000) != 0) {
                *(int *)(iVar10 + 0x248) = iVar9;
                *(int *)(iVar10 + 0x24c) = iVar7;
                *(int *)(iVar10 + 0x250) = iVar2;
              }
              CParticleEmitter2_SpawnFromAccumulator(param_2,param_1 + 0x7f);
              *piVar1 = iVar3;
              param_1[0x8c] = iVar4;
              param_1[0x8d] = iVar5;
              local_c = local_c + 1;
              local_8 = local_8 + 1;
            } while (local_c < (uint)param_1[0x1f]);
          }
        }
        local_10 = local_10 + 1;
      } while (local_10 < (uint)param_1[0x19]);
    }
    uVar12 = 0;
    if (param_1[0x1f] != 0) {
      do {
        CParticleEmitter2_FixedSubstepEmit(param_2,1);
        uVar12 = uVar12 + 1;
      } while (uVar12 < (uint)param_1[0x1f]);
    }
  }
  return;
}

