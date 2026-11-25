
void __thiscall Collide_TranslateFacetVolume(int param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 8;
  pfVar1 = (float *)(param_1 + 0x68);
  do {
    iVar2 = iVar2 + -1;
    pfVar1[-2] = pfVar1[-2] + *param_2;
    pfVar1[-1] = param_2[1] + pfVar1[-1];
    *pfVar1 = param_2[2] + *pfVar1;
    pfVar1 = pfVar1 + 3;
  } while (iVar2 != 0);
  iVar2 = 6;
  pfVar1 = (float *)(param_1 + 0xc);
  do {
    iVar2 = iVar2 + -1;
    *pfVar1 = *pfVar1 - (pfVar1[-2] * param_2[1] + pfVar1[-3] * *param_2 + pfVar1[-1] * param_2[2]);
    pfVar1 = pfVar1 + 4;
  } while (iVar2 != 0);
  *(float *)(param_1 + 0xc0) = *(float *)(param_1 + 0xc0) + *param_2;
  *(float *)(param_1 + 0xc4) = *(float *)(param_1 + 0xc4) + param_2[1];
  *(float *)(param_1 + 200) = *(float *)(param_1 + 200) + param_2[2];
  *(float *)(param_1 + 0xcc) = *(float *)(param_1 + 0xcc) + *param_2;
  *(float *)(param_1 + 0xd0) = *(float *)(param_1 + 0xd0) + param_2[1];
  *(float *)(param_1 + 0xd4) = *(float *)(param_1 + 0xd4) + param_2[2];
  return;
}

