
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CParticleEmitter2_FillParticleSphereSpread(int param_1,float *param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  float fVar6;
  float10 fVar7;
  float local_4c;
  float local_48;
  float local_44;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar3 = param_2;
  uVar4 = CRandom__uint32();
  local_8 = (float)(uVar4 & 0x7fffff | 0x3f800000);
  *(undefined1 *)(param_2 + 3) = 0;
  param_2[7] = (local_8 - _DAT_007ff9d8) * param_3;
  if (*(int *)(param_1 + 0x2a4) == 0) {
    uVar4 = CRandom__uint32();
    param_2 = (float *)(((float)(uVar4 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) *
                        (*(float *)(param_1 + 0x298) - *(float *)(param_1 + 0x294)) +
                       *(float *)(param_1 + 0x294));
  }
  else {
    param_2 = *(float **)(param_1 + 0x298);
    *(undefined4 *)(param_1 + 0x2a4) = 0;
  }
  t(param_2,pfVar3,1);
  fVar7 = (float10)SampleScaledStateNoise();
  local_44 = (float)fVar7;
  local_4c = 0.0;
  local_48 = 0.0;
  if (*(int *)(param_1 + 0x188) == 0) {
    if (*(int *)(param_1 + 0x29c) != 0) {
      local_14 = 0.0;
      local_10 = 0.0;
      local_c = 0.0;
      SnowFlake_DispatchClampedT(param_2,&local_14,1);
      fVar6 = _DAT_007ff9d8 / SQRT(local_14 * local_14 + local_10 * local_10 + local_c * local_c);
      local_14 = local_14 * fVar6;
      local_10 = local_10 * fVar6;
      local_c = local_c * fVar6;
      uVar4 = CRandom__uint32();
      fVar6 = (float)(uVar4 & 0x7fffff | 0x3f800000);
      if ((int)uVar4 < 0) {
        fVar6 = _DAT_00801628 - fVar6;
      }
      else {
        fVar6 = fVar6 - _DAT_00801628;
      }
      pfVar5 = (float *)Mat3_StoreAxisAngle(fVar6 * *(float *)(param_1 + 0x29c),1);
      C3Vector_StoreXYZ((pfVar5[3] + *pfVar5) * DAT_007ffd74 + pfVar5[6],
                   (pfVar5[4] + pfVar5[1]) * DAT_007ffd74 + pfVar5[7],
                   (pfVar5[5] + pfVar5[2]) * DAT_007ffd74 + pfVar5[8]);
      if (*(int *)(param_1 + 0x2a0) != 0) {
        uVar4 = CRandom__uint32();
        fVar6 = *(float *)(param_1 + 0x2a0);
        C3Vector_StoreXYZ(fVar6 * local_20,local_1c * fVar6,local_18 * fVar6);
        fVar6 = (float)(uVar4 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
        C3Vector_StoreXYZ(local_2c * fVar6,local_28 * fVar6,local_24 * fVar6);
        *pfVar3 = local_38 + *pfVar3;
        pfVar3[1] = local_34 + pfVar3[1];
        pfVar3[2] = local_30 + pfVar3[2];
      }
      local_4c = local_20 * local_44;
      local_48 = local_1c * local_44;
      local_44 = local_18 * local_44;
    }
  }
  else {
    C3Vector_StoreXYZ(*pfVar3,pfVar3[1],pfVar3[2] - *(float *)(param_1 + 0x188));
    fVar7 = (float10)Code_d94108d9();
    fVar7 = (float10)local_44 / SQRT(fVar7);
    local_48 = (float)(fVar7 * (float10)local_10);
    local_44 = (float)(fVar7 * (float10)local_c);
    local_4c = (float)((float10)local_14 * fVar7);
    local_10 = local_48;
    local_c = local_44;
  }
  if ((*(uint *)(param_1 + 0x1ac) & 0x100) == 0) {
    pfVar5 = (float *)Vec4_MulMat4(param_4);
    fVar6 = pfVar5[1];
    fVar1 = pfVar5[2];
    pfVar3[4] = *pfVar5;
    pfVar3[5] = fVar6;
    pfVar3[6] = fVar1;
    pfVar5 = (float *)TransformOfAPoint(param_4);
    *pfVar3 = *pfVar5;
    pfVar3[1] = pfVar5[1];
    pfVar3[2] = pfVar5[2];
    if ((*(uint *)(param_1 + 0x1ac) & 0x20000) != 0) {
      Ramp_StoreLerpSumAt8IfCallback(pfVar3);
    }
  }
  else {
    pfVar3[4] = local_4c;
    pfVar3[5] = local_48;
    pfVar3[6] = local_44;
  }
  if ((*(uint *)(param_1 + 0x1ac) & 0x400) != 0) {
    uVar4 = CRandom__uint32();
    fVar6 = (float)(uVar4 & 0x7fffff | 0x3f800000);
    if ((int)uVar4 < 0) {
      fVar6 = _DAT_00801628 - fVar6;
    }
    else {
      fVar6 = fVar6 - _DAT_00801628;
    }
    fVar2 = fVar6 * *(float *)(param_1 + 0x184) + _DAT_007ff9d8;
    fVar6 = *(float *)(param_1 + 0x25c);
    fVar1 = *(float *)(param_1 + 0x260);
    pfVar3[4] = fVar2 * *(float *)(param_1 + 600) + pfVar3[4];
    pfVar3[5] = fVar2 * fVar6 + pfVar3[5];
    pfVar3[6] = fVar2 * fVar1 + pfVar3[6];
  }
  return;
}

