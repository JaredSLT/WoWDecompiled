
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Particle_RandomConeVel_IntegrateField1c(int param_1,float *param_2,float param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  
  uVar5 = CRandom__uint32();
  param_3 = ((float)(uVar5 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * param_3;
  param_2[1] = param_3;
  if (*(float *)(param_1 + 0x14) <= param_3) {
    param_3 = DAT_007ffd74;
  }
  param_2[1] = param_3;
  pfVar1 = param_2 + 2;
  fVar3 = *(float *)(param_1 + 0x14);
  *pfVar1 = 0.0;
  *param_2 = fVar3 - param_3;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  uVar5 = CRandom__uint32();
  fVar3 = ((float)(uVar5 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * *(float *)(param_1 + 0x24);
  fVar4 = (fVar3 + fVar3) - *(float *)(param_1 + 0x24);
  uVar5 = CRandom__uint32();
  pfVar2 = param_2 + 5;
  fVar6 = ((float10)(float)(uVar5 & 0x7fffff | 0x3f800000) - (float10)_DAT_007ff9d8) *
          (float10)*(float *)(param_1 + 0x28);
  fVar6 = (fVar6 + fVar6) - (float10)*(float *)(param_1 + 0x28);
  fVar3 = *(float *)(param_1 + 0x18);
  *pfVar2 = 0.0;
  fVar7 = (float10)fsin((float10)fVar4);
  param_2[6] = 0.0;
  param_2[7] = fVar3;
  *pfVar2 = (float)(fVar7 * (float10)param_2[7]);
  fVar7 = (float10)fcos((float10)fVar4);
  param_2[7] = (float)(fVar7 * (float10)param_2[7]);
  fVar7 = (float10)fsin(fVar6);
  param_2[6] = (float)(fVar7 * (float10)*pfVar2);
  fVar6 = (float10)fcos(fVar6);
  *pfVar2 = (float)(fVar6 * (float10)*pfVar2);
  *pfVar2 = *pfVar2 - *pfVar1;
  param_2[6] = param_2[6] - param_2[3];
  param_2[7] = param_2[7] - param_2[4];
  IntegrateParam2VelPos_Field1c_DAT_007ffd74(param_2,param_2[1]);
  param_2[8] = *(float *)(param_1 + 0x20);
  *pfVar1 = *pfVar1 + *param_4;
  param_2[3] = param_4[1] + param_2[3];
  param_2[4] = param_4[2] + param_2[4];
  return;
}

