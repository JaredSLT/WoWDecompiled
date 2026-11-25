
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MoveBasis_StoreYawPitchSinCos(int param_1)

{
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar2 = (float10)fcos((float10)*(float *)(param_1 + 0x50));
  fVar4 = (float10)fsin((float10)*(float *)(param_1 + 0x50));
  *(float *)(param_1 + 0x68) = (float)fVar2;
  *(float *)(param_1 + 0x6c) = (float)fVar4;
  if (((*(uint *)(param_1 + 0x40) & 0x200000) != 0) &&
     (_DAT_008026bc <= ABS(*(float *)(param_1 + 0x54)))) {
    pfVar1 = (float *)(param_1 + 0x70);
    fVar3 = (float10)fcos((float10)*(float *)(param_1 + 0x54));
    fVar5 = (float10)fsin((float10)*(float *)(param_1 + 0x54));
    *pfVar1 = (float)fVar3;
    *(float *)(param_1 + 0x74) = (float)fVar5;
    *(float *)(param_1 + 0x5c) = (float)fVar2 * *pfVar1;
    *(float *)(param_1 + 0x60) = (float)fVar4 * *pfVar1;
    *(float *)(param_1 + 100) = *(float *)(param_1 + 0x74);
    return;
  }
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
  return;
}

