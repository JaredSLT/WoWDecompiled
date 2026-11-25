
undefined4 *
D3DXMatrixAffineTransformation2D(undefined4 *param_1,undefined4 param_2,float *param_3,float param_4,float *param_5)

{
  undefined1 auStack_50 [64];
  
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = param_2;
  param_1[5] = param_2;
  param_1[10] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  if (DAT_007ffd74 != param_4) {
    thunk_D3DXPSGP_CallSlot33(auStack_50,param_4);
    if (param_3 == (float *)0x0) {
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,auStack_50);
    }
    else {
      param_1[0xc] = (float)param_1[0xc] - *param_3;
      param_1[0xd] = (float)param_1[0xd] - param_3[1];
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,auStack_50);
      param_1[0xc] = *param_3 + (float)param_1[0xc];
      param_1[0xd] = (float)param_1[0xd] + param_3[1];
    }
  }
  if (param_5 != (float *)0x0) {
    param_1[0xc] = *param_5 + (float)param_1[0xc];
    param_1[0xd] = param_5[1] + (float)param_1[0xd];
  }
  return param_1;
}

