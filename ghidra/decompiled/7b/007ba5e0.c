
void __thiscall CParticle_EmitIntegrate_ClampDt(int param_1,float param_2,undefined4 param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int extraout_EDX;
  int iVar6;
  int extraout_EDX_00;
  uint uVar7;
  float10 fVar8;
  
  if (param_2 <= DAT_007ffd74) {
    param_2 = 0.0;
  }
  CParticle_GrowCount_SetCapacity_FillIdx();
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    uVar7 = 0;
    fVar8 = (float10)ReturnStaticFloat87d5fc();
    *(float *)(param_1 + 4) =
         (float)(fVar8 * (float10)*(float *)(param_1 + 0x10) * (float10)param_2 +
                (float10)*(float *)(param_1 + 4));
    iVar4 = TheTruncateItCalls();
    iVar6 = *(int *)(param_1 + 100);
    while ((iVar6 != 0 && (iVar4 != 0))) {
      iVar5 = *(int *)(param_1 + 100) + -1;
      *(int *)(param_1 + 100) = iVar5;
      iVar6 = *(int *)(param_1 + 0x50);
      iVar5 = *(int *)(*(int *)(param_1 + 0x5c) + iVar5 * 4);
      *(int *)(param_1 + 0x50) = iVar6 + 1;
      *(int *)(*(int *)(param_1 + 0x48) + iVar6 * 4) = iVar5;
      Particle_RandomConeVel_IntegrateField1c(*(int *)(param_1 + 0x38) + iVar5 * 0x28,param_2,param_3);
      iVar6 = *(int *)(param_1 + 100);
      uVar7 = uVar7 + 1;
      iVar4 = iVar4 + -1;
    }
    *(float *)(param_1 + 4) = *(float *)(param_1 + 4) - (float)uVar7;
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0x50) != 0) {
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x48) + uVar7 * 4);
      pfVar1 = (float *)(*(int *)(param_1 + 0x38) + iVar6 * 0x28);
      fVar3 = *(float *)(*(int *)(param_1 + 0x38) + iVar6 * 0x28) - param_2;
      *pfVar1 = fVar3;
      if (fVar3 < DAT_007ffd74 == (fVar3 == DAT_007ffd74)) {
        IntegrateParam2VelPos_Field1c_DAT_007ffd74(pfVar1,param_2);
        iVar6 = extraout_EDX_00;
      }
      else {
        StoreZeroAtParamDword(pfVar1);
        iVar6 = *(int *)(param_1 + 100);
        uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x48) + extraout_EDX * 4);
        *(int *)(param_1 + 100) = iVar6 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x5c) + iVar6 * 4) = uVar2;
        *(undefined4 *)(*(int *)(param_1 + 0x48) + extraout_EDX * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x48) + -4 + *(int *)(param_1 + 0x50) * 4);
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
        iVar6 = extraout_EDX + -1;
      }
      uVar7 = iVar6 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x50));
  }
  return;
}

