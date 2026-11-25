
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
Quat_SquadEval_Half_DAT_007ffa24(float *param_1,float *param_2,float *param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,float param_9,float *param_10,undefined4 *param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 local_68 [16];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_8 = 0;
  StoreFourArgsIntoThis(0,0,0,0x3f800000);
  StoreFourArgsIntoThis(0,0,0,0x3f800000);
  if (param_4 < param_5 != (param_4 == param_5)) {
    if (*param_1 * *param_2 +
        param_1[3] * param_2[3] + param_1[1] * param_2[1] + param_1[2] * param_2[2] < DAT_007ffd74)
    {
      local_48 = *param_1;
      local_40 = param_1[2];
      local_44 = param_1[1];
      local_3c = param_1[3];
      StoreFourArgsIntoThis(-local_48,-local_44,-local_40,-local_3c);
      local_38 = local_48;
      local_30 = local_40;
      local_34 = local_44;
      local_2c = local_3c;
      param_1 = &local_38;
    }
    local_54 = param_1[1];
    local_58 = *param_1;
    local_50 = param_1[2];
    local_4c = param_1[3];
    NegateXyz_CopyField3(&local_38);
    StoreArgs_X3_Y4_Z5_W2(((local_2c * param_2[3] - local_38 * *param_2) - local_34 * param_2[1]) -
                 local_30 * param_2[2],
                 (local_2c * *param_2 + local_34 * param_2[2] + local_38 * param_2[3]) -
                 local_30 * param_2[1],
                 (local_2c * param_2[1] + local_30 * *param_2 + local_34 * param_2[3]) -
                 local_38 * param_2[2],
                 (local_38 * param_2[1] + local_2c * param_2[2] + local_30 * param_2[3]) -
                 local_34 * *param_2);
    pfVar6 = (float *)Quat_StoreAxisOverSinOrXyz(&local_48);
    local_28 = *pfVar6;
    local_24 = pfVar6[1];
    local_20 = pfVar6[2];
    local_1c = pfVar6[3];
  }
  if (param_5 < param_6 != (param_5 == param_6)) {
    if (*param_2 * *param_3 +
        param_2[1] * param_3[1] + param_2[2] * param_3[2] + param_2[3] * param_3[3] < DAT_007ffd74)
    {
      local_48 = *param_3;
      local_44 = param_3[1];
      local_40 = param_3[2];
      local_3c = param_3[3];
      StoreFourArgsIntoThis(-local_48,-local_44,-local_40,-local_3c);
      local_48 = local_58;
      local_44 = local_54;
      local_40 = local_50;
      local_3c = local_4c;
      param_3 = &local_48;
    }
    local_38 = *param_3;
    local_30 = param_3[2];
    local_34 = param_3[1];
    local_2c = param_3[3];
    NegateXyz_CopyField3(&local_48);
    StoreArgs_X3_Y4_Z5_W2(((local_2c * local_3c - local_38 * local_48) - local_34 * local_44) -
                 local_30 * local_40,
                 (local_30 * local_44 + local_2c * local_48 + local_3c * local_38) -
                 local_40 * local_34,
                 (local_34 * local_3c + local_44 * local_2c + local_40 * local_38) -
                 local_30 * local_48,
                 (local_30 * local_3c + local_40 * local_2c + local_34 * local_48) -
                 local_44 * local_38);
    pfVar6 = (float *)Quat_StoreAxisOverSinOrXyz(&local_58);
    local_18 = *pfVar6;
    local_14 = pfVar6[1];
    local_10 = pfVar6[2];
    local_c = pfVar6[3];
  }
  if (param_5 < param_4) {
    local_28 = local_18;
    local_24 = local_14;
    local_20 = local_10;
    local_1c = local_c;
  }
  if (param_6 < param_5) {
    local_18 = local_28;
    local_14 = local_24;
    local_10 = local_20;
    local_c = local_1c;
  }
  fVar1 = _DAT_007ff9d8;
  fVar2 = _DAT_007ff9d8;
  if (param_4 < param_6) {
    fVar2 = _DAT_007ff9d8 / ((param_6 - param_4) * _DAT_007ffa24);
    fVar1 = (param_5 - param_4) * fVar2;
    fVar2 = (param_6 - param_5) * fVar2;
    fVar1 = (_DAT_007ff9d8 - fVar1) * ABS(param_8) + fVar1;
    fVar2 = (_DAT_007ff9d8 - fVar2) * ABS(param_8) + fVar2;
  }
  param_7 = _DAT_007ff9d8 - param_7;
  fVar4 = (param_9 + _DAT_007ff9d8) * (param_8 + _DAT_007ff9d8) * param_7 * fVar2 * _DAT_007ffa24;
  fVar5 = (_DAT_007ff9d8 - param_8) * param_7;
  fVar3 = (_DAT_007ff9d8 - param_9) * fVar5 * fVar2 * _DAT_007ffa24 - _DAT_007ff9d8;
  fVar2 = _DAT_007ff9d8 - fVar5 * (param_9 + _DAT_007ff9d8) * fVar1 * _DAT_007ffa24;
  fVar1 = (_DAT_007ff9d8 - param_9) * (param_8 + _DAT_007ff9d8) * param_7 * fVar1 * _DAT_00803068;
  StoreArgs_X3_Y4_Z5_W2(local_c * fVar3,local_18 * fVar3,local_14 * fVar3,local_10 * fVar3);
  StoreArgs_X3_Y4_Z5_W2(local_1c * fVar4,local_28 * fVar4,local_24 * fVar4,local_20 * fVar4);
  StoreFourArgsIntoThis(local_58 + local_48,local_54 + local_44,local_50 + local_40,local_4c + local_3c);
  StoreArgs_X3_Y4_Z5_W2(local_2c * _DAT_007ffa24,local_38 * _DAT_007ffa24,local_34 * _DAT_007ffa24,
               local_30 * _DAT_007ffa24);
  StoreArgs_X3_Y4_Z5_W2(local_c * fVar1,local_18 * fVar1,local_14 * fVar1,local_10 * fVar1);
  StoreArgs_X3_Y4_Z5_W2(local_1c * fVar2,local_28 * fVar2,local_24 * fVar2,local_20 * fVar2);
  StoreFourArgsIntoThis(local_58 + local_48,local_54 + local_44,local_50 + local_40,local_4c + local_3c);
  StoreArgs_X3_Y4_Z5_W2(local_2c * _DAT_007ffa24,local_38 * _DAT_007ffa24,local_34 * _DAT_007ffa24,
               local_30 * _DAT_007ffa24);
  pfVar6 = (float *)QuatFromVecLen_Sin_DAT_0081d9a0(local_68);
  StoreArgs_X3_Y4_Z5_W2(((param_2[3] * pfVar6[3] - *pfVar6 * *param_2) - pfVar6[1] * param_2[1]) -
               pfVar6[2] * param_2[2],
               (*pfVar6 * param_2[3] + pfVar6[3] * *param_2 + pfVar6[2] * param_2[1]) -
               pfVar6[1] * param_2[2],
               (*pfVar6 * param_2[2] + pfVar6[1] * param_2[3] + pfVar6[3] * param_2[1]) -
               pfVar6[2] * *param_2,
               (pfVar6[1] * *param_2 + param_2[3] * pfVar6[2] + pfVar6[3] * param_2[2]) -
               *pfVar6 * param_2[1]);
  *param_10 = local_58;
  param_10[1] = local_54;
  param_10[2] = local_50;
  param_10[3] = local_4c;
  uVar7 = QuatFromVecLen_Sin_DAT_0081d9a0(local_68);
  puVar8 = (undefined4 *)StoreQuatHamiltonProduct(uVar7);
  *param_11 = *puVar8;
  param_11[1] = puVar8[1];
  param_11[2] = puVar8[2];
  param_11[3] = puVar8[3];
  return;
}

