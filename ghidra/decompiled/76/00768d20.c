
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall CLayoutFrame_ResolveCachedRect(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  iVar2 = CLayoutFrame_AssembleClampedRect(&local_14);
  uVar1 = param_1[0xf];
  if (iVar2 == 0) {
    param_1[0xf] = uVar1 & 0xfffffffe | 8;
    return 0;
  }
  param_1[0xf] = uVar1 & 0xfffffff3;
  if (((((uVar1 & 1) != 0) && (ABS(local_10 - (float)param_1[0x11]) < _DAT_0080c5c8)) &&
      (ABS(local_8 - (float)param_1[0x13]) < _DAT_0080c5c8)) &&
     ((ABS(local_14 - (float)param_1[0x10]) < _DAT_0080c5c8 &&
      (ABS(local_c - (float)param_1[0x12]) < _DAT_0080c5c8)))) {
    return 1;
  }
  local_24 = (float)param_1[0x10];
  local_20 = param_1[0x11];
  local_1c = param_1[0x12];
  local_18 = param_1[0x13];
  param_1[0x10] = local_14;
  param_1[0x11] = local_10;
  param_1[0x12] = local_c;
  param_1[0xf] = uVar1 & 0xfffffff3 | 1;
  param_1[0x13] = local_8;
  (**(code **)*param_1)(&local_24);
  return param_1[0xf] & 1;
}

