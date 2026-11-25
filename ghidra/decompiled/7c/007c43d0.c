
float10 __fastcall SegPair_DistSqrt_AfterLines3dParams(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float10 fVar2;
  undefined1 local_4c [12];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float *local_c;
  float *local_8;
  
  local_8 = param_3;
  if (param_3 == (float *)0x0) {
    local_8 = (float *)&param_4;
  }
  if (param_4 == (float *)0x0) {
    param_3 = &local_10;
  }
  else {
    param_3 = param_4;
  }
  local_1c = param_1[3] - *param_1;
  local_18 = param_1[4] - param_1[1];
  local_14 = param_1[5] - param_1[2];
  local_c = param_2;
  Lines3d_Params_OrZero_00801360(param_2,param_2 + 3,local_8,param_3);
  fVar1 = *param_3;
  C3Vector_StoreXYZ(fVar1 * param_2[3],fVar1 * param_2[4],fVar1 * param_2[5]);
  C3Vector_StoreXYZ(local_1c + *local_c,local_18 + local_c[1],local_14 + local_c[2]);
  fVar1 = *local_8;
  Player_ClickUnit_SubVec3(param_1);
  C3Vector_StoreXYZ(local_28 * fVar1,local_24 * fVar1,local_20 * fVar1);
  Vec3_StoreSum(local_4c);
  C3Vector_StoreXYZ(local_34 - local_40,local_30 - local_3c,local_2c - local_38);
  fVar2 = (float10)Code_d94108d9();
  return SQRT(fVar2);
}

