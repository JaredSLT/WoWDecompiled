
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
MinimapFrame_FillEdgeQuad(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,float param_5,
            float *param_6,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  float local_8;
  
  local_30 = *param_6;
  local_2c = param_6[1];
  local_28 = *param_6;
  local_24 = param_6[1];
  MinimapFrame_SetEdgeQuad(*param_2 - local_30,param_2[1] - local_2c,param_2[2] - local_28,param_2[3] - local_24
              );
  fVar1 = _DAT_007ff9d8 / (param_5 + param_5);
  param_1[0x14] = local_1c * fVar1;
  param_1[0x15] = fVar1 * local_18;
  local_c = fVar1 * local_14;
  param_1[0x16] = local_c;
  param_1[0x17] = fVar1 * local_18;
  local_8 = fVar1 * local_20;
  param_1[0x18] = local_1c * fVar1;
  param_1[0x1a] = local_c;
  param_1[0x19] = local_8;
  param_1[0x1b] = local_8;
  MinimapFrame_ReflectEdgePoint(&local_40,param_3,*param_2,param_2[1],param_2[2],param_2[3]);
  param_1[0xc] = local_3c;
  param_1[0xd] = local_38;
  param_1[0xe] = local_34;
  param_1[0xf] = local_38;
  param_1[0x10] = local_3c;
  param_1[0x11] = local_40;
  param_1[0x12] = local_34;
  param_1[0x13] = local_40;
  fVar3 = _DAT_007ff9d8 / (param_5 + param_5);
  param_7 = param_7 * param_8;
  fVar1 = param_7 * fVar3 * (param_2[1] - local_2c);
  fVar2 = param_7 * fVar3 * (param_2[3] - local_24);
  fVar4 = param_7 - param_7 * (*param_2 - local_30) * fVar3;
  param_7 = param_7 - param_7 * fVar3 * (param_2[2] - local_28);
  *param_1 = fVar1;
  param_1[1] = param_7;
  param_1[2] = 0.0;
  param_1[3] = fVar2;
  param_1[4] = param_7;
  param_1[5] = 0.0;
  param_1[6] = fVar1;
  param_1[7] = fVar4;
  param_1[8] = 0.0;
  param_1[9] = fVar2;
  param_1[10] = fVar4;
  param_1[0xb] = 0.0;
  return;
}

