
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
ExtentPair_BuildTwoMat44(undefined4 *param_1,undefined4 *param_2,float *param_3,int param_4,undefined4 param_5,
            int param_6)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 local_138 [76];
  float local_ec [6];
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  local_2c = param_2;
  WorldFrame_Copy65b8Vec3();
  uVar6 = 0x3f000000;
  pfVar1 = param_3 + 3;
  local_6c = 0x3f800000;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0x3f800000;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  if (param_6 == 0) {
    Vec3_StoreSum(pfVar1);
    C3Vector_ScaleByFloat(uVar6);
    C3Vector_StoreXYZ(local_28 - local_10,local_24 - local_c,local_20 - local_8);
  }
  else {
    Vec3_StoreSum(pfVar1);
    C3Vector_ScaleByFloat(uVar6);
    C3Vector_StoreXYZ(-local_10,-local_c,-local_8);
  }
  Mat44_AddTransformedOffset(&local_1c);
  local_10 = *pfVar1 - *param_3;
  local_c = param_3[4] - param_3[1];
  local_8 = param_3[5] - param_3[2];
  if ((_DAT_00801360 <= local_10) && (_DAT_00801360 <= local_c)) {
    local_ec[0] = _DAT_007ff9d8 / local_10;
    local_ec[1] = 0.0;
    local_ec[2] = 0.0;
    local_ec[3] = 0.0;
    local_ec[4] = 0.0;
    local_d4 = 0;
    local_d0 = 0;
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0x3f800000;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0x3f800000;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0x3f800000;
    local_ec[5] = _DAT_007ff9d8 / local_c;
    AxisAngleToA(_DAT_00811668 * _DAT_00803068,1);
    puVar7 = local_138;
    TheProduct(local_ec);
    puVar3 = (undefined4 *)TheProduct(puVar7);
    iVar5 = 8;
    puVar4 = param_1;
    do {
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4 = puVar4 + 2;
      puVar3 = puVar3 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (param_4 != 0) {
      Mat4_CopyProduct16(param_4);
    }
    fVar2 = (float)param_1[0xc] + _DAT_007ffa24;
    param_1[0xe] = param_1[0xe];
    param_1[0xc] = fVar2;
    local_7c = param_5;
    param_1[0xd] = (float)param_1[0xd] + _DAT_007ffa24;
    local_ac = 0;
    local_a8 = 0;
    local_8c = _DAT_007ff9d8 / local_8;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0x3f000000;
    local_74 = param_5;
    local_70 = 0x3f800000;
    local_84 = local_8c;
    puVar4 = (undefined4 *)TheProduct(&local_ac);
    iVar5 = 8;
    do {
      *local_2c = *puVar4;
      local_2c[1] = puVar4[1];
      local_2c = local_2c + 2;
      puVar4 = puVar4 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

