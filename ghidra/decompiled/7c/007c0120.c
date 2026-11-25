
void Quat_FromMat3Transpose(undefined4 *param_1)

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
  
  local_28 = *param_1;
  local_24 = param_1[3];
  local_20 = param_1[6];
  local_1c = param_1[1];
  local_18 = param_1[4];
  local_14 = param_1[7];
  local_10 = param_1[2];
  local_c = param_1[5];
  local_8 = param_1[8];
  Quat_FromMat3Trace(&local_28);
  return;
}

