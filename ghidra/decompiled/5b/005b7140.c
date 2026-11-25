
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WowConnection_ShutdownNet(void)

{
  int iVar1;
  
  _DAT_00c2a3ac = 1;
  if (DAT_00c2a3b4 != 0) {
    NetThreads_StopAndJoin();
    OsNet_ShutdownIfC2a630();
    iVar1 = DAT_00c2a3b4;
    if (DAT_00c2a3b4 != 0) {
      NetObj_UnlinkPairsAndDeleteCs();
      SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    }
    DAT_00c2a3b4 = 0;
    WDataStore_FreeGlobalPools();
    return;
  }
  return;
}

