
void Vec3_StoreBasisFromHint(undefined4 *param_1)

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
  Vec3_BuildBasisFromHintOrError57(&local_10,&local_1c,&local_28);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  param_1[3] = local_1c;
  param_1[4] = local_18;
  param_1[5] = local_14;
  param_1[6] = local_28;
  param_1[7] = local_24;
  param_1[8] = local_20;
  return;
}

