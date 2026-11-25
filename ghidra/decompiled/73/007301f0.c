
void __thiscall LCDProgressBar_ClampPosition(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)*(int *)(param_1 + 0x38);
  fVar2 = fVar1;
  if (param_2 < fVar1) {
    fVar2 = param_2;
  }
  if ((float)*(int *)(param_1 + 0x34) <= fVar2) {
    if (param_2 < fVar1) {
      fVar1 = param_2;
    }
    *(float *)(param_1 + 0x3c) = fVar1;
    return;
  }
  *(float *)(param_1 + 0x3c) = (float)*(int *)(param_1 + 0x34);
  return;
}

