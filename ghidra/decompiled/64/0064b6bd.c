
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StormHash_ShutdownStringBuckets(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = SSync_LockedInc();
  while (puVar2 = DAT_00c52524, iVar3 != 1) {
    SSync_LockedDec();
    iVar3 = SSync_LockedInc();
  }
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    SMem3_FreeLockedAlways1(puVar2,s_E__build_buildWoW_Storm_Source_S_00865c44,0x4eb,0);
    puVar2 = puVar1;
  }
  DAT_00c52524 = (undefined4 *)0x0;
  if (DAT_00c52528 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c52528,s_E__build_buildWoW_Storm_Source_S_00865c44,0x4ef,0);
  }
  iVar3 = _DAT_00c52548;
  DAT_00c52528 = 0;
  LOCK();
  _DAT_00c52548 = _DAT_00c52548 + -1;
  UNLOCK();
  return iVar3 + -1;
}

