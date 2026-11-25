
float * __fastcall FootstepSpray_OrientMatrix(float *param_1,int param_2,float param_3,float *param_4)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float local_50 [19];
  
  local_50[0] = 1.0;
  local_50[1] = 0.0;
  local_50[2] = 0.0;
  local_50[3] = 0.0;
  local_50[4] = 0.0;
  local_50[5] = 1.0;
  local_50[6] = 0.0;
  local_50[7] = 0.0;
  local_50[8] = 0.0;
  local_50[9] = 0.0;
  local_50[10] = 1.0;
  local_50[0xb] = 0.0;
  local_50[0xc] = 0.0;
  local_50[0xd] = 0.0;
  local_50[0xe] = 0.0;
  local_50[0xf] = 1.0;
  if (param_2 != 0) {
    local_50[0x10] = -1.0;
    local_50[0x11] = 1.0;
    local_50[0x12] = 1.0;
    Mat44_ScaleBasisByVec(local_50 + 0x10);
  }
  if (param_4[1] <= *param_4) {
    if (*param_4 <= param_4[1]) goto LAB_0069a38f;
    local_50[0x10] = *param_4 / param_4[1];
    local_50[0x11] = 1.0;
  }
  else {
    local_50[0x11] = param_4[1] / *param_4;
    local_50[0x10] = 1.0;
  }
  local_50[0x12] = 1.0;
  Mat44_ScaleBasisByVec(local_50 + 0x10);
LAB_0069a38f:
  local_50[0x10] = 0.0;
  local_50[0x11] = 0.0;
  local_50[0x12] = 1.0;
  Mat4_ApplyAxisAngleProduct(-param_3,local_50 + 0x10,1);
  pfVar2 = local_50;
  pfVar3 = param_1;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  return param_1;
}

