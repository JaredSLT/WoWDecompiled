
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
MapTile_ProbeZ_Grid_c96318(float *param_1,undefined4 *param_2,float param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  float local_c;
  int local_8;
  
  if ((_DAT_008029d0 <= param_3) && (DAT_00c9e384 == 0)) {
    DAT_00c89f20 = DAT_00c89f20 + 1;
    *param_2 = 0xc7c35000;
    local_c = -(*param_1 - _DAT_007ffab4) * _DAT_00810d2c;
    local_10 = (int)ROUND(-(param_1[1] - _DAT_007ffab4) * _DAT_00810d2c - _DAT_0086b6c0);
    local_8 = (int)ROUND(local_c - _DAT_0086b6c0);
    if (((&DAT_00c96318)[(local_8 >> 7 & 0x3fU) * 0x40 + (local_10 >> 7 & 0x3fU)] != 0) &&
       (*(int *)((&DAT_00c96318)[(local_8 >> 7 & 0x3fU) * 0x40 + (local_10 >> 7 & 0x3fU)] + 0x278 +
                ((local_8 >> 3 & 0xfU) * 0x10 + (local_10 >> 3 & 0xfU)) * 4) != 0)) {
      local_1c = *param_1;
      local_18 = param_1[1];
      local_14 = param_1[2] - param_3;
      uVar1 = MapObjList_F0_HeightOrMax58(&local_1c,param_2,param_4);
      return uVar1;
    }
  }
  return 0;
}

