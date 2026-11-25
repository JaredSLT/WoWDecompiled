
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CameraClip_AddShakeAxis(float *param_1,float param_2,float param_3,float param_4,float param_5,int param_6
                 ,float param_7,int param_8)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fsin((float10)param_4 * (float10)param_5 * (float10)_DAT_0080295c);
  param_3 = (float)(fVar1 * (float10)param_3);
  if (param_6 == 1) {
    fVar2 = (float10)1.4426950408889634 * -((float10)param_4 * (float10)param_7);
    fVar1 = ROUND(fVar2);
    fVar2 = (float10)f2xm1(fVar2 - fVar1);
    fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
    param_3 = (float)(fVar1 * (float10)param_3);
  }
  if (param_8 == 0) {
    fVar1 = (float10)fcos((float10)param_2);
    fVar2 = (float10)fsin((float10)param_2);
  }
  else {
    if (param_8 != 1) {
      if (param_8 != 2) {
        return;
      }
      param_1[2] = param_3 + param_1[2];
      return;
    }
    fVar1 = (float10)fcos((float10)(param_2 + _DAT_00808acc));
    fVar2 = (float10)fsin((float10)(param_2 + _DAT_00808acc));
  }
  param_5 = (float)fVar2;
  param_4 = (float)fVar1;
  *param_1 = param_4 * param_3 + *param_1;
  param_1[1] = param_5 * param_3 + param_1[1];
  return;
}

