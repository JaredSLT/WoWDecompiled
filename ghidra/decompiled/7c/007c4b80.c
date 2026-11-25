
void __thiscall Movement_StoreLocalPosAfterMatrix(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(int *)(param_1 + 0x38) == 0 && *(int *)(param_1 + 0x3c) == 0) {
    *param_2 = *(float *)(param_1 + 0x24);
    param_2[1] = *(float *)(param_1 + 0x28);
    param_2[2] = *(float *)(param_1 + 0x2c);
    return;
  }
  Movement_C_MatrixAtObject(*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x3c));
  fVar1 = *(float *)(param_1 + 0x24);
  fVar2 = *(float *)(param_1 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x28);
  fVar4 = *(float *)(param_1 + 0x24);
  fVar5 = *(float *)(param_1 + 0x2c);
  fVar6 = *(float *)(param_1 + 0x28);
  *param_2 = *(float *)(param_1 + 0x28) * 0.0 +
             *(float *)(param_1 + 0x2c) * 0.0 + *(float *)(param_1 + 0x24) * 1.0;
  param_2[1] = fVar6 * 1.0 + fVar5 * 0.0 + fVar4 * 0.0;
  param_2[2] = fVar3 * 0.0 + fVar2 * 1.0 + fVar1 * 0.0;
  return;
}

