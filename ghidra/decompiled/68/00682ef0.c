
bool __thiscall SixPlane_DotBelowNegW_ReturnEq0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = *param_1;
  local_10 = param_1[1];
  local_c = param_1[2];
  local_8 = param_2;
  iVar1 = SixFloat4_At4_Return0_IfDotBelowNegW(&local_14);
  return iVar1 == 0;
}

