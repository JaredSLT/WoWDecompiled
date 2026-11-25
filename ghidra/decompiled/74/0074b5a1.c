
void D3DXPSGP_MatrixRotationAxis(float *param_1,float *param_2,float param_3)

{
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float *pfStack_14;
  float *pfStack_10;
  float fStack_c;
  float fStack_8;
  
  pfStack_10 = &fStack_8;
  pfStack_14 = &fStack_c;
  fVar1 = (float10)fcos((float10)param_3);
  fVar6 = (float10)fsin((float10)param_3);
  fStack_8 = (float)fVar1;
  fStack_c = (float)fVar6;
  fVar2 = 1.0 - fStack_8;
  fStack_20 = *param_2;
  fStack_1c = param_2[1];
  fStack_18 = param_2[2];
  thunk_D3DXPSGP_TailCallSlot7(&fStack_20,&fStack_20);
  fVar3 = fStack_1c * fStack_20 * fVar2;
  fVar4 = fStack_1c * fStack_18 * fVar2;
  fVar5 = fStack_18 * fStack_20 * fVar2;
  *param_1 = fStack_20 * fStack_20 * fVar2 + fStack_8;
  param_1[1] = fVar3 + fStack_18 * fStack_c;
  param_1[2] = fVar5 - fStack_1c * fStack_c;
  param_1[3] = 0.0;
  param_1[4] = fVar3 - fStack_18 * fStack_c;
  param_1[5] = fStack_1c * fStack_1c * fVar2 + fStack_8;
  param_1[6] = fStack_20 * fStack_c + fVar4;
  param_1[7] = 0.0;
  param_1[8] = fStack_1c * fStack_c + fVar5;
  param_1[9] = fVar4 - fStack_20 * fStack_c;
  param_1[10] = fStack_18 * fStack_18 * fVar2 + fStack_8;
  param_1[0xb] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 1.0;
  return;
}

