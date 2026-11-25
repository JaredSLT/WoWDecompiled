
void MipU16_DispatchByMode_b422d8(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 param_6)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_1c = *param_3;
  local_18 = param_3[1];
  local_14 = *param_4;
  local_10 = param_4[1];
  local_c = *param_5;
  local_8 = param_5[1];
  if (param_2 == 0) {
    CopyU16_MipStride200(param_1,DAT_00b422d8,&local_1c,&local_14,&local_c,param_6);
    return;
  }
  if (param_2 == 1) {
    CopyU16_MipIf_838ae4(param_1,DAT_00b422d8,&local_1c,&local_14,&local_c,param_6);
    return;
  }
  Blend565_Mip_838af8(param_1,DAT_00b422d8,&local_1c,&local_14,&local_c,param_6);
  return;
}

