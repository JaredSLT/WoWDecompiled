
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: Fall-step */

float10 __thiscall
FallStep(int param_1,float param_2,float param_3,float *param_4,float *param_5,float param_6,
        float param_7)

{
  undefined4 uVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  uVar1 = WalkSlide_ShouldStopForFall(param_3,param_2,param_4,param_6);
  param_6 = 0.0;
  if (_DAT_008026bc < param_7) {
    param_6 = (SQRT(*param_4 * *param_4 + param_4[1] * param_4[1]) / param_7) * param_2;
  }
  fVar2 = (float10)FallStep_SolveDropTime((*(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x18)) -
                                param_4[2],uVar1);
  if (fVar2 < (float10)param_3 != (fVar2 == (float10)param_3)) {
    fVar2 = (float10)DAT_007ffd74;
    *param_4 = 0.0;
    param_4[1] = 0.0;
    param_4[2] = 0.0;
    *param_5 = 0.0;
    return fVar2;
  }
  fVar2 = fVar2 - (float10)param_3;
  if ((float10)param_2 < fVar2) {
    return (float10)param_2;
  }
  if (fVar2 < (float10)param_6) {
    fVar3 = (fVar2 / (float10)param_6) * (float10)*param_4;
    *param_4 = (float)fVar3;
    fVar4 = (fVar2 / (float10)param_6) * (float10)param_4[1];
    param_4[1] = (float)fVar4;
    *param_5 = (float)SQRT((float10)param_4[2] * (float10)param_4[2] + fVar3 * fVar3 + fVar4 * fVar4
                          );
  }
  return fVar2;
}

