
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Light_AccumDayNightOrObject(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_3 == (int *)0x0) {
    iVar1 = WorldFrame_FillDayNight_Ptr();
    local_10 = (float)*(byte *)(iVar1 + 0x17a) * _DAT_008026c8;
    local_c = (float)*(byte *)(iVar1 + 0x179) * _DAT_008026c8;
    local_8 = (float)*(byte *)(iVar1 + 0x178) * _DAT_008026c8;
    LightState_AccumAmbient(&local_10);
    local_10 = (float)*(byte *)(iVar1 + 0x176) * _DAT_008026c8;
    local_c = (float)*(byte *)(iVar1 + 0x175) * _DAT_008026c8;
    local_8 = (float)*(byte *)(iVar1 + 0x174) * _DAT_008026c8;
    LightState_AccumWeightedDir(&local_10,iVar1 + 0x168);
  }
  else {
    (**(code **)(*param_3 + 4))(param_2);
    if ((float)param_3[0x1e] - (float)param_3[0x1a] < _DAT_00c62964) {
      (**(code **)(*param_3 + 8))(param_2);
    }
    (**(code **)(*param_3 + 0xc))(param_2);
    if ((*(byte *)(param_3 + 2) & 0x20) != 0) {
      *(undefined4 *)(param_2 + 0x1b0) = 1;
      return;
    }
  }
  return;
}

