
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Unit_C_SurfaceOverHalfHeight(int *param_1)

{
  int iVar1;
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  float local_10;
  undefined4 local_c;
  float local_8;
  
  local_c = 0xf;
  local_8 = 0.0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_10 = 0.0;
  iVar1 = Liquid_CopySurfaceIfBit20(&local_8,&local_20,local_14);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x14))(local_2c);
    local_10 = local_8 - *(float *)(iVar1 + 8);
  }
  if (local_10 <= (float)param_1[0x297] * _DAT_007ffa24) {
    return 0;
  }
  return 1;
}

