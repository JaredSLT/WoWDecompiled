
void __thiscall Unit_WriteMountScaledExtents(int *param_1,int *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float local_c;
  
  if ((*(int *)(param_1[0x44] + 0x1fc) < 1) || (param_1[0x37] == 0)) {
    *param_2 = param_1[0x317];
    fVar1 = (float10)(**(code **)(*param_1 + 0x1c))();
    fVar2 = fVar1 * (float10)(float)param_1[0x319];
    fVar1 = fVar1 * (float10)(float)param_1[0x31a];
  }
  else {
    *param_2 = param_1[0x330];
    fVar1 = (float10)(**(code **)(*param_1 + 0x1c))();
    fVar2 = fVar1 * (float10)(float)param_1[0x331];
    fVar1 = fVar1 * (float10)(float)param_1[0x332];
  }
  local_c = (float)fVar2;
  *param_3 = local_c;
  param_3[1] = (float)fVar1;
  return;
}

