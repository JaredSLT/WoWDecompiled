
void WorldMapLandmarkInfo_RttiTeardown(void)

{
  if ((DAT_00b6e604 & 2) == 0) {
    DAT_00b6e604 = DAT_00b6e604 | 2;
    if (DAT_00b6e650 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b6e650,s___AUWorldMapLandmarkInfo___00845358,0xfffffffe,0);
    }
  }
  return;
}

