
void Mat4_IdentityYawFromCameraFacing(undefined4 *param_1)

{
  float10 fVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  param_1[0xf] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_1 = 0x3f800000;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  WorldFrame_Copy65b8Vec3();
  fVar1 = (float10)Facing_Atan2FromPoints();
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3f800000;
  Mat4_ApplyAxisAngleProduct((float)-fVar1,&local_1c,1);
  return;
}

