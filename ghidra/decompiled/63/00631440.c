
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Movement_FillNineHitPlanes(float *param_1,float param_2,float param_3,undefined4 *param_4)

{
  float fVar1;
  
  fVar1 = *param_1;
  *param_4 = 0xbf800000;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = fVar1 - param_3;
  fVar1 = *param_1;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[4] = 0x3f800000;
  param_4[7] = -fVar1 - param_3;
  fVar1 = param_1[1];
  param_4[8] = 0;
  param_4[9] = 0x3f800000;
  param_4[10] = 0;
  param_4[0xb] = -fVar1 - param_3;
  fVar1 = param_1[1];
  param_4[0xc] = 0;
  param_4[0xe] = 0;
  param_4[0xd] = 0xbf800000;
  param_4[0xf] = fVar1 - param_3;
  fVar1 = param_1[2];
  param_4[0x10] = 0;
  param_4[0x11] = 0;
  param_4[0x12] = 0x3f800000;
  param_4[0x13] = -fVar1 - param_2;
  param_4[0x14] = 0xbf613036;
  param_4[0x15] = 0;
  param_4[0x16] = 0xbef386a4;
  param_4[0x17] = param_1[1] * DAT_007ffd74 + param_1[2] * _DAT_0080dfe0 + *param_1 * _DAT_0080dfe4;
  param_4[0x18] = 0x3f613036;
  param_4[0x19] = 0;
  param_4[0x1a] = 0xbef386a4;
  param_4[0x1b] =
       param_1[1] * DAT_007ffd74 + (param_1[2] * _DAT_0080dfe0 - *param_1 * _DAT_0080dfe4);
  param_4[0x1c] = 0;
  param_4[0x1d] = 0x3f613036;
  param_4[0x1e] = 0xbef386a4;
  param_4[0x1f] =
       (param_1[2] * _DAT_0080dfe0 + *param_1 * DAT_007ffd74) - param_1[1] * _DAT_0080dfe4;
  param_4[0x20] = 0;
  param_4[0x21] = 0xbf613036;
  param_4[0x22] = 0xbef386a4;
  param_4[0x23] = param_1[1] * _DAT_0080dfe4 + param_1[2] * _DAT_0080dfe0 + *param_1 * DAT_007ffd74;
  return;
}

