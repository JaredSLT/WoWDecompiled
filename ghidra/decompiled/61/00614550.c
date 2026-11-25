
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Object_C_OrHighlightFromDayNight(int param_1,byte param_2)

{
  int iVar1;
  float local_10;
  float local_c;
  float local_8;
  
  *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 1 << (param_2 & 0x1f);
  iVar1 = WorldFrame_FillDayNight_Ptr();
  local_8 = (float)*(byte *)(iVar1 + 0x178) * _DAT_008026c8;
  local_c = (float)*(byte *)(iVar1 + 0x179) * _DAT_008026c8;
  local_10 = (float)*(byte *)(iVar1 + 0x17a) * _DAT_008026c8;
  Object_C_StoreHighlightVec190(&local_10);
  return;
}

