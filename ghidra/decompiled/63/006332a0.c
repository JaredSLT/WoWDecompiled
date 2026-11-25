
void __fastcall Collide_WriteMeanOfSixExtentPlanes(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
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
  local_64 = -*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xb0);
  local_54 = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xb0);
  local_70 = 0x3f800000;
  local_6c = 0;
  local_68 = 0;
  local_60 = 0xbf800000;
  local_5c = 0;
  local_44 = -*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0xb0);
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x3f800000;
  local_48 = 0;
  local_34 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0xb0);
  local_40 = 0;
  local_3c = 0xbf800000;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = -*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xb4);
  local_28 = 0x3f800000;
  local_20 = 0;
  local_1c = 0;
  local_14 = *(undefined4 *)(param_1 + 0x18);
  local_18 = 0xbf800000;
  puVar1 = (undefined4 *)Collide_MeanKeptFacetNormal(&local_10,&local_70,6);
  *(undefined4 *)(param_1 + 0x24) = *puVar1;
  *(undefined4 *)(param_1 + 0x28) = puVar1[1];
  *(undefined4 *)(param_1 + 0x2c) = puVar1[2];
  return;
}

