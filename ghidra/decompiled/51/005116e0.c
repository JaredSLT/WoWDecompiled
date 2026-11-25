
undefined4
CameraClip_ShakeInRange(float *param_1,float *param_2,float *param_3,undefined4 param_4,float param_5,
            undefined4 param_6,float param_7)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
          (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
          (*param_1 - *param_2) * (*param_1 - *param_2);
  if (param_7 < fVar1) {
    return 0;
  }
  if (param_5 < fVar1) {
    fVar2 = (float10)thunk_Crt_pow_Core();
    *param_3 = (float)(fVar2 * (float10)*param_3);
  }
  return 1;
}

