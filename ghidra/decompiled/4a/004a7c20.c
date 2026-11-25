
void WorldMap_RefreshArrows(void)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  if ((DAT_00b6e6b8 != 0) && (*(int *)(DAT_00b6e6b8 + 0x318) != 0)) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 != 0) {
      MinimapArrow_StoreHalfExtents();
    }
  }
  if ((DAT_00b6e6bc != 0) && (*(int *)(DAT_00b6e6bc + 0x318) != 0)) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 != 0) {
      MinimapArrow_StoreHalfExtents();
    }
  }
  iVar1 = WorldFrame_GetCamera();
  piVar2 = (int *)TheTypedLookup(*(undefined4 *)(iVar1 + 0x88),*(undefined4 *)(iVar1 + 0x8c),0x348);
  if (piVar2 != (int *)0x0) {
    if (DAT_00b6e6b8 != 0) {
      fVar3 = (float10)(**(code **)(*piVar2 + 0x18))();
      *(float *)(DAT_00b6e6b8 + 0x39c) = (float)fVar3;
    }
    if (DAT_00b6e6bc != 0) {
      fVar3 = (float10)(**(code **)(*piVar2 + 0x18))();
      *(float *)(DAT_00b6e6bc + 0x39c) = (float)fVar3;
    }
  }
  return;
}

