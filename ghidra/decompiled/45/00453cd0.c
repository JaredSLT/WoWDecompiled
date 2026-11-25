
void HornerBlend4Vec3_EvalDefaultCtrl_b05d80(int param_1,undefined4 param_2,undefined4 param_3)

{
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
  
  if ((DAT_00b05e08 & 1) == 0) {
    DAT_00b05e08 = DAT_00b05e08 | 1;
    DAT_00b05d80 = 0xc0400000;
    DAT_00b05d84 = 0x40c00000;
    DAT_00b05d88 = 0xc0400000;
    DAT_00b05d8c = 0x41100000;
    DAT_00b05d90 = 0xc1400000;
    DAT_00b05d94 = 0x40400000;
    DAT_00b05d98 = 0xc1100000;
    DAT_00b05d9c = 0x40c00000;
    DAT_00b05da0 = 0;
    DAT_00b05da4 = 0x40400000;
    DAT_00b05da8 = 0;
    DAT_00b05dac = 0;
    Crt_AtexitMapOnexitResult(0x453e20);
  }
  local_44 = DAT_00b05d80;
  local_40 = DAT_00b05d84;
  local_34 = DAT_00b05d8c;
  local_3c = DAT_00b05d88;
  local_30 = DAT_00b05d90;
  local_24 = DAT_00b05d98;
  local_2c = DAT_00b05d94;
  local_20 = DAT_00b05d9c;
  local_14 = DAT_00b05da4;
  local_1c = DAT_00b05da0;
  local_10 = DAT_00b05da8;
  local_c = DAT_00b05dac;
  local_38 = 0;
  local_28 = 0;
  local_18 = 0;
  local_8 = 0x3f800000;
  HornerBlend4Vec3_EvalThenLoad(param_1 * 3,param_2,&local_44,param_3);
  return;
}

