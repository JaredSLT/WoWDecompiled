
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldMap_ClearLoaded(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint local_8;
  
  DAT_00b6e6b8 = 0;
  DAT_00b6e6bc = 0;
  local_8 = 0;
  if (DAT_00b6e664 != 0) {
    iVar2 = 0;
    do {
      puVar1 = (undefined4 *)(iVar2 + 8 + DAT_00b6e668);
      SMem3_FreeField8TagH();
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      local_8 = local_8 + 1;
      iVar2 = iVar2 + 0x10024;
    } while (local_8 < DAT_00b6e664);
  }
  WorldMapContinentInfo_FreeRecords();
  _DAT_00b6e660 = 0;
  DAT_00b6e664 = 0;
  DAT_00b6e668 = 0;
  if (DAT_00b6e650 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b6e650,s___AUWorldMapLandmarkInfo___00845358,0xfffffffe,0);
  }
  DAT_00b6e648 = 0;
  DAT_00b6e64c = 0;
  DAT_00b6e650 = 0;
  if (DAT_00b6e630 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b6e630,s__H_0082f25c,0xfffffffe,0);
  }
  DAT_00b6e628 = 0;
  DAT_00b6e62c = 0;
  DAT_00b6e630 = 0;
  if (DAT_00b6e610 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b6e610,s__H_0082f25c,0xfffffffe,0);
  }
  _DAT_00b6e608 = 0;
  DAT_00b6e60c = 0;
  DAT_00b6e610 = 0;
  return;
}

