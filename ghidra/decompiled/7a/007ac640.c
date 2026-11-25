
/* re-view.md: introduced as the function */

void __thiscall CGxDevice_StorePerspThenLookAt(int param_1,float *param_2)

{
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_68 = 0x3f800000;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0x3f800000;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0x3f800000;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0x3f800000;
  Mat44_StorePerspectiveOrError57(*(undefined4 *)(param_1 + 0x114),(param_2[3] - param_2[1]) / (param_2[2] - *param_2),
               *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xac));
  CGxDevice_ForwardArgAt70();
  local_28 = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x3c);
  local_a8 = 0x3f800000;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_24 = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x40);
  local_98 = 0;
  local_94 = 0x3f800000;
  local_90 = 0;
  local_8c = 0;
  local_20 = *(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x44);
  local_88 = 0;
  local_84 = 0;
  local_80 = 0x3f800000;
  local_7c = 0;
  local_1c = *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x144);
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0x3f800000;
  local_10 = 0;
  local_c = 0;
  local_18 = -(*(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x144));
  local_8 = 0;
  local_14 = *(undefined4 *)(param_1 + 0x140);
  Mat44_LookAtFromEyeTargetUp(&local_1c,&local_a8);
  CGxDevice_ForwardArgAt74();
  return;
}

