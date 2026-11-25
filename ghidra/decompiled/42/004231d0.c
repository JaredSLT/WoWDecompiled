
void EvtSched_OnceInitEightListSentinels(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_00cf76cc & 1) == 0) {
    DAT_00cf76cc = DAT_00cf76cc | 1;
    Import_InitializeCriticalSection_8();
    iVar2 = 8;
    do {
      SEvt_InitPoolsAndZeroField8();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar1 = &DAT_00cf7764;
    iVar2 = 8;
    do {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[-1] = 0;
      *puVar1 = puVar1;
      puVar1[1] = (uint)puVar1 | 1;
      puVar1 = puVar1 + 3;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  Crt_AtexitMapOnexitResult(EvtBucket8_UnlinkThenDeleteCrit);
  return;
}

