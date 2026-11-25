
void Mat4_CopyNegateThirdColumn(float *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float local_44 [4];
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
  float local_c;
  float local_8;
  
  local_44[0] = *param_1;
  local_44[1] = param_1[1];
  local_44[2] = -param_1[2];
  local_44[3] = param_1[3];
  local_34 = param_1[4];
  local_30 = param_1[5];
  local_2c = -param_1[6];
  local_28 = param_1[7];
  local_24 = param_1[8];
  local_20 = param_1[9];
  local_1c = -param_1[10];
  local_18 = param_1[0xb];
  local_14 = param_1[0xc];
  local_10 = param_1[0xd];
  local_c = -param_1[0xe];
  local_8 = param_1[0xf];
  pfVar2 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

