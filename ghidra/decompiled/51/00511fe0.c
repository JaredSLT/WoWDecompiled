
void __thiscall CameraClip_WorldFromVec20(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined1 local_34 [36];
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x98) == 0 && *(int *)(param_1 + 0x9c) == 0) {
    fVar1 = *(float *)(param_1 + 0x28);
    fVar2 = *(float *)(param_1 + 0x24);
    *param_2 = *(float *)(param_1 + 0x20);
    param_2[1] = fVar2;
    param_2[2] = fVar1;
    return;
  }
  local_10 = *(float *)(param_1 + 0x20);
  local_c = *(float *)(param_1 + 0x24);
  local_8 = *(float *)(param_1 + 0x28);
  pfVar7 = (float *)CameraClip_AttachBasis(local_34);
  fVar1 = pfVar7[8];
  fVar2 = pfVar7[2];
  fVar3 = pfVar7[5];
  fVar4 = pfVar7[7];
  fVar5 = pfVar7[1];
  fVar6 = pfVar7[4];
  *param_2 = local_10 * *pfVar7 + local_c * pfVar7[3] + local_8 * pfVar7[6];
  param_2[1] = local_c * fVar6 + local_10 * fVar5 + local_8 * fVar4;
  param_2[2] = local_c * fVar3 + local_10 * fVar2 + local_8 * fVar1;
  return;
}

