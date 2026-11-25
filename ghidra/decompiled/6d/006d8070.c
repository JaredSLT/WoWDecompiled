
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ShadowBlob_blp(void)

{
  undefined4 *puVar1;
  undefined4 **local_14;
  uint local_10;
  undefined4 local_c;
  
  local_10 = (uint)&local_14 | 1;
  local_14 = &local_14;
  local_c = 0;
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  DAT_00ce9dfc = Texture_LoadTgaOrBlp(*puVar1,1,0);
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  CGxDevice_AllocTexB8OrErr57(1,*puVar1,0,Ce9e08_CountOrFillRows,&DAT_00ce9df8);
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  CGxDevice_AllocTexB8OrErr57(1,*puVar1,0,Fill_DAT_00ce9e0c_Ramp_Or_Set_DAT_00ce9e08,&DAT_00ce9df4);
  _DAT_00ce9e04 = CVar_find_or_insert(1,&DAT_0082e748,ShadowLOD_SetRange,1,0,0);
  _DAT_00ce9e00 = CVar_find_or_insert(1,&DAT_0084fb48,ShadowBias_SetRange,1,0,0);
  CStatus_Dtor_UnlinkList();
  return;
}

