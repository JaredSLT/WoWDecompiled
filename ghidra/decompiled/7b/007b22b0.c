
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CParticleEmitter2_InitParticleNoiseVel(int param_1,undefined4 *param_2,float param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float *pfVar8;
  float10 fVar9;
  
  uVar7 = CRandom__uint32();
  *(undefined1 *)(param_2 + 3) = 0;
  param_3 = ((float)(uVar7 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * param_3;
  if (param_3 < DAT_007ffd74) {
    param_3 = DAT_007ffd74;
  }
  param_2[7] = param_3;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  if ((*(uint *)(param_1 + 0x1ac) & 0x100) == 0) {
    Vec3_TransformMat4Copy(param_4);
    if ((*(uint *)(param_1 + 0x1ac) & 0x20000) != 0) {
      Ramp_StoreLerpSumAt8IfCallback(param_2);
    }
  }
  fVar9 = (float10)SampleScaledStateNoise();
  fVar2 = (float)fVar9;
  pfVar8 = (float *)InDIt();
  pfVar1 = (float *)(param_2 + 4);
  fVar3 = pfVar8[1];
  fVar4 = pfVar8[2];
  fVar5 = *(float *)(param_1 + 0x25c);
  fVar6 = *(float *)(param_1 + 0x260);
  *pfVar1 = fVar2 * *pfVar8 + *(float *)(param_1 + 600);
  param_2[5] = fVar2 * fVar3 + fVar5;
  param_2[6] = fVar2 * fVar4 + fVar6;
  if ((*pfVar1 != DAT_007ffd74) && (ABS(*pfVar1) < _DAT_0081d86c)) {
    *pfVar1 = 0.0;
  }
  if (((float)param_2[5] != DAT_007ffd74) && (ABS((float)param_2[5]) < _DAT_0081d86c)) {
    param_2[5] = 0;
  }
  if (((float)param_2[6] != DAT_007ffd74) && (ABS((float)param_2[6]) < _DAT_0081d86c)) {
    param_2[6] = 0;
  }
  return;
}

