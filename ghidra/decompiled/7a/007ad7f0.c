
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall CGxDevice_StoreOrthoFlipZThenOffset(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_10;
  float local_c;
  float local_8;
  
  fVar2 = (param_1[1] + param_1[3]) * _DAT_007ffa24;
  fVar3 = (*param_1 + param_1[2]) * _DAT_007ffa24;
  fVar1 = -fVar3;
  local_8 = -fVar2;
  local_10 = param_1[1] + local_8;
  local_c = fVar1 + param_1[2];
  local_8 = local_8 + param_1[3];
  Mat44_StoreOrthoOrError57(local_10,local_8,fVar1 + *param_1,local_c,-DAT_0081d7bc,DAT_0081d7bc);
  local_10 = 1.0;
  local_c = 1.0;
  local_8 = -1.0;
  Mat44_ScaleBasisByVec(&local_10);
  iVar4 = thunk_CGxDevice_GetDword1fc();
  if (iVar4 == 1) {
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    CGxDevice_ForwardArgAt60();
  }
  CGxDevice_ForwardArgAt70();
  local_10 = *param_2 - fVar2;
  local_c = param_2[1] - fVar3;
  local_8 = 0.0;
  Mat44_AddTransformedOffset(&local_10);
  CGxDevice_ForwardArgAt74();
  return;
}

