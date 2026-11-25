
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall
GameObject_MoTransport_EaseDistance(int param_1,float param_2,float param_3,undefined4 *param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  if (param_5 == 0) {
    if (param_6 == 0) {
      *param_4 = 0xa3;
      return (float10)param_2 * (float10)*(float *)(param_1 + 0x18);
    }
    fVar4 = (float10)*(float *)(param_1 + 0x18) / (float10)*(float *)(param_1 + 0x20);
    if ((float10)param_3 < fVar4) {
      fVar4 = (float10)param_3;
    }
    fVar7 = (float10)param_3 - fVar4;
    if ((float10)param_2 <= fVar7) {
      fVar1 = *(float *)(param_1 + 0x18);
      *param_4 = 0xa3;
      return (float10)param_2 * (float10)fVar1;
    }
    fVar4 = fVar4 * (float10)*(float *)(param_1 + 0x20);
    fVar1 = *(float *)(param_1 + 0x20);
    fVar5 = (float10)_DAT_007ffa24;
    fVar2 = *(float *)(param_1 + 0x18);
    *param_4 = 0xa4;
    return fVar7 * (float10)fVar2 +
           ((fVar4 + fVar4) - ((float10)param_2 - fVar7) * (float10)fVar1) * fVar5 *
           ((float10)param_2 - fVar7);
  }
  fVar4 = (float10)*(float *)(param_1 + 0x18) / (float10)*(float *)(param_1 + 0x20);
  if (param_6 == 0) {
    fVar7 = fVar4;
    if ((float10)param_3 < fVar4) {
      fVar7 = (float10)param_3;
    }
    if ((float10)param_2 <= fVar7) {
      fVar1 = *(float *)(param_1 + 0x20);
      *param_4 = 0xa2;
      return (float10)param_2 * (float10)fVar1 * (float10)_DAT_007ffa24 * (float10)param_2;
    }
    fVar1 = *(float *)(param_1 + 0x18);
    fVar2 = *(float *)(param_1 + 0x18);
    *param_4 = 0xa3;
    return (float10)fVar2 * (float10)_DAT_007ffa24 * fVar4 +
           ((float10)param_2 - fVar4) * (float10)fVar1;
  }
  fVar1 = (float)fVar4;
  fVar4 = (float10)param_3 * (float10)_DAT_007ffa24;
  if ((float10)fVar1 <= fVar4) {
    fVar4 = (float10)fVar1;
  }
  if (param_2 <= (float)((float10)param_3 - fVar4)) {
    if ((float10)param_2 <= fVar4) {
      fVar1 = *(float *)(param_1 + 0x20);
      *param_4 = 0xa2;
      return (float10)param_2 * (float10)fVar1 * (float10)_DAT_007ffa24 * (float10)param_2;
    }
    fVar2 = *(float *)(param_1 + 0x18);
    fVar3 = *(float *)(param_1 + 0x18);
    fVar4 = (float10)_DAT_007ffa24;
    *param_4 = 0xa3;
    return (float10)fVar3 * fVar4 * (float10)fVar1 +
           ((float10)param_2 - (float10)fVar1) * (float10)fVar2;
  }
  fVar5 = fVar4 * (float10)*(float *)(param_1 + 0x20);
  fVar6 = (float10)param_2 - (float10)(float)((float10)param_3 - fVar4);
  fVar1 = *(float *)(param_1 + 0x20);
  fVar7 = (float10)_DAT_007ffa24;
  fVar2 = *(float *)(param_1 + 0x18);
  *param_4 = 0xa4;
  return fVar5 * (float10)_DAT_007ffa24 * fVar4 +
         ((float10)param_3 - (fVar4 + fVar4)) * (float10)fVar2 +
         ((fVar5 + fVar5) - fVar6 * (float10)fVar1) * fVar7 * fVar6;
}

