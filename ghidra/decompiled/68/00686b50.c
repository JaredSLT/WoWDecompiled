
void SixPlane_DotBelowNegW_DiscardResult(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = *param_1;
  local_10 = param_1[1];
  local_c = param_1[2];
  local_8 = param_2;
  SixFloat4_At4_Return0_IfDotBelowNegW(&local_14);
  return;
}

