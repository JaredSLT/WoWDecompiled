
float * D3DXPSGP_MatrixTransformation(float *param_1,float *param_2,int param_3,float *param_4,float *param_5,
                    int param_6,float *param_7)

{
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [64];
  float afStack_50 [6];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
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
  else if (param_3 == 0) {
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
      param_1[5] = param_4[1];
      param_1[10] = param_4[2];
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
      param_1[5] = param_4[1];
      param_1[10] = param_4[2];
      param_1[0xc] = (1.0 - *param_4) * *param_2;
      param_1[0xd] = (1.0 - param_4[1]) * param_2[1];
      param_1[0xe] = (1.0 - param_4[2]) * param_2[2];
    }
    param_1[0xf] = 1.0;
  }
  else {
    uStack_18 = 0;
    afStack_50[0] = *param_4;
    uStack_1c = 0;
    afStack_50[5] = param_4[1];
    uStack_20 = 0;
    fStack_28 = param_4[2];
    uStack_24 = 0;
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    uStack_38 = 0;
    afStack_50[4] = 0.0;
    afStack_50[3] = 0.0;
    afStack_50[2] = 0.0;
    afStack_50[1] = 0.0;
    uStack_14 = 0x3f800000;
    thunk_D3DXPSGP_TailCallSlot39(auStack_90,param_3);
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
      param_1[0xe] = -param_2[2];
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,auStack_d0);
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,afStack_50);
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,auStack_90);
      param_1[0xc] = param_1[0xc] + *param_2;
      param_1[0xd] = param_2[1] + param_1[0xd];
      param_1[0xe] = param_1[0xe] + param_2[2];
    }
  }
  if (param_6 != 0) {
    thunk_D3DXPSGP_TailCallSlot39(auStack_90,param_6);
    if (param_5 == (float *)0x0) {
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,auStack_90);
    }
    else {
      param_1[0xc] = param_1[0xc] - *param_5;
      param_1[0xd] = param_1[0xd] - param_5[1];
      param_1[0xe] = param_1[0xe] - param_5[2];
      thunk_D3DXPSGP_TailCallSlot3(param_1,param_1,auStack_90);
      param_1[0xc] = param_1[0xc] + *param_5;
      param_1[0xd] = param_1[0xd] + param_5[1];
      param_1[0xe] = param_1[0xe] + param_5[2];
    }
  }
  if (param_7 != (float *)0x0) {
    param_1[0xc] = param_1[0xc] + *param_7;
    param_1[0xd] = param_7[1] + param_1[0xd];
    param_1[0xe] = param_7[2] + param_1[0xe];
  }
  return param_1;
}

