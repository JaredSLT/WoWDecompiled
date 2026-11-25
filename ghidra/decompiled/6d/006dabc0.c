
void __fastcall Minimap_RefreshPoiWorldState(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00ceaaa8 != 0) {
    do {
      iVar1 = *(int *)(DAT_00cea69c + uVar2 * 4);
      if (((*(float *)(iVar1 + 0x10) != DAT_007ffd74) && (*(float *)(iVar1 + 0x14) != DAT_007ffd74))
         && (*(int *)(iVar1 + 0x70) == param_1)) {
        AreaPOI_RefreshVisibleAndFacing();
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00ceaaa8);
  }
  return;
}

