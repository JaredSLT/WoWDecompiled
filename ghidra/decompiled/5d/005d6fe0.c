
void __fastcall SpellVisual_DrawYawBoxFlag200122(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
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
  float local_8;
  
  (**(code **)(*param_1 + 0x14))(&local_10);
  local_80 = 0x3f800000;
  fVar1 = *(float *)(param_1[2] + 0x10) * (float)param_1[0xac];
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_34 = local_10 + fVar1;
  local_70 = 0;
  local_6c = 0x3f800000;
  local_68 = 0;
  local_64 = 0;
  local_30 = local_c + fVar1;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0x3f800000;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  local_2c = local_8 + fVar1 + fVar1;
  local_40 = local_10 - fVar1;
  local_3c = local_c - fVar1;
  local_38 = local_8 - (fVar1 + fVar1);
  local_28 = local_34;
  local_24 = local_30;
  local_20 = local_2c;
  local_1c = local_40;
  local_18 = local_3c;
  local_14 = local_38;
  uVar2 = (**(code **)(*param_1 + 0x14))(&local_28);
  Mat4_IdentityYawFromCameraFacing(&local_80,uVar2);
  thunk_DwordStack18_PushStored8();
  UnitVis_RecordStatesIfC4dac4();
  PushTwoMatsThenDrawExtentMesh(&local_80,0x3f000000,0x200122);
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

