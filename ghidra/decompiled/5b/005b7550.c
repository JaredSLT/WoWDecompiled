
void WDataStore_FreeGlobalPools(void)

{
  if (DAT_00c2a3d4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c2a3d4,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00c2a3d8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c2a3d8,s_delete_0082e1f8,0xffffffff,0);
  }
  DAT_00c2a3dc = 0;
  return;
}

