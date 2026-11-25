
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Splat3_DownRay_WriteHitZ(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  local_14 = *param_1;
  local_10 = param_1[1];
  local_c = (float)param_1[2] - _DAT_00804478;
  SegmentCount_Splat3(0);
  fVar2 = local_c;
  fVar1 = (float)param_1[2];
  local_14 = 0;
  local_10 = 0;
  local_c = 1.0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x3f800000;
  local_8 = 1.0;
  local_18 = 0;
  cVar3 = thunk_MapRay_DispatchMask_OrClipEdge(&local_24,0x100111);
  if (cVar3 == '\0') {
    return 0;
  }
  *param_2 = (fVar2 - fVar1) * local_8 + fVar1;
  return 1;
}

