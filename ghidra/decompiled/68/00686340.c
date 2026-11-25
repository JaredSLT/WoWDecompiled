
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall
Collide_ViewFrustumFromEyeUp(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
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
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = 6;
  do {
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    CGxDevice_Copy3AndStore(&local_10,0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined4 *)(param_1 + 0x60);
  iVar2 = 8;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0xc0) = *param_2;
  *(undefined4 *)(param_1 + 0xc4) = param_2[1];
  *(undefined4 *)(param_1 + 200) = param_2[2];
  *(undefined4 *)(param_1 + 0xcc) = *param_3;
  *(undefined4 *)(param_1 + 0xd0) = param_3[1];
  *(undefined4 *)(param_1 + 0xd4) = param_3[2];
  *(undefined4 *)(param_1 + 0xd8) = *param_4;
  *(undefined4 *)(param_1 + 0xdc) = param_4[1];
  *(undefined4 *)(param_1 + 0xe0) = param_4[2];
  *(undefined4 *)(param_1 + 0xe4) = param_5;
  *(undefined4 *)(param_1 + 0xe8) = param_6;
  *(undefined4 *)(param_1 + 0xec) = param_7;
  *(undefined4 *)(param_1 + 0xf0) = param_8;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_90 = 0x3f800000;
  local_7c = 0x3f800000;
  local_68 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_3c = 0x3f800000;
  local_28 = 0x3f800000;
  local_14 = 0x3f800000;
  Mat44_LookAtFromEyeTargetUp(param_4,&local_90);
  Mat44_StorePerspectiveOrError57(*(float *)(param_1 + 0xe4) * _DAT_007ffaac,*(undefined4 *)(param_1 + 0xe8),
               *(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xf0));
  Mat4_StoreEightNdcCorners(param_1 + 0x60);
  Collide_NegDotPlanesFromCorners();
  return param_1;
}

