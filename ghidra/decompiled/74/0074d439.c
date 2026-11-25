
float * Plane_IntersectSegmentFinite(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  
  fVar1 = (param_3[2] * param_2[2] + param_2[1] * param_3[1] + *param_2 * *param_3) -
          (param_2[1] * param_4[1] + param_4[2] * param_2[2] + *param_2 * *param_4);
  if (fVar1 != DAT_007ffd74) {
    fVar1 = (param_3[2] * param_2[2] + param_2[1] * param_3[1] + param_2[3] + *param_2 * *param_3) /
            fVar1;
    iVar2 = Port_MapXY_IsFiniteDouble((double)fVar1);
    if (iVar2 != 0) {
      *param_1 = (*param_4 - *param_3) * fVar1 + *param_3;
      param_1[1] = (param_4[1] - param_3[1]) * fVar1 + param_3[1];
      param_1[2] = (param_4[2] - param_3[2]) * fVar1 + param_3[2];
      return param_1;
    }
  }
  return (float *)0x0;
}

