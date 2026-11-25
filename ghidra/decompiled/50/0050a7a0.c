
void __fastcall Vec3_StoreZeroSideAndCross(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  Vec3_BuildSideAndCrossOrError57(&local_1c,&local_28);
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = local_8;
  param_2[3] = local_1c;
  param_2[4] = local_18;
  param_2[5] = local_14;
  param_2[6] = local_28;
  param_2[7] = local_24;
  param_2[8] = local_20;
  return;
}

