
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: world_to_screen_scale is this address */

undefined4 __fastcall
world_to_screen_scale
          (undefined4 param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int local_1c;
  int local_18;
  int local_14;
  int iStack_10;
  
  _DAT_00ceaa7c = *param_2;
  _DAT_00ceaa80 = param_2[1];
  _DAT_00ceaa84 = param_2[2];
  DAT_0086f694 = param_1;
  AreaPOI_RefreshVisibleAndFacing();
  TheInverse();
  TheInverse();
  TheInverse();
  iVar5 = local_1c;
  if ((local_14 == local_1c) && (iVar5 = local_1c + 1, 0x3f < local_1c + 1)) {
    local_14 = local_14 + -1;
    iVar5 = local_1c;
  }
  local_1c = iVar5;
  iVar5 = local_18;
  if ((iStack_10 == local_18) && (iVar5 = local_18 + 1, 0x3f < local_18 + 1)) {
    iStack_10 = iStack_10 + -1;
    iVar5 = local_18;
  }
  local_18 = iVar5;
  if (((((DAT_00cea8bc & 1) != 0) || (DAT_00ceaa74 != local_14)) || (DAT_00ceaa78 != iStack_10)) ||
     ((DAT_00ceaa6c != local_1c || (DAT_00ceaa70 != local_18)))) {
    Minimap_LoadFourChunks(param_5);
    DAT_00ceaa74 = local_14;
    DAT_00ceaa78 = iStack_10;
    DAT_00ceaa6c = local_1c;
    DAT_00ceaa70 = local_18;
  }
  DAT_00cea8bc = DAT_00cea8bc & 0xfffffffe;
  pfVar6 = (float *)tile_to_world();
  fVar2 = pfVar6[1];
  fVar4 = _DAT_007ff9d8 / _DAT_0086f6b8;
  fVar1 = param_2[1];
  fVar3 = (*pfVar6 - *param_2) / _DAT_0086f6bc;
  *param_4 = (float)(*(uint *)(&UNK_008116d0 + DAT_0086f698 * 4) >> 1) * _DAT_0080fee4 * fVar4;
  *param_3 = (fVar2 - fVar1) * fVar4;
  param_3[1] = fVar3;
  return 1;
}

