
float * D3DXMatrixTransformation2D(float *param_1,float *param_2,float param_3,float *param_4,float *param_5,
                    float param_6,float *param_7)

{
  float fVar1;
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [64];
  float afStack_50 [6];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_4 == (float *)0x0) {
    param_1[0xe] = 0.0;
    param_1[0xd] = 0.0;
    param_1[0xc] = 0.0;
    param_1[0xb] = 0.0;
    param_1[9] = 0.0;
    param_1[8] = 0.0;
    param_1[7] = 0.0;
    param_1[6] = 0.0;
    param_1[4] = 0.0;
    param_1[3] = 0.0;
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    param_1[0xf] = 1.0;
    param_1[10] = 1.0;
    param_1[5] = 1.0;
    *param_1 = 1.0;
  }
  else if (DAT_007ffd74 == param_3) {
    if (param_2 == (float *)0x0) {
      param_1[0xe] = 0.0;
      param_1[0xd] = 0.0;
      param_1[0xc] = 0.0;
      param_1[0xb] = 0.0;
      param_1[9] = 0.0;
      param_1[8] = 0.0;
      param_1[7] = 0.0;
      param_1[6] = 0.0;
      param_1[4] = 0.0;
      param_1[3] = 0.0;
      param_1[2] = 0.0;
      param_1[1] = 0.0;
      *param_1 = *param_4;
      fVar1 = param_4[1];
      param_1[10] = 1.0;
      param_1[5] = fVar1;
    }
    else {
      param_1[0xb] = 0.0;
      param_1[9] = 0.0;
      param_1[8] = 0.0;
      param_1[7] = 0.0;
      param_1[6] = 0.0;
      param_1[4] = 0.0;
      param_1[3] = 0.0;
      param_1[2] = 0.0;
      param_1[1] = 0.0;
      *param_1 = *param_4;
      fVar1 = param_4[1];
      param_1[10] = 1.0;
      param_1[5] = fVar1;
      param_1[0xc] = (1.0 - *param_4) * *param_2;
      param_1[0xd] = (1.0 - param_4[1]) * param_2[1];
      param_1[0xe] = 0.0;
    }
    param_1[0xf] = 1.0;
  }
  else {
    uStack_18 = 0;
    afStack_50[0] = *param_4;
    uStack_1c = 0;
    afStack_50[5] = param_4[1];
    uStack_20 = 0;
    uStack_24 = 0;
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    uStack_38 = 0;
    afStack_50[4] = 0.0;
    afStack_50[3] = 0.0;
    afStack_50[2] = 0.0;
    afStack_50[1] = 0.0;
    uStack_28 = 0x3f800000;
    uStack_14 = 0x3f800000;
    thunk_D3DXPSGP_CallSlot33(auStack_90,param_3);
    if (param_2 == (float *)0x0) {
      thunk_D3DXPSGP_TailCallSlot38(param_1,auStack_90);
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,afStack_50);
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,auStack_90);
    }
    else {
      thunk_D3DXPSGP_TailCallSlot38(auStack_d0,auStack_90);
      param_1[0xe] = 0.0;
      param_1[0xd] = 0.0;
      param_1[0xc] = 0.0;
      param_1[0xb] = 0.0;
      param_1[9] = 0.0;
      param_1[8] = 0.0;
      param_1[7] = 0.0;
      param_1[6] = 0.0;
      param_1[4] = 0.0;
      param_1[3] = 0.0;
      param_1[2] = 0.0;
      param_1[1] = 0.0;
      param_1[0xf] = 1.0;
      param_1[10] = 1.0;
      param_1[5] = 1.0;
      *param_1 = 1.0;
      param_1[0xc] = -*param_2;
      param_1[0xd] = -param_2[1];
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,auStack_d0);
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,afStack_50);
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,auStack_90);
      param_1[0xc] = *param_2 + param_1[0xc];
      param_1[0xd] = param_2[1] + param_1[0xd];
    }
  }
  if (DAT_007ffd74 != param_6) {
    thunk_D3DXPSGP_CallSlot33(auStack_90,param_6);
    if (param_5 == (float *)0x0) {
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,auStack_90);
    }
    else {
      param_1[0xc] = param_1[0xc] - *param_5;
      param_1[0xd] = param_1[0xd] - param_5[1];
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,auStack_90);
      param_1[0xc] = *param_5 + param_1[0xc];
      param_1[0xd] = param_5[1] + param_1[0xd];
    }
  }
  if (param_7 != (float *)0x0) {
    param_1[0xc] = *param_7 + param_1[0xc];
    param_1[0xd] = param_7[1] + param_1[0xd];
  }
  return param_1;
}

