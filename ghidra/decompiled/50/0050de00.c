
void __thiscall
CameraClip_EyeFromDistance(int *param_1,float *param_2,float *param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *param_3;
  local_c = param_3[1];
  local_8 = param_3[2];
  pfVar5 = (float *)(**(code **)(*param_1 + 4))(local_1c);
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  fVar3 = param_5[1];
  fVar4 = param_5[2];
  *param_2 = (local_10 - param_4 * *pfVar5) + *param_5;
  param_2[1] = (local_c - param_4 * fVar1) + fVar3;
  param_2[2] = (local_8 - param_4 * fVar2) + fVar4;
  return;
}

