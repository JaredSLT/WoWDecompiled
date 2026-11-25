
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CParticleEmitter2_FillParticleDiskNoise(int param_1,float *param_2,float param_3,undefined4 param_4)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar1 = CRandom__uint32();
  fVar3 = (float)(uVar1 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
  *(undefined1 *)(param_2 + 3) = 0;
  param_2[7] = fVar3 * param_3;
  uVar1 = CRandom__uint32();
  fVar3 = (float)(uVar1 & 0x7fffff | 0x3f800000);
  if ((int)uVar1 < 0) {
    fVar3 = _DAT_00801628 - fVar3;
  }
  else {
    fVar3 = fVar3 - _DAT_00801628;
  }
  uVar1 = CRandom__uint32();
  fVar5 = (float)(uVar1 & 0x7fffff | 0x3f800000);
  if ((int)uVar1 < 0) {
    fVar5 = _DAT_00801628 - fVar5;
  }
  else {
    fVar5 = fVar5 - _DAT_00801628;
  }
  fVar4 = fVar5 * *(float *)(param_1 + 0x290) * _DAT_007ffa24;
  fVar5 = *(float *)(param_1 + 0x294);
  *param_2 = fVar4;
  fVar5 = fVar3 * fVar5 * _DAT_007ffa24;
  param_2[1] = fVar5;
  param_2[2] = 0.0;
  fVar6 = (float10)SampleScaledStateNoise();
  fVar3 = (float)fVar6;
  if (*(int *)(param_1 + 0x188) == 0) {
    uVar1 = CRandom__uint32();
    fVar5 = (float)(uVar1 & 0x7fffff | 0x3f800000);
    if ((int)uVar1 < 0) {
      fVar5 = _DAT_00801628 - fVar5;
    }
    else {
      fVar5 = fVar5 - _DAT_00801628;
    }
    fVar5 = fVar5 * *(float *)(param_1 + 0x298);
    uVar1 = CRandom__uint32();
    fVar4 = (float)(uVar1 & 0x7fffff | 0x3f800000);
    if ((int)uVar1 < 0) {
      fVar6 = (float10)_DAT_00801628 - (float10)fVar4;
    }
    else {
      fVar6 = (float10)fVar4 - (float10)_DAT_00801628;
    }
    fVar6 = fVar6 * (float10)*(float *)(param_1 + 0x29c);
    fVar9 = (float10)fsin((float10)fVar5);
    fVar7 = (float10)fcos((float10)fVar5);
    fVar7 = fVar7 * (float10)fVar3;
    fVar8 = (float10)fsin(fVar6);
    fVar8 = fVar8 * fVar9 * (float10)fVar3;
    fVar6 = (float10)fcos(fVar6);
    fVar6 = fVar6 * fVar9 * (float10)fVar3;
  }
  else {
    C3Vector_StoreXYZ(*param_2,param_2[1],param_2[2] - *(float *)(param_1 + 0x188));
    fVar6 = (float10)Code_d94108d9();
    fVar7 = (float10)fVar3 / SQRT(fVar6);
    fVar6 = (float10)fVar4 * fVar7;
    fVar8 = fVar7 * (float10)fVar5;
    fVar7 = fVar7 * (float10)0.0;
  }
  local_1c = (float)fVar7;
  local_20 = (float)fVar8;
  local_24 = (float)fVar6;
  if ((*(uint *)(param_1 + 0x1ac) & 0x100) == 0) {
    pfVar2 = (float *)Vec4_MulMat4(param_4);
    fVar3 = pfVar2[1];
    fVar5 = pfVar2[2];
    param_2[4] = *pfVar2;
    param_2[5] = fVar3;
    param_2[6] = fVar5;
    pfVar2 = (float *)TransformOfAPoint(param_4);
    *param_2 = *pfVar2;
    param_2[1] = pfVar2[1];
    param_2[2] = pfVar2[2];
    if ((*(uint *)(param_1 + 0x1ac) & 0x20000) != 0) {
      Ramp_StoreLerpSumAt8IfCallback(param_2);
    }
  }
  else {
    param_2[4] = local_24;
    param_2[5] = local_20;
    param_2[6] = local_1c;
  }
  if ((*(uint *)(param_1 + 0x1ac) & 0x400) != 0) {
    uVar1 = CRandom__uint32();
    fVar3 = (float)(uVar1 & 0x7fffff | 0x3f800000);
    if ((int)uVar1 < 0) {
      fVar3 = _DAT_00801628 - fVar3;
    }
    else {
      fVar3 = fVar3 - _DAT_00801628;
    }
    fVar4 = fVar3 * *(float *)(param_1 + 0x184) + _DAT_007ff9d8;
    fVar3 = *(float *)(param_1 + 0x25c);
    fVar5 = *(float *)(param_1 + 0x260);
    param_2[4] = fVar4 * *(float *)(param_1 + 600) + param_2[4];
    param_2[5] = fVar4 * fVar3 + param_2[5];
    param_2[6] = fVar4 * fVar5 + param_2[6];
  }
  return;
}

