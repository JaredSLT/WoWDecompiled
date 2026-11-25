
float * __fastcall
Collide_IntersectThreePlanes(float *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float10 fVar1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_34 = *param_2;
  local_10 = -(float)param_2[3];
  local_2c = param_2[2];
  local_30 = param_2[1];
  local_28 = *param_3;
  local_24 = param_3[1];
  local_20 = param_3[2];
  local_c = -(float)param_3[3];
  local_1c = *param_4;
  local_18 = param_4[1];
  local_14 = param_4[2];
  local_8 = -(float)param_4[3];
  fVar1 = (float10)Mat33_Determinant();
  Mat33_StoreCofactorTimesRecip(&local_58,(float)fVar1);
  *param_1 = local_58 * local_10 + local_54 * local_c + local_50 * local_8;
  param_1[1] = local_4c * local_10 + local_48 * local_c + local_44 * local_8;
  param_1[2] = local_40 * local_10 + local_c * local_3c + local_8 * local_38;
  return param_1;
}

