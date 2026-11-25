
undefined8 * Vec2TransformNormal_m00_m10(undefined8 *param_1,float *param_2,float *param_3)

{
  *param_1 = CONCAT44(*param_2 * param_3[1] + param_2[1] * param_3[5],
                      *param_2 * *param_3 + param_2[1] * param_3[4]);
  return param_1;
}

