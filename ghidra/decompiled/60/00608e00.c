
void __fastcall Unit_C_SpawnEffect200122AtYaw(int *param_1)

{
  undefined4 uVar1;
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
  
  (**(code **)(*param_1 + 0x14))(&local_14);
  local_20 = (float)param_1[0x33c] * *(float *)(param_1[2] + 0x10);
  local_2c = local_14;
  local_18 = local_20 + local_20;
  local_28 = local_10;
  local_24 = local_c;
  local_38 = local_14 - local_20;
  local_34 = local_10 - local_20;
  local_30 = local_c - local_18;
  local_1c = local_20;
  Movement_AddVec3InPlace(&local_20);
  local_8 = 0;
  (**(code **)(*param_1 + 0x2c))(&local_8);
  local_78 = 0x3f800000;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0x3f800000;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0x3f800000;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x3f800000;
  uVar1 = (**(code **)(*param_1 + 0x14))(&local_20);
  Mat4_IdentityYawFromCameraFacing(&local_78,uVar1);
  thunk_DwordStack18_PushStored8();
  UnitVis_RecordStatesIfC4dac4();
  PushTwoMatsThenDrawExtentMesh(&local_78,0x3f000000,0x200122);
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

