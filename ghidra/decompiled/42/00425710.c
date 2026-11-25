
undefined4 __fastcall CSimpleTop_PostScaledEvent_400500ca(undefined4 *param_1,int *param_2)

{
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  local_34 = 0;
  local_2c = 0;
  local_28 = *param_1;
  local_24 = param_1[1];
  local_20 = param_1[2];
  local_1c = param_1[3];
  local_18 = param_1[4];
  local_8 = param_1[8];
  local_c = param_1[7];
  local_30 = 0xffffffff;
  local_38 = &PTR_FUN_008013dc;
  CSimpleTop_StoreScaledXY(param_1[5],param_1[6]);
  local_30 = 0x400500ca;
  (**(code **)(*param_2 + 0x14))(&local_38);
  return 1;
}

