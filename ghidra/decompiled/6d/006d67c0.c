
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall LerpRecord_BlendRgb_Fields_ByParam3(undefined4 *param_1,int param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (DAT_007ffd74 <= param_3) {
    if (_DAT_007ff9d8 <= param_3) {
      param_3 = 1.0;
    }
  }
  else {
    param_3 = 0.0;
  }
  uVar1 = *param_1;
  uVar3 = (uint)(param_3 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff;
  LerpPackedRgb24_KeepAlpha(uVar3,param_2);
  uVar2 = param_1[1];
  *param_1 = uVar1;
  LerpPackedRgb24_KeepAlpha(uVar3,param_2 + 4);
  param_1[1] = uVar2;
  uVar1 = param_1[2];
  LerpPackedRgb24_KeepAlpha(uVar3,param_2 + 8);
  param_1[2] = uVar1;
  uVar1 = param_1[3];
  LerpPackedRgb24_KeepAlpha(uVar3,param_2 + 0xc);
  param_1[3] = uVar1;
  uVar1 = param_1[4];
  LerpPackedRgb24_KeepAlpha(uVar3,param_2 + 0x10);
  param_1[4] = uVar1;
  uVar1 = param_1[5];
  LerpPackedRgb24_KeepAlpha(uVar3,param_2 + 0x14);
  param_1[5] = uVar1;
  uVar1 = param_1[6];
  LerpPackedRgb24_KeepAlpha(uVar3,param_2 + 0x18);
  param_1[6] = uVar1;
  uVar1 = param_1[7];
  LerpPackedRgb24_KeepAlpha(uVar3,param_2 + 0x1c);
  param_1[7] = uVar1;
  uVar1 = param_1[8];
  LerpPackedRgb24_KeepAlpha(uVar3,param_2 + 0x20);
  param_1[8] = uVar1;
  uVar1 = param_1[9];
  LerpPackedRgb24_KeepAlpha(uVar3,param_2 + 0x24);
  param_1[9] = uVar1;
  uVar1 = param_1[10];
  if (uVar3 != 0) {
    BlendRgb_Scale255_OrReplace_KeepHigh(uVar3,param_2 + 0x28);
  }
  param_1[10] = uVar1;
  uVar1 = param_1[0xb];
  if (uVar3 != 0) {
    BlendRgb_Scale255_OrReplace_KeepHigh(uVar3,param_2 + 0x2c);
  }
  param_1[0xb] = uVar1;
  uVar1 = param_1[0xc];
  if (uVar3 != 0) {
    BlendRgb_Scale255_OrReplace_KeepHigh(uVar3,param_2 + 0x30);
  }
  param_1[0xc] = uVar1;
  uVar1 = param_1[0xd];
  if (uVar3 != 0) {
    BlendRgb_Scale255_OrReplace_KeepHigh(uVar3,param_2 + 0x34);
  }
  param_1[0xd] = uVar1;
  uVar1 = param_1[0xe];
  if (uVar3 != 0) {
    BlendRgb_Scale255_OrReplace_KeepHigh(uVar3,param_2 + 0x38);
  }
  param_1[0xe] = uVar1;
  uVar1 = param_1[0xf];
  if (uVar3 != 0) {
    BlendRgb_Scale255_OrReplace_KeepHigh(uVar3,param_2 + 0x3c);
  }
  param_1[0xf] = uVar1;
  uVar1 = param_1[0x10];
  if (uVar3 != 0) {
    BlendRgb_Scale255_OrReplace_KeepHigh(uVar3,param_2 + 0x40);
  }
  param_1[0x10] = uVar1;
  uVar1 = param_1[0x13];
  param_1[0x11] =
       (*(float *)(param_2 + 0x44) - (float)param_1[0x11]) * param_3 + (float)param_1[0x11];
  param_1[0x12] =
       (*(float *)(param_2 + 0x48) - (float)param_1[0x12]) * param_3 + (float)param_1[0x12];
  if (uVar3 != 0) {
    BlendRgb_Scale255_OrReplace_KeepHigh(uVar3,param_2 + 0x4c);
  }
  param_1[0x13] = uVar1;
  param_1[0x16] =
       (*(float *)(param_2 + 0x58) - (float)param_1[0x16]) * param_3 + (float)param_1[0x16];
  param_1[0x19] =
       (*(float *)(param_2 + 100) - (float)param_1[0x19]) * param_3 + (float)param_1[0x19];
  param_1[0x1a] =
       (*(float *)(param_2 + 0x68) - (float)param_1[0x1a]) * param_3 + (float)param_1[0x1a];
  param_1[0x1b] =
       (*(float *)(param_2 + 0x6c) - (float)param_1[0x1b]) * param_3 + (float)param_1[0x1b];
  param_1[0x1c] =
       (*(float *)(param_2 + 0x70) - (float)param_1[0x1c]) * param_3 + (float)param_1[0x1c];
  param_1[0x1d] =
       (*(float *)(param_2 + 0x74) - (float)param_1[0x1d]) * param_3 + (float)param_1[0x1d];
  return;
}

