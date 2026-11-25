
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Shake_IntegrateSinOffsetAtFA28(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = _DAT_0086a098;
  if (*(uint *)(param_1 + 0xfa24) < 2) {
    fVar4 = (float10)param_3 + (float10)*(float *)(param_1 + 0xfa38);
    *(float *)(param_1 + 0xfa38) = (float)fVar4;
    fVar4 = fVar4 * (float10)*(float *)(param_1 + 0xfa34);
    if ((float10)_DAT_007ffa24 < fVar4) {
      RandomUnitVec_AtFA28();
      fVar4 = (float10)DAT_007ffd74;
    }
    fVar4 = (float10)fsin(fVar4 * (float10)_DAT_0080295c);
    fVar4 = fVar4 * (float10)*(float *)(param_1 + 0xfa3c);
    fVar1 = (float)fVar4;
    fVar2 = *(float *)(param_1 + 0xfa30);
    fVar3 = *(float *)(param_1 + 0xfa2c);
    *param_2 = fVar1 * *(float *)(param_1 + 0xfa28);
    param_2[1] = fVar1 * fVar3;
    param_2[2] = (float)(fVar4 * (float10)fVar2);
    return;
  }
  if (*(uint *)(param_1 + 0xfa24) == 2) {
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = fVar1 * param_3;
    return;
  }
  param_2[2] = 0.0;
  *param_2 = 0.0;
  param_2[1] = 0.0;
  return;
}

