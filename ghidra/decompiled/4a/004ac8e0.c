
void StationeryInfo_RttiTeardown(void)

{
  if ((DAT_00b6edfc & 1) == 0) {
    DAT_00b6edfc = DAT_00b6edfc | 1;
    if (DAT_00b6ee30 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b6ee30,s__PAUStationeryInfo___008461bc,0xfffffffe,0);
    }
  }
  return;
}

